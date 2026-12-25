#include "x86rt.h"
#include "x86_funcs.h"

void F_0053c660(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53c660: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c663: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c664: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c665: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53c667: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c66a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c66b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53c66d: call 0x538c20
  esp-=4; W32(esp,0x53c672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c672: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53c675: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53c67b: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c67e: call 0x60d8e0
  esp-=4; W32(esp,0x53c683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c683: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53c689: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53c68f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53c691: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53c693: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53c695: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53c697: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53c69d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53c69f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53c6a1: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53c6a4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53c6a7: fstp st(0)
  y1=y1; (void)0;
  // 0x53c6a9: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53c6af: fmul dword ptr [0x694c68]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c68u))); y1=y1*v; }
  // 0x53c6b5: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53c6bb: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53c6c1: call 0x662c40
  esp-=4; W32(esp,0x53c6c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c6c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c6c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c6c8: call 0x4751c0
  esp-=4; W32(esp,0x53c6cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c6cd: call 0x53b1c0
  esp-=4; W32(esp,0x53c6d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c6d2: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53c6d4: call 0x4a3230
  esp-=4; W32(esp,0x53c6d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c6d9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c6dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c6de: jne 0x53c746
  if ((fr!=0)) goto L_0053c746;
  // 0x53c6e0: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53c6e5: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53c6ea: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53c6ec: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53c6f0: call 0x5389c0
  esp-=4; W32(esp,0x53c6f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c6f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c6f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c6fa: je 0x53c746
  if ((fr==0)) goto L_0053c746;
  // 0x53c6fc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53c6fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c6ff: call 0x5d2550
  esp-=4; W32(esp,0x53c704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c704: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53c708: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c709: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53c70c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c70d: call 0x60bf30
  esp-=4; W32(esp,0x53c712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c712: call 0x537e80
  esp-=4; W32(esp,0x53c717u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c717: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53c71a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c71d: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53c722: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c724: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c729: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c72a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c72b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c72d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c732: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x53c734: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c735: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c737: call 0x5d2310
  esp-=4; W32(esp,0x53c73cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c73c: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c73f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c740: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c741: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c742: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c745: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053c746:;
  // 0x53c746: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c749: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x53c74c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c74f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53c752: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53c755: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c758: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53c75b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53c75e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c761: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53c764: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53c767: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53c76a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c76b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53c76f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c770: call 0x60bf30
  esp-=4; W32(esp,0x53c775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c775: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53c77b: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53c77f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53c784: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c786: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c78b: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53c78f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53c793: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53c796: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c799: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c79a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c79b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c79d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c7a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c7a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c7a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c7a5: call 0x5d2310
  esp-=4; W32(esp,0x53c7aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c7aa: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c7ad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c7ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c7af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c7b0: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c7b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053c7c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53c7c0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c7c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c7c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c7c5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53c7c7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c7ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c7cb: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53c7cd: call 0x538c20
  esp-=4; W32(esp,0x53c7d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c7d2: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53c7d5: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53c7db: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c7de: call 0x60d8e0
  esp-=4; W32(esp,0x53c7e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c7e3: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53c7e9: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53c7ef: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53c7f1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53c7f3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53c7f5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53c7f7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53c7fd: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53c7ff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53c801: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53c804: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53c807: fstp st(0)
  y1=y1; (void)0;
  // 0x53c809: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53c80f: fmul dword ptr [0x694c68]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c68u))); y1=y1*v; }
  // 0x53c815: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53c81b: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53c821: call 0x662c40
  esp-=4; W32(esp,0x53c826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c826: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c827: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c828: call 0x4751c0
  esp-=4; W32(esp,0x53c82du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c82d: call 0x53b1c0
  esp-=4; W32(esp,0x53c832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c832: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53c834: call 0x4a3230
  esp-=4; W32(esp,0x53c839u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c839: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c83c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c83e: jne 0x53c938
  if ((fr!=0)) goto L_0053c938;
  // 0x53c844: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x53c847: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c84a: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x53c850: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c851: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x53c854: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53c857: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53c85c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c85d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c85e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c85f: call 0x5d6500
  esp-=4; W32(esp,0x53c864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c864: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c867: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c869: je 0x53c8b5
  if ((fr==0)) goto L_0053c8b5;
  // 0x53c86b: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53c86f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c870: call 0x472fe0
  esp-=4; W32(esp,0x53c875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c875: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53c879: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c87a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53c87c: call 0x538000
  esp-=4; W32(esp,0x53c881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c881: call 0x537e80
  esp-=4; W32(esp,0x53c886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c886: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53c889: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c88c: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53c891: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c893: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c898: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c899: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c89a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c89c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c8a1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x53c8a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c8a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c8a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c8a6: call 0x5d2310
  esp-=4; W32(esp,0x53c8abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8ab: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c8ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c8af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c8b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c8b1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c8b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053c8b5:;
  // 0x53c8b5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c8b8: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53c8bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c8be: call 0x5d27a0
  esp-=4; W32(esp,0x53c8c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8c3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c8c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c8c8: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53c8cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c8cd: je 0x53c900
  if ((fr==0)) goto L_0053c900;
  // 0x53c8cf: call 0x472fe0
  esp-=4; W32(esp,0x53c8d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8d4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53c8d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c8d7: call 0x5d2550
  esp-=4; W32(esp,0x53c8dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8dc: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x53c8e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c8e1: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53c8e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c8e5: call 0x60bf30
  esp-=4; W32(esp,0x53c8eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8ea: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c8ed: call 0x537e80
  esp-=4; W32(esp,0x53c8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8f2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53c8f4: call 0x538990
  esp-=4; W32(esp,0x53c8f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c8f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c8fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c8fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c8fc: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c8ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053c900:;
  // 0x53c900: call 0x538a90
  esp-=4; W32(esp,0x53c905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c905: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c908: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c90a: je 0x53c938
  if ((fr==0)) goto L_0053c938;
  // 0x53c90c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53c90e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c90f: call 0x5d2550
  esp-=4; W32(esp,0x53c914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c914: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53c918: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c919: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53c91c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c91d: call 0x60bf30
  esp-=4; W32(esp,0x53c922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c922: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c925: call 0x537e80
  esp-=4; W32(esp,0x53c92au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c92a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53c92c: call 0x538990
  esp-=4; W32(esp,0x53c931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c931: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c932: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c933: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c934: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c937: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053c938:;
  // 0x53c938: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c93b: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53c93e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c941: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53c944: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c947: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53c94a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53c94d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c950: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53c953: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53c956: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53c959: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53c95c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c95d: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53c961: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c962: call 0x60bf30
  esp-=4; W32(esp,0x53c967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c967: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53c96d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53c971: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53c976: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c978: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c97d: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53c981: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53c985: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53c988: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c98b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c98c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c98d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c98f: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53c994: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c995: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c996: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c997: call 0x5d2310
  esp-=4; W32(esp,0x53c99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c99c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c99f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c9a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c9a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c9a2: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c9a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053c9b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53c9b0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c9b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c9b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c9b5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53c9b7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c9ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c9bb: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53c9bd: call 0x538c20
  esp-=4; W32(esp,0x53c9c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c9c2: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53c9c5: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53c9cb: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53c9ce: call 0x60d8e0
  esp-=4; W32(esp,0x53c9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c9d3: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53c9d9: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53c9df: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53c9e1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53c9e3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53c9e5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53c9e7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53c9ed: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53c9ef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53c9f1: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53c9f4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53c9f7: fstp st(0)
  y1=y1; (void)0;
  // 0x53c9f9: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53c9ff: fmul dword ptr [0x694c68]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c68u))); y1=y1*v; }
  // 0x53ca05: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53ca0b: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53ca11: call 0x662c40
  esp-=4; W32(esp,0x53ca16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ca17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ca18: call 0x4751c0
  esp-=4; W32(esp,0x53ca1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca1d: call 0x53b1c0
  esp-=4; W32(esp,0x53ca22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca22: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53ca24: call 0x4a3230
  esp-=4; W32(esp,0x53ca29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ca2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ca2e: jne 0x53ca8c
  if ((fr!=0)) goto L_0053ca8c;
  // 0x53ca30: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53ca35: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53ca3a: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53ca3c: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53ca40: call 0x5389c0
  esp-=4; W32(esp,0x53ca45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ca48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ca4a: je 0x53ca8c
  if ((fr==0)) goto L_0053ca8c;
  // 0x53ca4c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53ca50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ca51: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53ca53: call 0x538000
  esp-=4; W32(esp,0x53ca58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca58: call 0x537e80
  esp-=4; W32(esp,0x53ca5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca5d: mov edx, dword ptr [esi + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53ca60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ca63: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ca68: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ca6a: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ca6f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ca70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ca71: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ca73: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ca78: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x53ca7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ca7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ca7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ca7d: call 0x5d2310
  esp-=4; W32(esp,0x53ca82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ca82: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ca85: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ca86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ca87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ca88: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ca8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ca8c:;
  // 0x53ca8c: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ca8f: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53ca92: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ca95: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ca98: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ca9b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ca9e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53caa1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53caa4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53caa7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53caaa: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53caad: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53cab0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cab1: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53cab5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cab6: call 0x60bf30
  esp-=4; W32(esp,0x53cabbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cabb: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53cac1: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53cac5: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53caca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cacc: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cad1: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53cad5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53cad9: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53cadc: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cadf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cae0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cae1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cae3: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cae8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cae9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53caea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53caeb: call 0x5d2310
  esp-=4; W32(esp,0x53caf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53caf0: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53caf3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53caf4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53caf5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53caf6: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53caf9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053cb00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53cb00: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cb03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53cb04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cb05: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53cb07: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cb0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53cb0b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53cb0d: call 0x538e80
  esp-=4; W32(esp,0x53cb12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb12: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53cb15: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53cb1b: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cb1e: call 0x60d8e0
  esp-=4; W32(esp,0x53cb23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53cb23: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53cb29: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53cb2f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53cb31: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53cb33: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53cb35: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53cb37: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53cb3d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53cb3f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53cb41: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53cb44: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53cb47: fstp st(0)
  y1=y1; (void)0;
  // 0x53cb49: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53cb4f: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x53cb55: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53cb5b: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53cb61: call 0x662c40
  esp-=4; W32(esp,0x53cb66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cb67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53cb68: call 0x4751c0
  esp-=4; W32(esp,0x53cb6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb6d: call 0x53b260
  esp-=4; W32(esp,0x53cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb72: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53cb74: call 0x4a3230
  esp-=4; W32(esp,0x53cb79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb79: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cb7c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cb7e: jne 0x53cc11
  if ((fr!=0)) goto L_0053cc11;
  // 0x53cb84: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x53cb89: call 0x539850
  esp-=4; W32(esp,0x53cb8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb8e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cb91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cb93: je 0x53cbc9
  if ((fr==0)) goto L_0053cbc9;
  // 0x53cb95: call 0x537e80
  esp-=4; W32(esp,0x53cb9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cb9a: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53cb9d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cba0: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53cba5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cba7: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cbac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cbad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cbae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cbb0: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cbb5: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x53cbb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cbb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cbb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cbba: call 0x5d2310
  esp-=4; W32(esp,0x53cbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cbbf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cbc2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cbc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cbc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cbc5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cbc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cbc9:;
  // 0x53cbc9: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53cbce: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53cbd3: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53cbd5: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53cbd9: call 0x5389c0
  esp-=4; W32(esp,0x53cbdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cbde: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cbe1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cbe3: je 0x53cbfe
  if ((fr==0)) goto L_0053cbfe;
  // 0x53cbe5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53cbe7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cbe8: call 0x5d2550
  esp-=4; W32(esp,0x53cbedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cbed: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53cbf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cbf2: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53cbf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cbf6: call 0x60bf30
  esp-=4; W32(esp,0x53cbfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cbfb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053cbfe:;
  // 0x53cbfe: call 0x537e80
  esp-=4; W32(esp,0x53cc03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cc03: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53cc05: call 0x538990
  esp-=4; W32(esp,0x53cc0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cc0a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cc0b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cc0c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cc0d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cc10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cc11:;
  // 0x53cc11: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53cc13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cc14: call 0x5d2550
  esp-=4; W32(esp,0x53cc19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cc19: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cc1c: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53cc1f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cc22: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cc25: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53cc28: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53cc2b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cc2e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53cc31: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53cc34: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cc37: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53cc3a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53cc3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cc3e: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53cc42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cc43: call 0x60bf30
  esp-=4; W32(esp,0x53cc48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cc48: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53cc4e: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x53cc52: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53cc57: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cc59: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cc5e: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x53cc62: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x53cc66: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53cc69: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cc6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cc6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cc6e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cc70: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cc75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cc76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cc77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cc78: call 0x5d2310
  esp-=4; W32(esp,0x53cc7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cc7d: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cc80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cc81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cc82: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cc83: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cc86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053cc90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53cc90: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cc93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53cc94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cc95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53cc97: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cc9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53cc9b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53cc9d: call 0x538e80
  esp-=4; W32(esp,0x53cca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cca2: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53cca5: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53ccab: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ccae: call 0x60d8e0
  esp-=4; W32(esp,0x53ccb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ccb3: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53ccb9: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53ccbf: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53ccc1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ccc3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53ccc5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53ccc7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53cccd: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53cccf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ccd1: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53ccd4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53ccd7: fstp st(0)
  y1=y1; (void)0;
  // 0x53ccd9: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53ccdf: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x53cce5: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53cceb: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53ccf1: call 0x662c40
  esp-=4; W32(esp,0x53ccf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ccf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ccf7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ccf8: call 0x4751c0
  esp-=4; W32(esp,0x53ccfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ccfd: call 0x53b260
  esp-=4; W32(esp,0x53cd02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd02: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53cd04: call 0x4a3230
  esp-=4; W32(esp,0x53cd09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd09: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cd0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cd0e: jne 0x53ce2f
  if ((fr!=0)) goto L_0053ce2f;
  // 0x53cd14: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x53cd19: call 0x539850
  esp-=4; W32(esp,0x53cd1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cd21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cd23: je 0x53cd59
  if ((fr==0)) goto L_0053cd59;
  // 0x53cd25: call 0x537e80
  esp-=4; W32(esp,0x53cd2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd2a: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53cd2d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cd30: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53cd35: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cd37: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cd3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cd3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cd3e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cd40: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cd45: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x53cd47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cd48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cd49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cd4a: call 0x5d2310
  esp-=4; W32(esp,0x53cd4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd4f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cd52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cd53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cd54: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cd55: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cd58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cd59:;
  // 0x53cd59: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x53cd5c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cd5f: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x53cd65: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cd66: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x53cd69: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53cd6c: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53cd71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cd72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cd73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cd74: call 0x5d6500
  esp-=4; W32(esp,0x53cd79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd79: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cd7c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cd7e: je 0x53cdac
  if ((fr==0)) goto L_0053cdac;
  // 0x53cd80: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53cd84: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cd85: call 0x472fe0
  esp-=4; W32(esp,0x53cd8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd8a: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53cd8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cd8f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53cd91: call 0x538000
  esp-=4; W32(esp,0x53cd96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd96: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cd99: call 0x537e80
  esp-=4; W32(esp,0x53cd9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cd9e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53cda0: call 0x538990
  esp-=4; W32(esp,0x53cda5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cda5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cda6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cda7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cda8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cdab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cdac:;
  // 0x53cdac: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cdaf: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53cdb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cdb5: call 0x5d27a0
  esp-=4; W32(esp,0x53cdbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cdba: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cdbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cdbf: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53cdc3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cdc4: je 0x53cdf7
  if ((fr==0)) goto L_0053cdf7;
  // 0x53cdc6: call 0x472fe0
  esp-=4; W32(esp,0x53cdcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cdcb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53cdcd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cdce: call 0x5d2550
  esp-=4; W32(esp,0x53cdd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cdd3: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x53cdd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cdd8: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53cddb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cddc: call 0x60bf30
  esp-=4; W32(esp,0x53cde1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cde1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cde4: call 0x537e80
  esp-=4; W32(esp,0x53cde9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cde9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53cdeb: call 0x538990
  esp-=4; W32(esp,0x53cdf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cdf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cdf1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cdf2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cdf3: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cdf6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cdf7:;
  // 0x53cdf7: call 0x538a90
  esp-=4; W32(esp,0x53cdfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cdfc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cdff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ce01: je 0x53ce1c
  if ((fr==0)) goto L_0053ce1c;
  // 0x53ce03: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53ce05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ce06: call 0x5d2550
  esp-=4; W32(esp,0x53ce0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce0b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53ce0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ce10: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53ce13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ce14: call 0x60bf30
  esp-=4; W32(esp,0x53ce19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce19: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053ce1c:;
  // 0x53ce1c: call 0x537e80
  esp-=4; W32(esp,0x53ce21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce21: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53ce23: call 0x538990
  esp-=4; W32(esp,0x53ce28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ce29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ce2a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ce2b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ce2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ce2f:;
  // 0x53ce2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53ce31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ce32: call 0x5d2550
  esp-=4; W32(esp,0x53ce37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce37: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ce3a: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53ce3d: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ce40: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ce43: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ce46: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ce49: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ce4c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ce4f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ce52: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ce55: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ce58: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ce5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ce5c: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53ce60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ce61: call 0x60bf30
  esp-=4; W32(esp,0x53ce66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce66: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ce6c: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x53ce70: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ce75: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ce77: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ce7c: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x53ce80: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x53ce84: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ce87: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ce8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ce8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ce8c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ce8e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ce93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ce94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ce95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ce96: call 0x5d2310
  esp-=4; W32(esp,0x53ce9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ce9b: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ce9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ce9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cea0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cea1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cea4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ceb0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53ceb0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ceb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ceb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ceb5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53ceb7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ceba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53cebb: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53cebd: call 0x538e80
  esp-=4; W32(esp,0x53cec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cec2: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53cec5: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53cecb: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cece: call 0x60d8e0
  esp-=4; W32(esp,0x53ced3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ced3: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53ced9: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53cedf: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53cee1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53cee3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53cee5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53cee7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53ceed: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53ceef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53cef1: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53cef4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53cef7: fstp st(0)
  y1=y1; (void)0;
  // 0x53cef9: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53ceff: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x53cf05: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53cf0b: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53cf11: call 0x662c40
  esp-=4; W32(esp,0x53cf16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cf17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53cf18: call 0x4751c0
  esp-=4; W32(esp,0x53cf1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf1d: call 0x53b260
  esp-=4; W32(esp,0x53cf22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf22: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53cf24: call 0x4a3230
  esp-=4; W32(esp,0x53cf29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cf2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cf2e: jne 0x53cfb7
  if ((fr!=0)) goto L_0053cfb7;
  // 0x53cf34: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53cf39: call 0x539850
  esp-=4; W32(esp,0x53cf3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cf41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cf43: je 0x53cf79
  if ((fr==0)) goto L_0053cf79;
  // 0x53cf45: call 0x537e80
  esp-=4; W32(esp,0x53cf4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf4a: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53cf4d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cf50: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53cf55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cf57: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cf5c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cf5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cf5e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cf60: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53cf65: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x53cf67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53cf68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cf69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cf6a: call 0x5d2310
  esp-=4; W32(esp,0x53cf6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf6f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cf72: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cf73: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cf74: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cf75: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cf78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cf79:;
  // 0x53cf79: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53cf7e: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53cf83: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53cf85: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53cf89: call 0x5389c0
  esp-=4; W32(esp,0x53cf8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cf8e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cf91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53cf93: je 0x53cfa4
  if ((fr==0)) goto L_0053cfa4;
  // 0x53cf95: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53cf99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cf9a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53cf9c: call 0x538000
  esp-=4; W32(esp,0x53cfa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cfa1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053cfa4:;
  // 0x53cfa4: call 0x537e80
  esp-=4; W32(esp,0x53cfa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cfa9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53cfab: call 0x538990
  esp-=4; W32(esp,0x53cfb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cfb0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53cfb1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53cfb2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53cfb3: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53cfb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053cfb7:;
  // 0x53cfb7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53cfb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53cfba: call 0x5d2550
  esp-=4; W32(esp,0x53cfbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cfbf: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53cfc2: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53cfc5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cfc8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53cfcb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cfce: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53cfd1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53cfd4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cfd7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53cfda: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53cfdd: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53cfe0: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53cfe3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53cfe4: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53cfe8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53cfe9: call 0x60bf30
  esp-=4; W32(esp,0x53cfeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53cfee: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53cff4: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x53cff8: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53cffd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53cfff: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d004: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x53d008: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x53d00c: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53d00f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d012: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d013: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d014: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d016: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d01b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d01c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d01d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d01e: call 0x5d2310
  esp-=4; W32(esp,0x53d023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d023: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d027: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d028: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d029: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d02c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053d030(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53d030: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53d031: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x53d033: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x53d036: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d039: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d03a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d03b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53d03d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d03e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d041: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x53d043: call 0x5390f0
  esp-=4; W32(esp,0x53d048u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005390f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d048: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53d04b: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x53d051: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d054: call 0x60d8e0
  esp-=4; W32(esp,0x53d059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d059: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x53d05f: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53d065: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53d067: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53d069: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x53d06b: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x53d06d: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53d073: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53d075: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53d077: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x53d07a: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53d07d: fstp st(0)
  y1=y1; (void)0;
  // 0x53d07f: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x53d085: fmul dword ptr [0x694c68]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c68u))); y1=y1*v; }
  // 0x53d08b: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53d091: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53d097: call 0x662c40
  esp-=4; W32(esp,0x53d09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d09c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d09d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d09e: call 0x4751c0
  esp-=4; W32(esp,0x53d0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d0a3: call 0x53b1c0
  esp-=4; W32(esp,0x53d0a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d0a8: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53d0aa: call 0x4a3230
  esp-=4; W32(esp,0x53d0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d0af: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d0b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d0b4: jne 0x53d17f
  if ((fr!=0)) goto L_0053d17f;
  // 0x53d0ba: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x53d0bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d0be: call 0x539850
  esp-=4; W32(esp,0x53d0c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d0c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d0c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d0c8: je 0x53d0fe
  if ((fr==0)) goto L_0053d0fe;
  // 0x53d0ca: call 0x537e80
  esp-=4; W32(esp,0x53d0cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d0cf: mov edx, dword ptr [esi + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x53d0d2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d0d5: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53d0da: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d0dc: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d0e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d0e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d0e3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d0e5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d0ea: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x53d0ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d0ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d0ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d0ef: call 0x5d2310
  esp-=4; W32(esp,0x53d0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d0f4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d0f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d0f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d0f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d0fa: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53d0fc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53d0fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053d0fe:;
  // 0x53d0fe: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53d103: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53d108: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53d10a: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53d10e: call 0x5389c0
  esp-=4; W32(esp,0x53d113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d113: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d116: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d118: je 0x53d16c
  if ((fr==0)) goto L_0053d16c;
  // 0x53d11a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x53d11e: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53d121: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x53d123: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d127: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x53d12a: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x53d12e: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x53d131: fld st(2)
  { double v=y1; y4=(v); }
  // 0x53d133: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x53d135: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53d137: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53d139: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x53d13b: fld st(1)
  { double v=y2; y4=(v); }
  // 0x53d13d: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x53d13f: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x53d141: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x53d143: fsqrt 
  y3=sqrt(y3);
  // 0x53d145: fstp st(2)
  y1=y3; (void)0;
  // 0x53d147: fstp st(0)
  y2=y2; (void)0;
  // 0x53d149: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d14f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d151: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d154: jne 0x53d16c
  if ((fr!=0)) goto L_0053d16c;
  // 0x53d156: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53d158: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d159: call 0x5d2550
  esp-=4; W32(esp,0x53d15eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d15e: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53d162: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d163: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d164: call 0x60bf30
  esp-=4; W32(esp,0x53d169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d169: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053d16c:;
  // 0x53d16c: call 0x537e80
  esp-=4; W32(esp,0x53d171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d171: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53d173: call 0x538990
  esp-=4; W32(esp,0x53d178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d178: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d179: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d17a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d17b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53d17d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53d17e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053d17f:;
  // 0x53d17f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53d181: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d182: call 0x5d2550
  esp-=4; W32(esp,0x53d187u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d187: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d18a: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x53d18d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d190: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53d193: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53d196: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d199: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53d19c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53d19f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d1a2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53d1a5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53d1a8: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53d1ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d1ac: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d1b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d1b1: call 0x60bf30
  esp-=4; W32(esp,0x53d1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d1b6: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53d1bc: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x53d1c0: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53d1c5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d1c7: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d1cc: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x53d1d0: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x53d1d4: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53d1d7: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d1da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d1db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d1dc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d1de: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d1e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d1e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d1e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d1e6: call 0x5d2310
  esp-=4; W32(esp,0x53d1ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d1eb: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d1ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d1ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d1f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d1f1: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53d1f3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53d1f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053d200(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53d200: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53d201: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x53d203: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x53d206: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d209: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d20a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d20b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d20c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53d20e: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53d215: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53d218: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53d21b: je 0x53d55a
  if ((fa==fb)) goto L_0053d55a;
  // 0x53d221: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d222: je 0x53d661
  if (zf) goto L_0053d661;
  // 0x53d228: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d229: jne 0x53d40c
  if (!zf) goto L_0053d40c;
  // 0x53d22f: push 0x449c4000
  { uint32_t v=0x449c4000u; esp-=4; W32(esp,v); }
  // 0x53d234: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53d236: call 0x538310
  esp-=4; W32(esp,0x53d23bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d23b: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x53d23e: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x53d240: lea esi, [edi + 0x18]
  esi=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x53d243: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d247: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x53d24a: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x53d24d: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53d251: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x53d254: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x53d257: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53d25b: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x53d25e: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x53d261: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x53d265: call 0x60d8e0
  esp-=4; W32(esp,0x53d26au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d26a: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53d270: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53d274: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53d277: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d278: call 0x60bae0
  esp-=4; W32(esp,0x53d27du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d27d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53d280: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53d283: lea eax, [ebx + 0x14]
  eax=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53d286: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d287: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d288: call 0x5d2260
  esp-=4; W32(esp,0x53d28du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d28d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d290: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d292: je 0x53d29d
  if ((fr==0)) goto L_0053d29d;
  // 0x53d294: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
L_0053d29d:;
  // 0x53d29d: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x53d29f: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x53d2a2: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x53d2a5: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y2=y2-v; }
  // 0x53d2a8: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x53d2ab: fsub dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y3=y3-v; }
  // 0x53d2ae: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53d2b0: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53d2b2: fld st(2)
  { double v=y2; y5=(v); }
  // 0x53d2b4: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x53d2b6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53d2b8: fld st(3)
  { double v=y1; y5=(v); }
  // 0x53d2ba: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x53d2bc: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53d2be: fsqrt 
  y4=sqrt(y4);
  // 0x53d2c0: fstp st(3)
  y1=y4; (void)0;
  // 0x53d2c2: fstp st(0)
  y3=y3; (void)0;
  // 0x53d2c4: fstp st(0)
  y2=y2; (void)0;
  // 0x53d2c6: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d2cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d2ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d2d1: jnp 0x53d401
  if (!pf) goto L_0053d401;
  // 0x53d2d7: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x53d2db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d2dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d2dd: call 0x60bf30
  esp-=4; W32(esp,0x53d2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d2e2: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x53d2e6: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d2ec: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x53d2f4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d2f7: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x53d2fb: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x53d2fe: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x53d304: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x53d308: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x53d30a: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x53d30c: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x53d30f: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x53d312: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x53d315: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x53d318: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53d31a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53d31c: fld st(2)
  { double v=y2; y5=(v); }
  // 0x53d31e: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x53d320: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53d322: fld st(3)
  { double v=y1; y5=(v); }
  // 0x53d324: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x53d326: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53d328: fsqrt 
  y4=sqrt(y4);
  // 0x53d32a: fstp st(3)
  y1=y4; (void)0;
  // 0x53d32c: fstp st(0)
  y3=y3; (void)0;
  // 0x53d32e: fstp st(0)
  y2=y2; (void)0;
  // 0x53d330: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d336: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d338: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d33b: jp 0x53d4e3
  if (pf) goto L_0053d4e3;
  // 0x53d341: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53d344: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d345: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53d349: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d34a: call 0x60bf30
  esp-=4; W32(esp,0x53d34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d34f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x53d353: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53d357: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d35d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d35e: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d362: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d363: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d367: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x53d36b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d36c: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53d370: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d371: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d372: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x53d37a: call 0x5d49b0
  esp-=4; W32(esp,0x53d37fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d37f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d382: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d384: je 0x53d401
  if ((fr==0)) goto L_0053d401;
  // 0x53d386: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d38a: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x53d38e: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53d394: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d395: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53d399: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d39d: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x53d39f: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d3a3: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x53d3a7: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x53d3aa: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53d3ae: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x53d3b2: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x53d3b5: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53d3b9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x53d3bd: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x53d3c0: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x53d3c4: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53d3c7: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x53d3cb: call 0x60bae0
  esp-=4; W32(esp,0x53d3d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d3d0: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x53d3d4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53d3d7: call 0x60baa0
  esp-=4; W32(esp,0x53d3dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d3dc: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x53d3e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d3e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x53d3e7: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d3ea: jne 0x53d4c8
  if ((fr!=0)) goto L_0053d4c8;
  // 0x53d3f0: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d3f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d3f8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d3fb: jp 0x53d4ca
  if (pf) goto L_0053d4ca;
L_0053d401:;
  // 0x53d401: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d403: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d404: call 0x5d2550
  esp-=4; W32(esp,0x53d409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0053d409:;
  // 0x53d409: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053d40c:;
  // 0x53d40c: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53d40f: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x53d415: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53d418: call 0x60d8e0
  esp-=4; W32(esp,0x53d41du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d41d: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53d423: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53d429: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53d42b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53d42d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53d42f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53d431: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53d437: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53d439: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53d43b: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53d43e: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53d441: fstp st(0)
  y1=y1; (void)0;
  // 0x53d443: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53d449: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x53d44f: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x53d455: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x53d45b: call 0x662c40
  esp-=4; W32(esp,0x53d460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d460: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d461: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d462: call 0x4751c0
  esp-=4; W32(esp,0x53d467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d467: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53d469: call 0x53b260
  esp-=4; W32(esp,0x53d46eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d46e: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53d470: call 0x4a3230
  esp-=4; W32(esp,0x53d475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d475: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d478: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d47a: jne 0x53d95f
  if ((fr!=0)) goto L_0053d95f;
  // 0x53d480: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x53d483: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d484: call 0x539850
  esp-=4; W32(esp,0x53d489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d489: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d48c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d48e: je 0x53d8de
  if ((fr==0)) goto L_0053d8de;
  // 0x53d494: call 0x537e80
  esp-=4; W32(esp,0x53d499u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d499: mov ecx, dword ptr [edi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x53d49c: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53d49f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53d4a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d4a6: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d4ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d4ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d4ad: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d4af: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d4b4: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x53d4b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d4b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d4b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d4b9: call 0x5d2310
  esp-=4; W32(esp,0x53d4beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d4be: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d4c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d4c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d4c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d4c4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53d4c6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53d4c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053d4c8:;
  // 0x53d4c8: fstp st(0)
  y1=y1; (void)0;
L_0053d4ca:;
  // 0x53d4ca: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53d4ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d4cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d4d0: call 0x60bf30
  esp-=4; W32(esp,0x53d4d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d4d5: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x53d4de: jmp 0x53d409
  goto L_0053d409;
L_0053d4e3:;
  // 0x53d4e3: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x53d4e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d4e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d4e9: call 0x60bf30
  esp-=4; W32(esp,0x53d4eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d4ee: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x53d4f2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53d4f6: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d4fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d4fd: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x53d502: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x53d507: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53d50b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53d50f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d510: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x53d514: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d515: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d519: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d51a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d51b: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x53d523: call 0x5d3510
  esp-=4; W32(esp,0x53d528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d528: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d52b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d52d: je 0x53d401
  if ((fr==0)) goto L_0053d401;
  // 0x53d533: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d537: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53d53b: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53d541: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d542: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d543: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x53d547: call 0x60bf30
  esp-=4; W32(esp,0x53d54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d54c: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x53d555: jmp 0x53d409
  goto L_0053d409;
L_0053d55a:;
  // 0x53d55a: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x53d55d: mov esi, 0x14b4
  esi=(uint32_t)(0x14b4u);
  // 0x53d562: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53d564: je 0x53d58e
  if ((fa==fb)) goto L_0053d58e;
  // 0x53d566: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d567: call 0x473b20
  esp-=4; W32(esp,0x53d56cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d56c: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53d56f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d570: push 0x71d298
  { uint32_t v=0x71d298u; esp-=4; W32(esp,v); }
  // 0x53d575: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53d577: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53d579: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d57a: call 0x474260
  esp-=4; W32(esp,0x53d57fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d57f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d582: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
  // 0x53d585: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
L_0053d58e:;
  // 0x53d58e: call 0x60bc10
  esp-=4; W32(esp,0x53d593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d593: fcomp dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d599: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d59b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d59e: jp 0x53d5ac
  if (pf) goto L_0053d5ac;
  // 0x53d5a0: mov dword ptr [edi + 0x8c], 0xa
  W32((uint32_t)(edi+0x8cu),0xau);
  // 0x53d5aa: jmp 0x53d5b6
  goto L_0053d5b6;
L_0053d5ac:;
  // 0x53d5ac: mov dword ptr [edi + 0x8c], 0xc
  W32((uint32_t)(edi+0x8cu),0xcu);
L_0053d5b6:;
  // 0x53d5b6: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53d5b8: call 0x538590
  esp-=4; W32(esp,0x53d5bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d5bd: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x53d5c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d5c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d5c3: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
  // 0x53d5ca: call 0x60bf30
  esp-=4; W32(esp,0x53d5cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d5cf: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x53d5d3: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d5d9: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53d5dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d5dd: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d5e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d5e2: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x53d5e6: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x53d5ee: call 0x60bf30
  esp-=4; W32(esp,0x53d5f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d5f3: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x53d5f7: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d5fd: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x53d601: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x53d605: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x53d60d: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d611: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x53d614: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x53d61a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x53d61e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53d622: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d623: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d624: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d625: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d629: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d62a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d62b: call 0x5d49b0
  esp-=4; W32(esp,0x53d630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d630: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d633: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d635: je 0x53d401
  if ((fr==0)) goto L_0053d401;
  // 0x53d63b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d63f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53d643: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53d649: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d64a: lea edx, [edi + 0x18]
  edx=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x53d64d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d64e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x53d652: call 0x60bf30
  esp-=4; W32(esp,0x53d657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d657: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d65a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053d661:;
  // 0x53d661: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x53d666: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53d668: call 0x538310
  esp-=4; W32(esp,0x53d66du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d66d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d670: call 0x60d8e0
  esp-=4; W32(esp,0x53d675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d675: fadd dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=y1+v; }
  // 0x53d678: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x53d67b: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d681: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d683: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d686: jne 0x53d698
  if ((fr!=0)) goto L_0053d698;
  // 0x53d688: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
  // 0x53d68f: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_0053d698:;
  // 0x53d698: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x53d69b: lea esi, [edi + 0x18]
  esi=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x53d69e: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x53d6a0: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x53d6a4: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x53d6a7: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x53d6aa: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d6ae: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x53d6b1: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x53d6b4: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53d6b8: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x53d6bb: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x53d6be: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53d6c2: call 0x60d8e0
  esp-=4; W32(esp,0x53d6c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d6c7: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53d6cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d6ce: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53d6d2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53d6d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d6d6: call 0x60bae0
  esp-=4; W32(esp,0x53d6dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d6db: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53d6de: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53d6e1: lea eax, [ebx + 0x14]
  eax=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53d6e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d6e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d6e6: call 0x5d2260
  esp-=4; W32(esp,0x53d6ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d6eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d6ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d6f0: je 0x53d6f9
  if ((fr==0)) goto L_0053d6f9;
  // 0x53d6f2: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
L_0053d6f9:;
  // 0x53d6f9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x53d6fb: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x53d6fe: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x53d701: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y2=y2-v; }
  // 0x53d704: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x53d707: fsub dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y3=y3-v; }
  // 0x53d70a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53d70c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53d70e: fld st(2)
  { double v=y2; y5=(v); }
  // 0x53d710: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x53d712: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53d714: fld st(3)
  { double v=y1; y5=(v); }
  // 0x53d716: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x53d718: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x53d71a: fsqrt 
  y4=sqrt(y4);
  // 0x53d71c: fstp st(3)
  y1=y4; (void)0;
  // 0x53d71e: fstp st(0)
  y3=y3; (void)0;
  // 0x53d720: fstp st(0)
  y2=y2; (void)0;
  // 0x53d722: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d728: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d72a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d72d: jnp 0x53d401
  if (!pf) goto L_0053d401;
  // 0x53d733: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x53d737: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d738: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d739: call 0x60bf30
  esp-=4; W32(esp,0x53d73eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d73e: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x53d742: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d748: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x53d750: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d753: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x53d757: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x53d75a: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x53d760: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x53d764: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x53d766: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x53d768: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x53d76b: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x53d76e: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x53d771: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x53d774: fld st(2)
  { double v=y1; y4=(v); }
  // 0x53d776: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x53d778: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53d77a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53d77c: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x53d77e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x53d780: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x53d782: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x53d784: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x53d786: fsqrt 
  y3=sqrt(y3);
  // 0x53d788: fstp st(2)
  y1=y3; (void)0;
  // 0x53d78a: fstp st(0)
  y2=y2; (void)0;
  // 0x53d78c: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d792: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d794: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d797: jp 0x53d870
  if (pf) goto L_0053d870;
  // 0x53d79d: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53d7a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d7a1: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53d7a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d7a6: call 0x60bf30
  esp-=4; W32(esp,0x53d7abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d7ab: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x53d7af: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53d7b3: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d7b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d7ba: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d7be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d7bf: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d7c3: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x53d7c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d7c8: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53d7cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d7cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d7ce: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x53d7d6: call 0x5d49b0
  esp-=4; W32(esp,0x53d7dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d7db: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d7de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d7e0: je 0x53d401
  if ((fr==0)) goto L_0053d401;
  // 0x53d7e6: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d7ea: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x53d7ee: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53d7f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d7f5: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53d7f9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d7fd: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x53d7ff: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53d803: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x53d807: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x53d80a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53d80e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x53d812: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x53d815: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x53d819: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x53d81d: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x53d820: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x53d824: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53d827: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x53d82b: call 0x60bae0
  esp-=4; W32(esp,0x53d830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d830: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x53d834: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53d837: call 0x60baa0
  esp-=4; W32(esp,0x53d83cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53d83c: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x53d842: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d845: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x53d847: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d84a: jne 0x53d85e
  if ((fr!=0)) goto L_0053d85e;
  // 0x53d84c: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d852: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d854: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d857: jp 0x53d860
  if (pf) goto L_0053d860;
  // 0x53d859: jmp 0x53d401
  goto L_0053d401;
L_0053d85e:;
  // 0x53d85e: fstp st(0)
  y1=y1; (void)0;
L_0053d860:;
  // 0x53d860: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53d864: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d865: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d866: call 0x60bf30
  esp-=4; W32(esp,0x53d86bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d86b: jmp 0x53d409
  goto L_0053d409;
L_0053d870:;
  // 0x53d870: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x53d874: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d875: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d876: call 0x60bf30
  esp-=4; W32(esp,0x53d87bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d87b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x53d87f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x53d883: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53d889: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d88a: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x53d88f: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x53d894: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x53d898: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53d89c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d89d: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x53d8a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53d8a2: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x53d8a6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53d8a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d8a8: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x53d8b0: call 0x5d3510
  esp-=4; W32(esp,0x53d8b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d8b5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d8b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d8ba: je 0x53d401
  if ((fr==0)) goto L_0053d401;
  // 0x53d8c0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d8c4: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53d8c8: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x53d8ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d8cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d8d0: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x53d8d4: call 0x60bf30
  esp-=4; W32(esp,0x53d8d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d8d9: jmp 0x53d409
  goto L_0053d409;
L_0053d8de:;
  // 0x53d8de: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53d8e3: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53d8e8: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53d8ec: call 0x5389c0
  esp-=4; W32(esp,0x53d8f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d8f1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d8f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53d8f6: je 0x53d94a
  if ((fr==0)) goto L_0053d94a;
  // 0x53d8f8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x53d8fc: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53d8ff: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x53d901: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53d905: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x53d908: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x53d90c: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x53d90f: fld st(2)
  { double v=y1; y4=(v); }
  // 0x53d911: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x53d913: fld st(0)
  { double v=y3; y4=(v); }
  // 0x53d915: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x53d917: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x53d919: fld st(1)
  { double v=y2; y4=(v); }
  // 0x53d91b: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x53d91d: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x53d91f: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x53d921: fsqrt 
  y3=sqrt(y3);
  // 0x53d923: fstp st(2)
  y1=y3; (void)0;
  // 0x53d925: fstp st(0)
  y2=y2; (void)0;
  // 0x53d927: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53d92d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53d92f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53d932: jne 0x53d94a
  if ((fr!=0)) goto L_0053d94a;
  // 0x53d934: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53d936: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d937: call 0x5d2550
  esp-=4; W32(esp,0x53d93cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d93c: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53d940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d941: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d942: call 0x60bf30
  esp-=4; W32(esp,0x53d947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d947: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053d94a:;
  // 0x53d94a: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53d94c: call 0x537e80
  esp-=4; W32(esp,0x53d951u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d951: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53d953: call 0x538990
  esp-=4; W32(esp,0x53d958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d958: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d959: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d95a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d95b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53d95d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53d95e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053d95f:;
  // 0x53d95f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53d961: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d962: call 0x5d2550
  esp-=4; W32(esp,0x53d967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d967: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53d96a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53d96d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d970: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53d973: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d976: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53d979: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53d97c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d97f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53d982: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53d985: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53d988: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53d98b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d98c: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x53d990: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53d991: call 0x60bf30
  esp-=4; W32(esp,0x53d996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d996: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53d99c: fsub dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1-v; }
  // 0x53d9a0: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53d9a5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d9a7: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d9ac: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x53d9b0: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x53d9b4: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53d9b7: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53d9ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d9bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d9bc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53d9be: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53d9c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53d9c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d9c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d9c6: call 0x5d2310
  esp-=4; W32(esp,0x53d9cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53d9cb: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d9ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53d9cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53d9d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53d9d1: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x53d9d3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x53d9d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053dfb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53dfb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dfb1: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dfb4: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x53dfba: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53dfc0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53dfc2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53dfc5: jne 0x53e014
  if ((fr!=0)) goto L_0053e014;
  // 0x53dfc7: call 0x60d8e0
  esp-=4; W32(esp,0x53dfccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53dfcc: fmul dword ptr [0x690280]
  { double v=(double)rt_f32(R32((uint32_t)(0x690280u))); y1=y1*v; }
  // 0x53dfd2: fsubr dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=v-y1; }
  // 0x53dfd8: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x53dfde: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53dfe4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53dfe6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53dfe9: jnp 0x53e014
  if (!pf) goto L_0053e014;
  // 0x53dfeb: cmp dword ptr [edi + 0x58], 0x14b4
  { uint32_t a=R32((uint32_t)(edi+0x58u)), b=0x14b4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dff2: jne 0x53e004
  if ((fa!=fb)) goto L_0053e004;
  // 0x53dff4: call 0x538450
  esp-=4; W32(esp,0x53dff9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dff9: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dffb: call 0x53b260
  esp-=4; W32(esp,0x53e000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e000: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e002: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e003: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e004:;
  // 0x53e004: call 0x538420
  esp-=4; W32(esp,0x53e009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e009: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e00b: call 0x53b1c0
  esp-=4; W32(esp,0x53e010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e010: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e012: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e013: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e014:;
  // 0x53e014: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53e01e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x53e023: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e024: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ec10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0053ec10;
L_0053d9e0:;
  // 0x53d9e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d9e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d9e4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53d9e6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53d9ed: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53d9f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d9f1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d9f4: je 0x53da59
  if ((fa==fb)) goto L_0053da59;
  // 0x53d9f6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d9f7: je 0x53da91
  if (zf) goto L_0053da91;
  // 0x53d9fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d9fe: jne 0x53da98
  if (!zf) goto L_0053da98;
  // 0x53da04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53da05: call 0x475250
  esp-=4; W32(esp,0x53da0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53da0f: je 0x53da98
  if ((fr==0)) goto L_0053da98;
  // 0x53da15: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53da1b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53da21: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53da23: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53da26: jp 0x53da3d
  if (pf) goto L_0053da3d;
  // 0x53da28: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53da2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da2b: call 0x5d2550
  esp-=4; W32(esp,0x53da30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da30: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53da32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da33: call 0x5d2530
  esp-=4; W32(esp,0x53da38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da38: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da3b: jmp 0x53da98
  goto L_0053da98;
L_0053da3d:;
  // 0x53da3d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53da3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da40: call 0x5d2550
  esp-=4; W32(esp,0x53da45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da45: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53da47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da48: call 0x5d2530
  esp-=4; W32(esp,0x53da4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da4d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da50: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53da52: call 0x53b310
  esp-=4; W32(esp,0x53da57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da57: jmp 0x53da98
  goto L_0053da98;
L_0053da59:;
  // 0x53da59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53da5a: call 0x473b20
  esp-=4; W32(esp,0x53da5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53da60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53da63: push 0x71d238
  { uint32_t v=0x71d238u; esp-=4; W32(esp,v); }
  // 0x53da68: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53da6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53da6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53da6d: call 0x474260
  esp-=4; W32(esp,0x53da72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da72: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da75: mov dword ptr [esi + 0x58], 0x14ac
  W32((uint32_t)(esi+0x58u),0x14acu);
  // 0x53da7c: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53da85: call 0x538590
  esp-=4; W32(esp,0x53da8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da8a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053da91:;
  // 0x53da91: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053da98:;
  // 0x53da98: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53da9b: call 0x60d8e0
  esp-=4; W32(esp,0x53daa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53daa0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53daa6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53daac: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53daae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dab0: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53dab2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53dab4: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53daba: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53dabc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dabe: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53dac1: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dac4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53dac7: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53daca: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dacd: fstp st(0)
  y1=y1; (void)0;
  // 0x53dacf: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dad2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dad5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dad8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dadb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dade: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dae1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dae4: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dae7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53daea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53daeb: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53daef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53daf0: call 0x60bf30
  esp-=4; W32(esp,0x53daf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53daf5: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53dafb: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53daff: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53db04: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53db06: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53db0b: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53db0f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53db13: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53db16: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53db19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53db1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53db1d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53db22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53db23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db25: call 0x5d2310
  esp-=4; W32(esp,0x53db2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db2a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53db2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53db2f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053db40:;
  // 0x53db40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53db44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53db48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53db4f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53db52: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53db55: je 0x53dbc6
  if ((fa==fb)) goto L_0053dbc6;
  // 0x53db57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53db58: je 0x53dc0e
  if (zf) goto L_0053dc0e;
  // 0x53db5e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53db5f: jne 0x53dc30
  if (!zf) goto L_0053dc30;
  // 0x53db65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53db67: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53db69: call 0x538310
  esp-=4; W32(esp,0x53db6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53db6f: call 0x475250
  esp-=4; W32(esp,0x53db74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db74: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53db79: je 0x53dc30
  if ((fr==0)) goto L_0053dc30;
  // 0x53db7f: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x53db85: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53db8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53db8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53db90: jp 0x53dbaa
  if (pf) goto L_0053dbaa;
  // 0x53db92: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53db94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db95: call 0x5d2550
  esp-=4; W32(esp,0x53db9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db9a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53db9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db9d: call 0x5d2530
  esp-=4; W32(esp,0x53dba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dba2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dba5: jmp 0x53dc30
  goto L_0053dc30;
L_0053dbaa:;
  // 0x53dbaa: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x53dbac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dbad: call 0x5d2550
  esp-=4; W32(esp,0x53dbb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbb2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x53dbb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dbb5: call 0x5d2530
  esp-=4; W32(esp,0x53dbbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dbbd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53dbbf: call 0x53b310
  esp-=4; W32(esp,0x53dbc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbc4: jmp 0x53dc30
  goto L_0053dc30;
L_0053dbc6:;
  // 0x53dbc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dbc7: call 0x473b20
  esp-=4; W32(esp,0x53dbccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dbcd: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dbd0: push 0x71d214
  { uint32_t v=0x71d214u; esp-=4; W32(esp,v); }
  // 0x53dbd5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53dbd7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dbd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dbda: call 0x474260
  esp-=4; W32(esp,0x53dbdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbdf: mov dword ptr [edi + 0x58], 0x14a9
  W32((uint32_t)(edi+0x58u),0x14a9u);
  // 0x53dbe6: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53dbef: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53dbf5: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x53dbf7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dbfa: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dbfc: fstp dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x53dc02: call 0x538590
  esp-=4; W32(esp,0x53dc07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc07: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dc0e:;
  // 0x53dc0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dc0f: call 0x4752b0
  esp-=4; W32(esp,0x53dc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dc17: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dc1b: jb 0x53dc30
  if ((fa<fb)) goto L_0053dc30;
  // 0x53dc1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dc1f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dc21: call 0x538310
  esp-=4; W32(esp,0x53dc26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dc29: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dc30:;
  // 0x53dc30: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dc33: call 0x60d8e0
  esp-=4; W32(esp,0x53dc38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53dc38: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53dc3e: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53dc44: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53dc46: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dc48: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53dc4a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53dc4c: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53dc52: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53dc54: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dc56: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53dc59: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dc5c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dc5f: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53dc62: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc65: fstp st(0)
  y1=y1; (void)0;
  // 0x53dc67: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc6a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc6d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dc70: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc73: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc76: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dc79: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc7c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc7f: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53dc82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dc83: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53dc87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53dc88: call 0x60bf30
  esp-=4; W32(esp,0x53dc8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc8d: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53dc93: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53dc97: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53dc9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53dc9e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53dca3: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53dca7: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53dcab: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53dcae: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dcb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dcb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcb3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53dcb5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53dcba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dcbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcbd: call 0x5d2310
  esp-=4; W32(esp,0x53dcc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dcc2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dcc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53dcc6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53dcc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53dcc8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dccb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053dcd0:;
  // 0x53dcd0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dcd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dcd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dcd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcd6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53dcd8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53dcdf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53dce2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dce5: je 0x53dd53
  if ((fa==fb)) goto L_0053dd53;
  // 0x53dce7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53dce8: je 0x53dd8d
  if (zf) goto L_0053dd8d;
  // 0x53dcee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53dcef: jne 0x53ddaf
  if (!zf) goto L_0053ddaf;
  // 0x53dcf5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dcf7: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dcf9: call 0x538310
  esp-=4; W32(esp,0x53dcfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dcfe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dcff: call 0x475250
  esp-=4; W32(esp,0x53dd04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd04: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53dd09: je 0x53ddaf
  if ((fr==0)) goto L_0053ddaf;
  // 0x53dd0f: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x53dd15: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53dd1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53dd1d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53dd20: jp 0x53dd37
  if (pf) goto L_0053dd37;
  // 0x53dd22: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53dd24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd25: call 0x5d2550
  esp-=4; W32(esp,0x53dd2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd2a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53dd2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd2d: call 0x5d2530
  esp-=4; W32(esp,0x53dd32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd35: jmp 0x53ddaf
  goto L_0053ddaf;
L_0053dd37:;
  // 0x53dd37: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53dd39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd3a: call 0x5d2550
  esp-=4; W32(esp,0x53dd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd3f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53dd41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd42: call 0x5d2530
  esp-=4; W32(esp,0x53dd47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd4a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53dd4c: call 0x53b310
  esp-=4; W32(esp,0x53dd51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd51: jmp 0x53ddaf
  goto L_0053ddaf;
L_0053dd53:;
  // 0x53dd53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dd54: call 0x473b20
  esp-=4; W32(esp,0x53dd59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dd5a: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dd5d: push 0x71d220
  { uint32_t v=0x71d220u; esp-=4; W32(esp,v); }
  // 0x53dd62: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53dd64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dd66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dd67: call 0x474260
  esp-=4; W32(esp,0x53dd6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd6c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd6f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dd71: mov dword ptr [edi + 0x58], 0x14aa
  W32((uint32_t)(edi+0x58u),0x14aau);
  // 0x53dd78: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53dd81: call 0x538590
  esp-=4; W32(esp,0x53dd86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd86: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dd8d:;
  // 0x53dd8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dd8e: call 0x4752b0
  esp-=4; W32(esp,0x53dd93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd93: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd96: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dd9a: jb 0x53ddaf
  if ((fa<fb)) goto L_0053ddaf;
  // 0x53dd9c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dd9e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dda0: call 0x538310
  esp-=4; W32(esp,0x53dda5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dda5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dda8: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053ddaf:;
  // 0x53ddaf: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ddb2: call 0x60d8e0
  esp-=4; W32(esp,0x53ddb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ddb7: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53ddbd: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53ddc3: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53ddc5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ddc7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53ddc9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53ddcb: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53ddd1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53ddd3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ddd5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53ddd8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dddb: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ddde: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53dde1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dde4: fstp st(0)
  y1=y1; (void)0;
  // 0x53dde6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dde9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddec: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ddef: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ddf2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddf5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ddf8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ddfb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddfe: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53de01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de02: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53de06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53de07: call 0x60bf30
  esp-=4; W32(esp,0x53de0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de0c: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53de12: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53de16: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53de1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53de1d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53de22: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53de26: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53de2a: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53de2d: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53de30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de32: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53de34: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53de39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de3c: call 0x5d2310
  esp-=4; W32(esp,0x53de41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de41: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53de45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53de46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53de47: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053de50:;
  // 0x53de50: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53de54: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53de56: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53de5d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53de60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de61: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53de64: je 0x53dec9
  if ((fa==fb)) goto L_0053dec9;
  // 0x53de66: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53de67: je 0x53df01
  if (zf) goto L_0053df01;
  // 0x53de6d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53de6e: jne 0x53df08
  if (!zf) goto L_0053df08;
  // 0x53de74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de75: call 0x475250
  esp-=4; W32(esp,0x53de7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53de7f: je 0x53df08
  if ((fr==0)) goto L_0053df08;
  // 0x53de85: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53de8b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53de91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53de93: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53de96: jp 0x53dead
  if (pf) goto L_0053dead;
  // 0x53de98: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53de9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53de9b: call 0x5d2550
  esp-=4; W32(esp,0x53dea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dea0: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53dea2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dea3: call 0x5d2530
  esp-=4; W32(esp,0x53dea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dea8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53deab: jmp 0x53df08
  goto L_0053df08;
L_0053dead:;
  // 0x53dead: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53deaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53deb0: call 0x5d2550
  esp-=4; W32(esp,0x53deb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53deb5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53deb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53deb8: call 0x5d2530
  esp-=4; W32(esp,0x53debdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53debd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dec0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53dec2: call 0x53b310
  esp-=4; W32(esp,0x53dec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dec7: jmp 0x53df08
  goto L_0053df08;
L_0053dec9:;
  // 0x53dec9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53deca: call 0x473b20
  esp-=4; W32(esp,0x53decfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53decf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ded0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ded3: push 0x71d22c
  { uint32_t v=0x71d22cu; esp-=4; W32(esp,v); }
  // 0x53ded8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53deda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dedc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dedd: call 0x474260
  esp-=4; W32(esp,0x53dee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dee2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dee5: mov dword ptr [esi + 0x58], 0x14ab
  W32((uint32_t)(esi+0x58u),0x14abu);
  // 0x53deec: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53def5: call 0x538590
  esp-=4; W32(esp,0x53defau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53defa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053df01:;
  // 0x53df01: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053df08:;
  // 0x53df08: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df0b: call 0x60d8e0
  esp-=4; W32(esp,0x53df10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53df10: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53df16: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53df1c: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53df1e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53df20: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53df22: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53df24: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53df2a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53df2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53df2e: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53df31: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53df34: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df37: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53df3a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df3d: fstp st(0)
  y1=y1; (void)0;
  // 0x53df3f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df42: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df45: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53df48: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df4b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df4e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53df51: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df54: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df57: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53df5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df5b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53df5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53df60: call 0x60bf30
  esp-=4; W32(esp,0x53df65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53df65: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53df6b: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53df6f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53df74: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53df76: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53df7b: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53df7f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53df83: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53df86: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df8b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53df8d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53df92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df95: call 0x5d2310
  esp-=4; W32(esp,0x53df9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53df9a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53df9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53df9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53df9f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dfa2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e030:;
  // 0x53e030: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e033: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e034: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e035: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e037: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e03a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e03c: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x53e043: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x53e046: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e049: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e04a: ja 0x53e148
  if ((fa>fb)) goto L_0053e148;
  // 0x53e050: jmp dword ptr [ecx*4 + 0x53e294]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53e294u)); switch (t) { case 0x53e057u: goto L_0053e057; case 0x53e05fu: goto L_0053e05f; case 0x53e0a9u: goto L_0053e0a9; case 0x53e0eeu: goto L_0053e0ee; case 0x53e11fu: goto L_0053e11f; case 0x53e130u: goto L_0053e130; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e057:;
  // 0x53e057: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e058: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
L_0053e05f:;
  // 0x53e05f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e061: call 0x53dfb0
  esp-=4; W32(esp,0x53e066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e066: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e068: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e06e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e071: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e072: call 0x473b20
  esp-=4; W32(esp,0x53e077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e077: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e07a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e07b: push 0x71d2d4
  { uint32_t v=0x71d2d4u; esp-=4; W32(esp,v); }
  // 0x53e080: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e084: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e085: call 0x474260
  esp-=4; W32(esp,0x53e08au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e08a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e08d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53e094: mov dword ptr [esi + 0x58], 0x14b9
  W32((uint32_t)(esi+0x58u),0x14b9u);
  // 0x53e09b: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e0a4: jmp 0x53e148
  goto L_0053e148;
L_0053e0a9:;
  // 0x53e0a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e0aa: call 0x475250
  esp-=4; W32(esp,0x53e0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e0b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e0b4: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e0ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x53e0bc: mov edi, 0x14b8
  edi=(uint32_t)(0x14b8u);
  // 0x53e0c1: call 0x5383d0
  esp-=4; W32(esp,0x53e0c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005383d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0c6: cmp word ptr [esi + 0xb0], 2
  { uint32_t a=R16((uint32_t)(esi+0xb0u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e0ce: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53e0d5: je 0x53e0e5
  if ((fa==fb)) goto L_0053e0e5;
  // 0x53e0d7: call 0x538590
  esp-=4; W32(esp,0x53e0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0dc: mov word ptr [esi + 0xb0], 1
  W16((uint32_t)(esi+0xb0u),0x1u);
L_0053e0e5:;
  // 0x53e0e5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53e0ec: jmp 0x53e148
  goto L_0053e148;
L_0053e0ee:;
  // 0x53e0ee: call 0x60d8e0
  esp-=4; W32(esp,0x53e0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e0f3: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x53e0f6: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x53e0fb: mov edi, 0x14ba
  edi=(uint32_t)(0x14bau);
  // 0x53e100: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x53e103: call 0x5383d0
  esp-=4; W32(esp,0x53e108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005383d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e108: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53e10f: call 0x538590
  esp-=4; W32(esp,0x53e114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e114: mov word ptr [esi + 0x154], 4
  W16((uint32_t)(esi+0x154u),0x4u);
  // 0x53e11d: jmp 0x53e148
  goto L_0053e148;
L_0053e11f:;
  // 0x53e11f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e120: call 0x475250
  esp-=4; W32(esp,0x53e125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e125: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e128: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e12a: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e12c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e12e: jmp 0x53e13f
  goto L_0053e13f;
L_0053e130:;
  // 0x53e130: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e131: call 0x475250
  esp-=4; W32(esp,0x53e136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e136: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e139: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e13b: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e13d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0053e13f:;
  // 0x53e13f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e140: call 0x5d2550
  esp-=4; W32(esp,0x53e145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e145: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053e148:;
  // 0x53e148: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e14b: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x53e151: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e154: call 0x60d8e0
  esp-=4; W32(esp,0x53e159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e159: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53e15f: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e165: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53e16a: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e16c: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53e171: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53e175: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e177: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53e179: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53e17b: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e181: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e183: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e185: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53e188: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e18b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e18d: fstp st(0)
  y1=y1; (void)0;
  // 0x53e18f: call 0x5389c0
  esp-=4; W32(esp,0x53e194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e194: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e197: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e199: je 0x53e223
  if ((fr==0)) goto L_0053e223;
  // 0x53e19f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53e1a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e1a2: call 0x5d2550
  esp-=4; W32(esp,0x53e1a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1a7: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53e1ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e1ac: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e1af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e1b0: call 0x60bf30
  esp-=4; W32(esp,0x53e1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1b5: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e1b8: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e1bb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1be: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1c1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1c4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e1c7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1ca: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1cd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e1d0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1d3: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1d6: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e1d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e1da: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53e1de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e1df: call 0x60bf30
  esp-=4; W32(esp,0x53e1e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1e4: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e1ea: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x53e1ee: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e1f3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e1f5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e1fa: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x53e1fe: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x53e202: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e205: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e208: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e209: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e20a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e20c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e211: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e212: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e214: call 0x5d2310
  esp-=4; W32(esp,0x53e219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e219: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e21c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e21d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e21e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e21f: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e223:;
  // 0x53e223: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e226: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x53e229: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e22c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e22f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e232: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e235: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e238: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e23b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e23e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e241: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e244: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e247: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e248: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53e24c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e24d: call 0x60bf30
  esp-=4; W32(esp,0x53e252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e252: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e258: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53e25c: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e261: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e263: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e268: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e26c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e270: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e273: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e276: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e277: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e278: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e27a: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e27f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e280: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e281: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e282: call 0x5d2310
  esp-=4; W32(esp,0x53e287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e287: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e28a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e28b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e28c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e28d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e290: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e2b0:;
  // 0x53e2b0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e2b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e2b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e2b6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53e2b8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53e2bf: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e2c2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e2c5: ja 0x53e411
  if ((fa>fb)) goto L_0053e411;
  // 0x53e2cb: jmp dword ptr [eax*4 + 0x53e4b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53e4b8u)); switch (t) { case 0x53e2d2u: goto L_0053e2d2; case 0x53e2e9u: goto L_0053e2e9; case 0x53e35fu: goto L_0053e35f; case 0x53e3beu: goto L_0053e3be; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e2d2:;
  // 0x53e2d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2d3: call 0x4b5eb0
  esp-=4; W32(esp,0x53e2d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e2d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e2db: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e2dd: call 0x538590
  esp-=4; W32(esp,0x53e2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e2e2: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053e2e9:;
  // 0x53e2e9: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e2ec: call 0x60d8e0
  esp-=4; W32(esp,0x53e2f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e2f1: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e2f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e2f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e2fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2fc: call 0x5d2a40
  esp-=4; W32(esp,0x53e301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e301: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e304: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e306: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e307: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e308: call 0x5d2260
  esp-=4; W32(esp,0x53e30du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e30d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e310: call 0x53dfb0
  esp-=4; W32(esp,0x53e315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e315: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e317: je 0x53e411
  if ((fr==0)) goto L_0053e411;
  // 0x53e31d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e320: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e321: call 0x473b20
  esp-=4; W32(esp,0x53e326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e326: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e32a: push 0x71d184
  { uint32_t v=0x71d184u; esp-=4; W32(esp,v); }
  // 0x53e32f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e331: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e333: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e334: call 0x474260
  esp-=4; W32(esp,0x53e339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e339: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e33c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e33e: mov dword ptr [edi + 0x58], 0x149d
  W32((uint32_t)(edi+0x58u),0x149du);
  // 0x53e345: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53e34e: call 0x538120
  esp-=4; W32(esp,0x53e353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e353: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e35a: jmp 0x53e411
  goto L_0053e411;
L_0053e35f:;
  // 0x53e35f: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e362: call 0x60d8e0
  esp-=4; W32(esp,0x53e367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e367: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e36d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e36e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e371: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e372: call 0x5d2a40
  esp-=4; W32(esp,0x53e377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e377: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e37a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e37c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e37d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e37e: call 0x5d2260
  esp-=4; W32(esp,0x53e383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e383: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e385: call 0x538120
  esp-=4; W32(esp,0x53e38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e38a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e38b: call 0x4752b0
  esp-=4; W32(esp,0x53e390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e390: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e393: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e397: jb 0x53e411
  if ((fa<fb)) goto L_0053e411;
  // 0x53e399: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e39b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e39d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53e3a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3a3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53e3a8: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53e3ad: call 0x46cdf0
  esp-=4; W32(esp,0x53e3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3b2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e3b5: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e3bc: jmp 0x53e411
  goto L_0053e411;
L_0053e3be:;
  // 0x53e3be: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e3c1: call 0x60d8e0
  esp-=4; W32(esp,0x53e3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e3c6: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e3cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e3cd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e3d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3d1: call 0x5d2a40
  esp-=4; W32(esp,0x53e3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e3d6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e3d9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e3db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e3dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e3dd: call 0x5d2260
  esp-=4; W32(esp,0x53e3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3e2: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e3e4: call 0x538120
  esp-=4; W32(esp,0x53e3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3ea: call 0x475250
  esp-=4; W32(esp,0x53e3efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3ef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e3f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e3f4: je 0x53e411
  if ((fr==0)) goto L_0053e411;
  // 0x53e3f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e3f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e3f9: call 0x5d2550
  esp-=4; W32(esp,0x53e3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3fe: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53e401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e402: call 0x472fe0
  esp-=4; W32(esp,0x53e407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e407: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e40a: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053e411:;
  // 0x53e411: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e414: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53e41a: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e41d: call 0x60d8e0
  esp-=4; W32(esp,0x53e422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e422: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53e428: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e42e: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e430: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e432: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53e434: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53e436: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e43c: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e43e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e440: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53e443: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e446: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e449: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53e44c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e44f: fstp st(0)
  y1=y1; (void)0;
  // 0x53e451: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e454: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e457: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e45a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e45d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e460: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e463: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e466: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e469: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e46c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e46d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e471: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e472: call 0x60bf30
  esp-=4; W32(esp,0x53e477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e477: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e47d: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53e481: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e486: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e488: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e48d: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e491: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e495: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e498: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e49c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e49d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e49f: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e4a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e4a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4a7: call 0x5d2310
  esp-=4; W32(esp,0x53e4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e4ac: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4af: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e4b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e4b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e4b2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e4d0:;
  // 0x53e4d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e4d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e4d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4d6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53e4d8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53e4df: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e4e2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e4e5: ja 0x53e5ff
  if ((fa>fb)) goto L_0053e5ff;
  // 0x53e4eb: jmp dword ptr [eax*4 + 0x53e6a4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53e6a4u)); switch (t) { case 0x53e4f2u: goto L_0053e4f2; case 0x53e509u: goto L_0053e509; case 0x53e57fu: goto L_0053e57f; case 0x53e595u: goto L_0053e595; case 0x53e5d0u: goto L_0053e5d0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e4f2:;
  // 0x53e4f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e4f3: call 0x4b5eb0
  esp-=4; W32(esp,0x53e4f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e4f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4fb: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e4fd: call 0x538590
  esp-=4; W32(esp,0x53e502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e502: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053e509:;
  // 0x53e509: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e50c: call 0x60d8e0
  esp-=4; W32(esp,0x53e511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e511: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e517: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e518: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e51b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e51c: call 0x5d2a40
  esp-=4; W32(esp,0x53e521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e521: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e524: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e526: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e527: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e528: call 0x5d2260
  esp-=4; W32(esp,0x53e52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e52d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e530: call 0x53dfb0
  esp-=4; W32(esp,0x53e535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e535: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e537: je 0x53e5ff
  if ((fr==0)) goto L_0053e5ff;
  // 0x53e53d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e541: call 0x473b20
  esp-=4; W32(esp,0x53e546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e546: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e54a: push 0x71d190
  { uint32_t v=0x71d190u; esp-=4; W32(esp,v); }
  // 0x53e54f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e551: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e553: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e554: call 0x474260
  esp-=4; W32(esp,0x53e559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e559: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e55c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e55e: mov dword ptr [edi + 0x58], 0x149e
  W32((uint32_t)(edi+0x58u),0x149eu);
  // 0x53e565: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53e56e: call 0x538160
  esp-=4; W32(esp,0x53e573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e573: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e57a: jmp 0x53e5ff
  goto L_0053e5ff;
L_0053e57f:;
  // 0x53e57f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e581: call 0x538160
  esp-=4; W32(esp,0x53e586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e586: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e587: call 0x4752b0
  esp-=4; W32(esp,0x53e58cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e58c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e58f: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e593: jmp 0x53e5a9
  goto L_0053e5a9;
L_0053e595:;
  // 0x53e595: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e597: call 0x538160
  esp-=4; W32(esp,0x53e59cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e59c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e59d: call 0x4752b0
  esp-=4; W32(esp,0x53e5a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5a5: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0053e5a9:;
  // 0x53e5a9: jb 0x53e5ff
  if (cf) goto L_0053e5ff;
  // 0x53e5ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e5ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e5af: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53e5b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e5b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53e5ba: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53e5bf: call 0x46cdf0
  esp-=4; W32(esp,0x53e5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5c4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5c7: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e5ce: jmp 0x53e5ff
  goto L_0053e5ff;
L_0053e5d0:;
  // 0x53e5d0: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e5d2: call 0x538160
  esp-=4; W32(esp,0x53e5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e5d8: call 0x475250
  esp-=4; W32(esp,0x53e5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e5e2: je 0x53e5ff
  if ((fr==0)) goto L_0053e5ff;
  // 0x53e5e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e5e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e5e7: call 0x5d2550
  esp-=4; W32(esp,0x53e5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5ec: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53e5ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e5f0: call 0x472fe0
  esp-=4; W32(esp,0x53e5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5f5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5f8: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053e5ff:;
  // 0x53e5ff: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e602: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e608: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e60b: call 0x60d8e0
  esp-=4; W32(esp,0x53e610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e610: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53e616: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e61c: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e61e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e620: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53e622: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53e624: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e62a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e62c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e62e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53e631: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e634: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e637: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e63a: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e63d: fstp st(0)
  y1=y1; (void)0;
  // 0x53e63f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e642: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e645: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e648: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e64b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e64e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e651: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e654: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e657: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e65a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e65b: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e65f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e660: call 0x60bf30
  esp-=4; W32(esp,0x53e665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e665: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e66b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53e66f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e674: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e676: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e67b: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e67f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e683: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e686: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e689: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e68a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e68b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e68d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e693: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e694: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e695: call 0x5d2310
  esp-=4; W32(esp,0x53e69au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e69a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e69d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e69e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e69f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e6a0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e6a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e6c0:;
  // 0x53e6c0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e6c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e6c5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e6c7: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53e6ce: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e6d1: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e6d4: je 0x53e728
  if ((fa==fb)) goto L_0053e728;
  // 0x53e6d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e6d7: je 0x53e73d
  if (zf) goto L_0053e73d;
  // 0x53e6d9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e6da: jne 0x53e7be
  if (!zf) goto L_0053e7be;
  // 0x53e6e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6e3: call 0x4b5ef0
  esp-=4; W32(esp,0x53e6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6ea: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x53e6ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6f2: call 0x4b5f10
  esp-=4; W32(esp,0x53e6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6f8: call 0x475250
  esp-=4; W32(esp,0x53e6fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6fd: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e700: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e702: je 0x53e7be
  if ((fr==0)) goto L_0053e7be;
  // 0x53e708: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e70a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e70b: call 0x5d2550
  esp-=4; W32(esp,0x53e710u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e710: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e714: call 0x472fe0
  esp-=4; W32(esp,0x53e719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e719: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e71c: mov dword ptr [esi + 0x6c], 0x3f800000
  W32((uint32_t)(esi+0x6cu),0x3f800000u);
  // 0x53e723: jmp 0x53e7be
  goto L_0053e7be;
L_0053e728:;
  // 0x53e728: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e729: call 0x4b5eb0
  esp-=4; W32(esp,0x53e72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e72e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e731: call 0x538590
  esp-=4; W32(esp,0x53e736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e736: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e73d:;
  // 0x53e73d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e73e: lea edi, [ebx + 0x14]
  edi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e741: call 0x60d8e0
  esp-=4; W32(esp,0x53e746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e746: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e74c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e74d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e750: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e751: call 0x5d2a40
  esp-=4; W32(esp,0x53e756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e756: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e759: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x53e75b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e75c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e75d: call 0x5d2260
  esp-=4; W32(esp,0x53e762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e762: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e765: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e767: call 0x53dfb0
  esp-=4; W32(esp,0x53e76cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e76c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e76e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e76f: je 0x53e7be
  if ((fr==0)) goto L_0053e7be;
  // 0x53e771: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e774: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e775: call 0x473b20
  esp-=4; W32(esp,0x53e77au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e77a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e77b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e77e: push 0x71d1a8
  { uint32_t v=0x71d1a8u; esp-=4; W32(esp,v); }
  // 0x53e783: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e785: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e787: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e788: call 0x474260
  esp-=4; W32(esp,0x53e78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e78d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e78f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e790: mov dword ptr [esi + 0x58], 0x14a0
  W32((uint32_t)(esi+0x58u),0x14a0u);
  // 0x53e797: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e7a0: call 0x4b5ef0
  esp-=4; W32(esp,0x53e7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e7a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e7a7: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x53e7ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e7ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e7af: call 0x4b5f10
  esp-=4; W32(esp,0x53e7b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e7b4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e7b7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e7be:;
  // 0x53e7be: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e7c1: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e7c7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e7ca: call 0x60d8e0
  esp-=4; W32(esp,0x53e7cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e7cf: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x53e7d5: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53e7db: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e7dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e7df: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x53e7e1: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x53e7e3: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53e7e9: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e7eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e7ed: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x53e7f0: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e7f3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e7f6: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e7f9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e7fc: fstp st(0)
  y1=y1; (void)0;
  // 0x53e7fe: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e801: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e804: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e807: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e80a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e80d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e810: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e813: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e816: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e81a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53e81e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e81f: call 0x60bf30
  esp-=4; W32(esp,0x53e824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e824: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e82a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53e82e: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e833: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e835: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e83a: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53e83e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53e842: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e845: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e848: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e849: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e84a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e84c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e851: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e853: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e854: call 0x5d2310
  esp-=4; W32(esp,0x53e859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e859: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e85c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e85d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e85e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e861: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e870:;
  // 0x53e870: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e873: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e874: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e875: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e877: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53e87e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e881: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e884: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e885: je 0x53e8f0
  if ((fa==fb)) goto L_0053e8f0;
  // 0x53e887: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e888: je 0x53e905
  if (zf) goto L_0053e905;
  // 0x53e88a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e88b: jne 0x53e99b
  if (!zf) goto L_0053e99b;
  // 0x53e891: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e893: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e894: call 0x4b5ef0
  esp-=4; W32(esp,0x53e899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e899: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e89b: push 0xb7
  { uint32_t v=0xb7u; esp-=4; W32(esp,v); }
  // 0x53e8a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e8a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8a3: call 0x4b5f10
  esp-=4; W32(esp,0x53e8a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8ab: call 0x4b5ef0
  esp-=4; W32(esp,0x53e8b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8b2: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x53e8b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e8b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8ba: call 0x4b5f10
  esp-=4; W32(esp,0x53e8bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8c0: call 0x475250
  esp-=4; W32(esp,0x53e8c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8c5: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e8ca: je 0x53e99b
  if ((fr==0)) goto L_0053e99b;
  // 0x53e8d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e8d3: call 0x5d2550
  esp-=4; W32(esp,0x53e8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8d8: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e8db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e8dc: call 0x472fe0
  esp-=4; W32(esp,0x53e8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8e4: mov dword ptr [esi + 0x6c], 0x3f800000
  W32((uint32_t)(esi+0x6cu),0x3f800000u);
  // 0x53e8eb: jmp 0x53e99b
  goto L_0053e99b;
L_0053e8f0:;
  // 0x53e8f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8f1: call 0x4b5eb0
  esp-=4; W32(esp,0x53e8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8f9: call 0x538590
  esp-=4; W32(esp,0x53e8feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8fe: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e905:;
  // 0x53e905: lea edi, [ebx + 0x14]
  edi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e908: call 0x60d8e0
  esp-=4; W32(esp,0x53e90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e90d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e913: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e914: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e917: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e918: call 0x5d2a40
  esp-=4; W32(esp,0x53e91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e91d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e920: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x53e922: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e923: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e924: call 0x5d2260
  esp-=4; W32(esp,0x53e929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e929: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e92c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e92e: call 0x53dfb0
  esp-=4; W32(esp,0x53e933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e933: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e935: je 0x53e99b
  if ((fr==0)) goto L_0053e99b;
  // 0x53e937: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e93a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e93b: call 0x473b20
  esp-=4; W32(esp,0x53e940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e941: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e944: push 0x71d1b4
  { uint32_t v=0x71d1b4u; esp-=4; W32(esp,v); }
  // 0x53e949: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e94b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e94d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e94e: call 0x474260
  esp-=4; W32(esp,0x53e953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e953: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e955: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e956: mov dword ptr [esi + 0x58], 0x14a1
  W32((uint32_t)(esi+0x58u),0x14a1u);
  // 0x53e95d: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e966: call 0x4b5ef0
  esp-=4; W32(esp,0x53e96bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e96b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e96d: push 0xb7
  { uint32_t v=0xb7u; esp-=4; W32(esp,v); }
  // 0x53e972: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e974: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e975: call 0x4b5f10
  esp-=4; W32(esp,0x53e97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e97a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e97c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e97d: call 0x4b5ef0
  esp-=4; W32(esp,0x53e982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e982: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e984: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x53e989: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e98b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e98c: call 0x4b5f10
  esp-=4; W32(esp,0x53e991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e991: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e994: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e99b:;
  // 0x53e99b: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e99e: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e9a4: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e9a7: call 0x60d8e0
  esp-=4; W32(esp,0x53e9acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e9ac: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53e9b2: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e9b8: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e9ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e9bc: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53e9be: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53e9c0: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e9c6: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e9c8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e9ca: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53e9cd: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e9d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e9d3: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e9d6: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9d9: fstp st(0)
  y1=y1; (void)0;
  // 0x53e9db: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9de: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9e1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e9e4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9e7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9ea: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e9ed: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9f0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9f3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e9f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e9f7: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e9fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e9fc: call 0x60bf30
  esp-=4; W32(esp,0x53ea01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea01: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ea07: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53ea0b: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ea10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ea12: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ea17: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53ea1b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53ea1f: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ea22: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ea25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea27: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ea29: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ea2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea31: call 0x5d2310
  esp-=4; W32(esp,0x53ea36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea36: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ea3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ea3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ea3c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ea40:;
  // 0x53ea40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ea46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53ea48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53ea4f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ea52: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ea55: ja 0x53eb56
  if ((fa>fb)) goto L_0053eb56;
  // 0x53ea5b: jmp dword ptr [eax*4 + 0x53ebfc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53ebfcu)); switch (t) { case 0x53ea62u: goto L_0053ea62; case 0x53ea79u: goto L_0053ea79; case 0x53eaecu: goto L_0053eaec; case 0x53eb27u: goto L_0053eb27; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053ea62:;
  // 0x53ea62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea63: call 0x4b5eb0
  esp-=4; W32(esp,0x53ea68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea68: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea6b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53ea6d: call 0x538590
  esp-=4; W32(esp,0x53ea72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea72: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053ea79:;
  // 0x53ea79: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53ea7c: call 0x60d8e0
  esp-=4; W32(esp,0x53ea81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ea81: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53ea87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ea88: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53ea8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea8c: call 0x5d2a40
  esp-=4; W32(esp,0x53ea91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ea91: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53ea94: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53ea96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea98: call 0x5d2260
  esp-=4; W32(esp,0x53ea9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea9d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eaa0: call 0x53dfb0
  esp-=4; W32(esp,0x53eaa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53eaa7: je 0x53eb56
  if ((fr==0)) goto L_0053eb56;
  // 0x53eaad: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53eab1: call 0x473b20
  esp-=4; W32(esp,0x53eab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eab6: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eab9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53eaba: push 0x71d19c
  { uint32_t v=0x71d19cu; esp-=4; W32(esp,v); }
  // 0x53eabf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53eac1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eac3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53eac4: call 0x474260
  esp-=4; W32(esp,0x53eac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eac9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eacc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eace: mov dword ptr [edi + 0x58], 0x149f
  W32((uint32_t)(edi+0x58u),0x149fu);
  // 0x53ead5: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53eade: call 0x538290
  esp-=4; W32(esp,0x53eae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eae3: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53eaea: jmp 0x53eb56
  goto L_0053eb56;
L_0053eaec:;
  // 0x53eaec: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eaee: call 0x538290
  esp-=4; W32(esp,0x53eaf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eaf4: call 0x4752b0
  esp-=4; W32(esp,0x53eaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eafc: cmp ax, 0xc
  { uint32_t a=(eax&0xffffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53eb00: jb 0x53eb56
  if ((fa<fb)) goto L_0053eb56;
  // 0x53eb02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eb04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eb06: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53eb0b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eb0c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53eb11: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53eb16: call 0x46cdf0
  esp-=4; W32(esp,0x53eb1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb1b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb1e: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53eb25: jmp 0x53eb56
  goto L_0053eb56;
L_0053eb27:;
  // 0x53eb27: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eb29: call 0x538290
  esp-=4; W32(esp,0x53eb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eb2f: call 0x475250
  esp-=4; W32(esp,0x53eb34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb34: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53eb39: je 0x53eb56
  if ((fr==0)) goto L_0053eb56;
  // 0x53eb3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53eb3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53eb3e: call 0x5d2550
  esp-=4; W32(esp,0x53eb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb43: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53eb46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53eb47: call 0x472fe0
  esp-=4; W32(esp,0x53eb4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb4c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb4f: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053eb56:;
  // 0x53eb56: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53eb59: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53eb5f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eb62: call 0x60d8e0
  esp-=4; W32(esp,0x53eb67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53eb67: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53eb6d: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53eb73: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53eb75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53eb77: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53eb79: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53eb7b: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53eb81: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53eb83: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53eb85: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53eb88: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53eb8b: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eb8e: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53eb91: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eb94: fstp st(0)
  y1=y1; (void)0;
  // 0x53eb96: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eb99: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53eb9c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53eb9f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eba2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53eba5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53eba8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ebab: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ebae: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ebb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebb2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53ebb6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ebb7: call 0x60bf30
  esp-=4; W32(esp,0x53ebbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ebbc: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ebc2: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53ebc6: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ebcb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ebcd: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ebd2: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53ebd6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53ebda: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ebdd: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ebe0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebe1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebe2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ebe4: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ebe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebec: call 0x5d2310
  esp-=4; W32(esp,0x53ebf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ebf1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ebf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ebf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ebf6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ebf7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ebfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ec10:;
  // 0x53ec10: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x53ec17: cmp ecx, 0x25
  { uint32_t a=ecx, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ec1a: ja 0x53ecf6
  if ((fa>fb)) goto L_0053ecf6;
  // 0x53ec20: jmp dword ptr [ecx*4 + 0x53ecf8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53ecf8u)); switch (t) { case 0x53ec27u: goto L_0053ec27; case 0x53ec2cu: goto L_0053ec2c; case 0x53ec31u: goto L_0053ec31; case 0x53ec36u: goto L_0053ec36; case 0x53ec44u: goto L_0053ec44; case 0x53ec52u: goto L_0053ec52; case 0x53ec57u: goto L_0053ec57; case 0x53ec5cu: goto L_0053ec5c; case 0x53ec61u: goto L_0053ec61; case 0x53ec66u: goto L_0053ec66; case 0x53ec6bu: goto L_0053ec6b; case 0x53ec70u: goto L_0053ec70; case 0x53ec75u: goto L_0053ec75; case 0x53ec7au: goto L_0053ec7a; case 0x53ec7fu: goto L_0053ec7f; case 0x53ec84u: goto L_0053ec84; case 0x53ec89u: goto L_0053ec89; case 0x53ec8eu: goto L_0053ec8e; case 0x53ec93u: goto L_0053ec93; case 0x53ec98u: goto L_0053ec98; case 0x53ec9du: goto L_0053ec9d; case 0x53eca2u: goto L_0053eca2; case 0x53eca7u: goto L_0053eca7; case 0x53ecacu: goto L_0053ecac; case 0x53ecb1u: goto L_0053ecb1; case 0x53ecb6u: goto L_0053ecb6; case 0x53ecbbu: goto L_0053ecbb; case 0x53ecc0u: goto L_0053ecc0; case 0x53ecc5u: goto L_0053ecc5; case 0x53eccau: goto L_0053ecca; case 0x53eccfu: goto L_0053eccf; case 0x53ecd4u: goto L_0053ecd4; case 0x53ecd9u: goto L_0053ecd9; case 0x53ecdeu: goto L_0053ecde; case 0x53ece3u: goto L_0053ece3; case 0x53ece8u: goto L_0053ece8; case 0x53ecedu: goto L_0053eced; case 0x53ecf6u: goto L_0053ecf6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053ec27:;
  // 0x53ec27: jmp 0x538b20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538b20(c); return;
L_0053ec2c:;
  // 0x53ec2c: jmp 0x53c660
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053c660(c); return;
L_0053ec31:;
  // 0x53ec31: jmp 0x53cb00
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053cb00(c); return;
L_0053ec36:;
  // 0x53ec36: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x53ec3b: call 0x53d030
  esp-=4; W32(esp,0x53ec40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053d030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ec40: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ec43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ec44:;
  // 0x53ec44: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x53ec49: call 0x53d200
  esp-=4; W32(esp,0x53ec4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ec4e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ec51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ec52:;
  // 0x53ec52: jmp 0x539730
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539730(c); return;
L_0053ec57:;
  // 0x53ec57: jmp 0x53e030
  goto L_0053e030;
L_0053ec5c:;
  // 0x53ec5c: jmp 0x53e2b0
  goto L_0053e2b0;
L_0053ec61:;
  // 0x53ec61: jmp 0x53e4d0
  goto L_0053e4d0;
L_0053ec66:;
  // 0x53ec66: jmp 0x53e6c0
  goto L_0053e6c0;
L_0053ec6b:;
  // 0x53ec6b: jmp 0x53e870
  goto L_0053e870;
L_0053ec70:;
  // 0x53ec70: jmp 0x53ea40
  goto L_0053ea40;
L_0053ec75:;
  // 0x53ec75: jmp 0x539940
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539940(c); return;
L_0053ec7a:;
  // 0x53ec7a: jmp 0x539ab0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539ab0(c); return;
L_0053ec7f:;
  // 0x53ec7f: jmp 0x539c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539c40(c); return;
L_0053ec84:;
  // 0x53ec84: jmp 0x539db0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539db0(c); return;
L_0053ec89:;
  // 0x53ec89: jmp 0x539f20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539f20(c); return;
L_0053ec8e:;
  // 0x53ec8e: jmp 0x53a090
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a090(c); return;
L_0053ec93:;
  // 0x53ec93: jmp 0x53a200
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a200(c); return;
L_0053ec98:;
  // 0x53ec98: jmp 0x53d9e0
  goto L_0053d9e0;
L_0053ec9d:;
  // 0x53ec9d: jmp 0x53db40
  goto L_0053db40;
L_0053eca2:;
  // 0x53eca2: jmp 0x53dcd0
  goto L_0053dcd0;
L_0053eca7:;
  // 0x53eca7: jmp 0x53de50
  goto L_0053de50;
L_0053ecac:;
  // 0x53ecac: jmp 0x53a370
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a370(c); return;
L_0053ecb1:;
  // 0x53ecb1: jmp 0x53a480
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a480(c); return;
L_0053ecb6:;
  // 0x53ecb6: jmp 0x53a590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a590(c); return;
L_0053ecbb:;
  // 0x53ecbb: jmp 0x53a690
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a690(c); return;
L_0053ecc0:;
  // 0x53ecc0: jmp 0x53a790
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a790(c); return;
L_0053ecc5:;
  // 0x53ecc5: jmp 0x53a8c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a8c0(c); return;
L_0053ecca:;
  // 0x53ecca: jmp 0x53aa10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053aa10(c); return;
L_0053eccf:;
  // 0x53eccf: jmp 0x53ab40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ab40(c); return;
L_0053ecd4:;
  // 0x53ecd4: jmp 0x53ac90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ac90(c); return;
L_0053ecd9:;
  // 0x53ecd9: jmp 0x53ade0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ade0(c); return;
L_0053ecde:;
  // 0x53ecde: jmp 0x53aed0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053aed0(c); return;
L_0053ece3:;
  // 0x53ece3: jmp 0x53afd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053afd0(c); return;
L_0053ece8:;
  // 0x53ece8: jmp 0x53b0c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b0c0(c); return;
L_0053eced:;
  // 0x53eced: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ecee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53ecf0: call 0x5382d0
  esp-=4; W32(esp,0x53ecf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005382d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ecf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0053ecf6:;
  // 0x53ecf6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ed90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0053ed90;
L_0053d9e0:;
  // 0x53d9e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d9e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d9e4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53d9e6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53d9ed: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53d9f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d9f1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d9f4: je 0x53da59
  if ((fa==fb)) goto L_0053da59;
  // 0x53d9f6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d9f7: je 0x53da91
  if (zf) goto L_0053da91;
  // 0x53d9fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d9fe: jne 0x53da98
  if (!zf) goto L_0053da98;
  // 0x53da04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53da05: call 0x475250
  esp-=4; W32(esp,0x53da0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53da0f: je 0x53da98
  if ((fr==0)) goto L_0053da98;
  // 0x53da15: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53da1b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53da21: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53da23: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53da26: jp 0x53da3d
  if (pf) goto L_0053da3d;
  // 0x53da28: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53da2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da2b: call 0x5d2550
  esp-=4; W32(esp,0x53da30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da30: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53da32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da33: call 0x5d2530
  esp-=4; W32(esp,0x53da38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da38: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da3b: jmp 0x53da98
  goto L_0053da98;
L_0053da3d:;
  // 0x53da3d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53da3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da40: call 0x5d2550
  esp-=4; W32(esp,0x53da45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da45: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53da47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da48: call 0x5d2530
  esp-=4; W32(esp,0x53da4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da4d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da50: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53da52: call 0x53b310
  esp-=4; W32(esp,0x53da57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da57: jmp 0x53da98
  goto L_0053da98;
L_0053da59:;
  // 0x53da59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53da5a: call 0x473b20
  esp-=4; W32(esp,0x53da5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53da60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53da63: push 0x71d238
  { uint32_t v=0x71d238u; esp-=4; W32(esp,v); }
  // 0x53da68: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53da6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53da6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53da6d: call 0x474260
  esp-=4; W32(esp,0x53da72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da72: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da75: mov dword ptr [esi + 0x58], 0x14ac
  W32((uint32_t)(esi+0x58u),0x14acu);
  // 0x53da7c: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53da85: call 0x538590
  esp-=4; W32(esp,0x53da8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da8a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053da91:;
  // 0x53da91: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053da98:;
  // 0x53da98: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53da9b: call 0x60d8e0
  esp-=4; W32(esp,0x53daa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53daa0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53daa6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53daac: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53daae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dab0: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53dab2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53dab4: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53daba: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53dabc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dabe: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53dac1: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dac4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53dac7: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53daca: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dacd: fstp st(0)
  y1=y1; (void)0;
  // 0x53dacf: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dad2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dad5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dad8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dadb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dade: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dae1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dae4: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dae7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53daea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53daeb: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53daef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53daf0: call 0x60bf30
  esp-=4; W32(esp,0x53daf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53daf5: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53dafb: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53daff: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53db04: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53db06: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53db0b: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53db0f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53db13: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53db16: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53db19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53db1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53db1d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53db22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53db23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db25: call 0x5d2310
  esp-=4; W32(esp,0x53db2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db2a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53db2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53db2f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053db40:;
  // 0x53db40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53db44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53db48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53db4f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53db52: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53db55: je 0x53dbc6
  if ((fa==fb)) goto L_0053dbc6;
  // 0x53db57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53db58: je 0x53dc0e
  if (zf) goto L_0053dc0e;
  // 0x53db5e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53db5f: jne 0x53dc30
  if (!zf) goto L_0053dc30;
  // 0x53db65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53db67: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53db69: call 0x538310
  esp-=4; W32(esp,0x53db6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53db6f: call 0x475250
  esp-=4; W32(esp,0x53db74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db74: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53db79: je 0x53dc30
  if ((fr==0)) goto L_0053dc30;
  // 0x53db7f: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x53db85: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53db8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53db8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53db90: jp 0x53dbaa
  if (pf) goto L_0053dbaa;
  // 0x53db92: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53db94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db95: call 0x5d2550
  esp-=4; W32(esp,0x53db9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db9a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53db9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db9d: call 0x5d2530
  esp-=4; W32(esp,0x53dba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dba2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dba5: jmp 0x53dc30
  goto L_0053dc30;
L_0053dbaa:;
  // 0x53dbaa: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x53dbac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dbad: call 0x5d2550
  esp-=4; W32(esp,0x53dbb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbb2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x53dbb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dbb5: call 0x5d2530
  esp-=4; W32(esp,0x53dbbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dbbd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53dbbf: call 0x53b310
  esp-=4; W32(esp,0x53dbc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbc4: jmp 0x53dc30
  goto L_0053dc30;
L_0053dbc6:;
  // 0x53dbc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dbc7: call 0x473b20
  esp-=4; W32(esp,0x53dbccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dbcd: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dbd0: push 0x71d214
  { uint32_t v=0x71d214u; esp-=4; W32(esp,v); }
  // 0x53dbd5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53dbd7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dbd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dbda: call 0x474260
  esp-=4; W32(esp,0x53dbdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbdf: mov dword ptr [edi + 0x58], 0x14a9
  W32((uint32_t)(edi+0x58u),0x14a9u);
  // 0x53dbe6: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53dbef: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53dbf5: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x53dbf7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dbfa: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dbfc: fstp dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x53dc02: call 0x538590
  esp-=4; W32(esp,0x53dc07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc07: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dc0e:;
  // 0x53dc0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dc0f: call 0x4752b0
  esp-=4; W32(esp,0x53dc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dc17: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dc1b: jb 0x53dc30
  if ((fa<fb)) goto L_0053dc30;
  // 0x53dc1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dc1f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dc21: call 0x538310
  esp-=4; W32(esp,0x53dc26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dc29: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dc30:;
  // 0x53dc30: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dc33: call 0x60d8e0
  esp-=4; W32(esp,0x53dc38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53dc38: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53dc3e: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53dc44: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53dc46: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dc48: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53dc4a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53dc4c: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53dc52: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53dc54: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dc56: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53dc59: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dc5c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dc5f: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53dc62: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc65: fstp st(0)
  y1=y1; (void)0;
  // 0x53dc67: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc6a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc6d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dc70: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc73: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc76: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dc79: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc7c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc7f: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53dc82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dc83: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53dc87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53dc88: call 0x60bf30
  esp-=4; W32(esp,0x53dc8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc8d: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53dc93: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53dc97: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53dc9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53dc9e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53dca3: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53dca7: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53dcab: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53dcae: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dcb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dcb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcb3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53dcb5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53dcba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dcbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcbd: call 0x5d2310
  esp-=4; W32(esp,0x53dcc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dcc2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dcc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53dcc6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53dcc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53dcc8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dccb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053dcd0:;
  // 0x53dcd0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dcd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dcd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dcd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcd6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53dcd8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53dcdf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53dce2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dce5: je 0x53dd53
  if ((fa==fb)) goto L_0053dd53;
  // 0x53dce7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53dce8: je 0x53dd8d
  if (zf) goto L_0053dd8d;
  // 0x53dcee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53dcef: jne 0x53ddaf
  if (!zf) goto L_0053ddaf;
  // 0x53dcf5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dcf7: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dcf9: call 0x538310
  esp-=4; W32(esp,0x53dcfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dcfe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dcff: call 0x475250
  esp-=4; W32(esp,0x53dd04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd04: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53dd09: je 0x53ddaf
  if ((fr==0)) goto L_0053ddaf;
  // 0x53dd0f: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x53dd15: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53dd1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53dd1d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53dd20: jp 0x53dd37
  if (pf) goto L_0053dd37;
  // 0x53dd22: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53dd24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd25: call 0x5d2550
  esp-=4; W32(esp,0x53dd2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd2a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53dd2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd2d: call 0x5d2530
  esp-=4; W32(esp,0x53dd32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd35: jmp 0x53ddaf
  goto L_0053ddaf;
L_0053dd37:;
  // 0x53dd37: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53dd39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd3a: call 0x5d2550
  esp-=4; W32(esp,0x53dd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd3f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53dd41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd42: call 0x5d2530
  esp-=4; W32(esp,0x53dd47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd4a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53dd4c: call 0x53b310
  esp-=4; W32(esp,0x53dd51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd51: jmp 0x53ddaf
  goto L_0053ddaf;
L_0053dd53:;
  // 0x53dd53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dd54: call 0x473b20
  esp-=4; W32(esp,0x53dd59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dd5a: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dd5d: push 0x71d220
  { uint32_t v=0x71d220u; esp-=4; W32(esp,v); }
  // 0x53dd62: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53dd64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dd66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dd67: call 0x474260
  esp-=4; W32(esp,0x53dd6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd6c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd6f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dd71: mov dword ptr [edi + 0x58], 0x14aa
  W32((uint32_t)(edi+0x58u),0x14aau);
  // 0x53dd78: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53dd81: call 0x538590
  esp-=4; W32(esp,0x53dd86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd86: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dd8d:;
  // 0x53dd8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dd8e: call 0x4752b0
  esp-=4; W32(esp,0x53dd93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd93: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd96: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dd9a: jb 0x53ddaf
  if ((fa<fb)) goto L_0053ddaf;
  // 0x53dd9c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dd9e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dda0: call 0x538310
  esp-=4; W32(esp,0x53dda5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dda5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dda8: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053ddaf:;
  // 0x53ddaf: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ddb2: call 0x60d8e0
  esp-=4; W32(esp,0x53ddb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ddb7: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53ddbd: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53ddc3: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53ddc5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ddc7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53ddc9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53ddcb: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53ddd1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53ddd3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ddd5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53ddd8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dddb: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ddde: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53dde1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dde4: fstp st(0)
  y1=y1; (void)0;
  // 0x53dde6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dde9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddec: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ddef: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ddf2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddf5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ddf8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ddfb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddfe: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53de01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de02: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53de06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53de07: call 0x60bf30
  esp-=4; W32(esp,0x53de0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de0c: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53de12: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53de16: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53de1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53de1d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53de22: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53de26: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53de2a: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53de2d: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53de30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de32: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53de34: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53de39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de3c: call 0x5d2310
  esp-=4; W32(esp,0x53de41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de41: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53de45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53de46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53de47: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053de50:;
  // 0x53de50: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53de54: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53de56: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53de5d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53de60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de61: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53de64: je 0x53dec9
  if ((fa==fb)) goto L_0053dec9;
  // 0x53de66: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53de67: je 0x53df01
  if (zf) goto L_0053df01;
  // 0x53de6d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53de6e: jne 0x53df08
  if (!zf) goto L_0053df08;
  // 0x53de74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de75: call 0x475250
  esp-=4; W32(esp,0x53de7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53de7f: je 0x53df08
  if ((fr==0)) goto L_0053df08;
  // 0x53de85: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53de8b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53de91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53de93: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53de96: jp 0x53dead
  if (pf) goto L_0053dead;
  // 0x53de98: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53de9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53de9b: call 0x5d2550
  esp-=4; W32(esp,0x53dea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dea0: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53dea2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dea3: call 0x5d2530
  esp-=4; W32(esp,0x53dea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dea8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53deab: jmp 0x53df08
  goto L_0053df08;
L_0053dead:;
  // 0x53dead: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53deaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53deb0: call 0x5d2550
  esp-=4; W32(esp,0x53deb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53deb5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53deb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53deb8: call 0x5d2530
  esp-=4; W32(esp,0x53debdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53debd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dec0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53dec2: call 0x53b310
  esp-=4; W32(esp,0x53dec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dec7: jmp 0x53df08
  goto L_0053df08;
L_0053dec9:;
  // 0x53dec9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53deca: call 0x473b20
  esp-=4; W32(esp,0x53decfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53decf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ded0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ded3: push 0x71d22c
  { uint32_t v=0x71d22cu; esp-=4; W32(esp,v); }
  // 0x53ded8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53deda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dedc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dedd: call 0x474260
  esp-=4; W32(esp,0x53dee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dee2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dee5: mov dword ptr [esi + 0x58], 0x14ab
  W32((uint32_t)(esi+0x58u),0x14abu);
  // 0x53deec: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53def5: call 0x538590
  esp-=4; W32(esp,0x53defau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53defa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053df01:;
  // 0x53df01: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053df08:;
  // 0x53df08: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df0b: call 0x60d8e0
  esp-=4; W32(esp,0x53df10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53df10: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53df16: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53df1c: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53df1e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53df20: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53df22: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53df24: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53df2a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53df2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53df2e: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53df31: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53df34: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df37: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53df3a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df3d: fstp st(0)
  y1=y1; (void)0;
  // 0x53df3f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df42: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df45: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53df48: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df4b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df4e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53df51: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df54: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df57: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53df5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df5b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53df5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53df60: call 0x60bf30
  esp-=4; W32(esp,0x53df65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53df65: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53df6b: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53df6f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53df74: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53df76: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53df7b: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53df7f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53df83: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53df86: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df8b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53df8d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53df92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df95: call 0x5d2310
  esp-=4; W32(esp,0x53df9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53df9a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53df9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53df9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53df9f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dfa2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e030:;
  // 0x53e030: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e033: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e034: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e035: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e037: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e03a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e03c: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x53e043: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x53e046: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e049: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e04a: ja 0x53e148
  if ((fa>fb)) goto L_0053e148;
  // 0x53e050: jmp dword ptr [ecx*4 + 0x53e294]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53e294u)); switch (t) { case 0x53e057u: goto L_0053e057; case 0x53e05fu: goto L_0053e05f; case 0x53e0a9u: goto L_0053e0a9; case 0x53e0eeu: goto L_0053e0ee; case 0x53e11fu: goto L_0053e11f; case 0x53e130u: goto L_0053e130; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e057:;
  // 0x53e057: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e058: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
L_0053e05f:;
  // 0x53e05f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e061: call 0x53dfb0
  esp-=4; W32(esp,0x53e066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e066: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e068: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e06e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e071: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e072: call 0x473b20
  esp-=4; W32(esp,0x53e077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e077: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e07a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e07b: push 0x71d2d4
  { uint32_t v=0x71d2d4u; esp-=4; W32(esp,v); }
  // 0x53e080: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e084: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e085: call 0x474260
  esp-=4; W32(esp,0x53e08au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e08a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e08d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53e094: mov dword ptr [esi + 0x58], 0x14b9
  W32((uint32_t)(esi+0x58u),0x14b9u);
  // 0x53e09b: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e0a4: jmp 0x53e148
  goto L_0053e148;
L_0053e0a9:;
  // 0x53e0a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e0aa: call 0x475250
  esp-=4; W32(esp,0x53e0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e0b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e0b4: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e0ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x53e0bc: mov edi, 0x14b8
  edi=(uint32_t)(0x14b8u);
  // 0x53e0c1: call 0x5383d0
  esp-=4; W32(esp,0x53e0c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005383d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0c6: cmp word ptr [esi + 0xb0], 2
  { uint32_t a=R16((uint32_t)(esi+0xb0u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e0ce: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53e0d5: je 0x53e0e5
  if ((fa==fb)) goto L_0053e0e5;
  // 0x53e0d7: call 0x538590
  esp-=4; W32(esp,0x53e0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0dc: mov word ptr [esi + 0xb0], 1
  W16((uint32_t)(esi+0xb0u),0x1u);
L_0053e0e5:;
  // 0x53e0e5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53e0ec: jmp 0x53e148
  goto L_0053e148;
L_0053e0ee:;
  // 0x53e0ee: call 0x60d8e0
  esp-=4; W32(esp,0x53e0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e0f3: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x53e0f6: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x53e0fb: mov edi, 0x14ba
  edi=(uint32_t)(0x14bau);
  // 0x53e100: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x53e103: call 0x5383d0
  esp-=4; W32(esp,0x53e108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005383d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e108: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53e10f: call 0x538590
  esp-=4; W32(esp,0x53e114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e114: mov word ptr [esi + 0x154], 4
  W16((uint32_t)(esi+0x154u),0x4u);
  // 0x53e11d: jmp 0x53e148
  goto L_0053e148;
L_0053e11f:;
  // 0x53e11f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e120: call 0x475250
  esp-=4; W32(esp,0x53e125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e125: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e128: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e12a: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e12c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e12e: jmp 0x53e13f
  goto L_0053e13f;
L_0053e130:;
  // 0x53e130: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e131: call 0x475250
  esp-=4; W32(esp,0x53e136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e136: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e139: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e13b: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e13d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0053e13f:;
  // 0x53e13f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e140: call 0x5d2550
  esp-=4; W32(esp,0x53e145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e145: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053e148:;
  // 0x53e148: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e14b: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x53e151: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e154: call 0x60d8e0
  esp-=4; W32(esp,0x53e159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e159: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53e15f: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e165: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53e16a: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e16c: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53e171: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53e175: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e177: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53e179: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53e17b: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e181: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e183: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e185: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53e188: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e18b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e18d: fstp st(0)
  y1=y1; (void)0;
  // 0x53e18f: call 0x5389c0
  esp-=4; W32(esp,0x53e194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e194: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e197: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e199: je 0x53e223
  if ((fr==0)) goto L_0053e223;
  // 0x53e19f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53e1a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e1a2: call 0x5d2550
  esp-=4; W32(esp,0x53e1a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1a7: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53e1ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e1ac: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e1af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e1b0: call 0x60bf30
  esp-=4; W32(esp,0x53e1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1b5: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e1b8: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e1bb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1be: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1c1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1c4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e1c7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1ca: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1cd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e1d0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1d3: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1d6: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e1d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e1da: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53e1de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e1df: call 0x60bf30
  esp-=4; W32(esp,0x53e1e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1e4: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e1ea: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x53e1ee: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e1f3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e1f5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e1fa: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x53e1fe: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x53e202: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e205: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e208: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e209: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e20a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e20c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e211: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e212: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e214: call 0x5d2310
  esp-=4; W32(esp,0x53e219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e219: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e21c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e21d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e21e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e21f: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e223:;
  // 0x53e223: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e226: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x53e229: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e22c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e22f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e232: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e235: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e238: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e23b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e23e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e241: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e244: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e247: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e248: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53e24c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e24d: call 0x60bf30
  esp-=4; W32(esp,0x53e252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e252: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e258: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53e25c: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e261: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e263: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e268: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e26c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e270: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e273: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e276: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e277: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e278: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e27a: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e27f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e280: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e281: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e282: call 0x5d2310
  esp-=4; W32(esp,0x53e287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e287: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e28a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e28b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e28c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e28d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e290: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e2b0:;
  // 0x53e2b0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e2b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e2b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e2b6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53e2b8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53e2bf: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e2c2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e2c5: ja 0x53e411
  if ((fa>fb)) goto L_0053e411;
  // 0x53e2cb: jmp dword ptr [eax*4 + 0x53e4b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53e4b8u)); switch (t) { case 0x53e2d2u: goto L_0053e2d2; case 0x53e2e9u: goto L_0053e2e9; case 0x53e35fu: goto L_0053e35f; case 0x53e3beu: goto L_0053e3be; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e2d2:;
  // 0x53e2d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2d3: call 0x4b5eb0
  esp-=4; W32(esp,0x53e2d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e2d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e2db: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e2dd: call 0x538590
  esp-=4; W32(esp,0x53e2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e2e2: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053e2e9:;
  // 0x53e2e9: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e2ec: call 0x60d8e0
  esp-=4; W32(esp,0x53e2f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e2f1: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e2f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e2f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e2fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2fc: call 0x5d2a40
  esp-=4; W32(esp,0x53e301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e301: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e304: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e306: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e307: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e308: call 0x5d2260
  esp-=4; W32(esp,0x53e30du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e30d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e310: call 0x53dfb0
  esp-=4; W32(esp,0x53e315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e315: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e317: je 0x53e411
  if ((fr==0)) goto L_0053e411;
  // 0x53e31d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e320: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e321: call 0x473b20
  esp-=4; W32(esp,0x53e326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e326: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e32a: push 0x71d184
  { uint32_t v=0x71d184u; esp-=4; W32(esp,v); }
  // 0x53e32f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e331: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e333: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e334: call 0x474260
  esp-=4; W32(esp,0x53e339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e339: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e33c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e33e: mov dword ptr [edi + 0x58], 0x149d
  W32((uint32_t)(edi+0x58u),0x149du);
  // 0x53e345: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53e34e: call 0x538120
  esp-=4; W32(esp,0x53e353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e353: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e35a: jmp 0x53e411
  goto L_0053e411;
L_0053e35f:;
  // 0x53e35f: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e362: call 0x60d8e0
  esp-=4; W32(esp,0x53e367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e367: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e36d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e36e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e371: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e372: call 0x5d2a40
  esp-=4; W32(esp,0x53e377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e377: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e37a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e37c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e37d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e37e: call 0x5d2260
  esp-=4; W32(esp,0x53e383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e383: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e385: call 0x538120
  esp-=4; W32(esp,0x53e38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e38a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e38b: call 0x4752b0
  esp-=4; W32(esp,0x53e390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e390: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e393: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e397: jb 0x53e411
  if ((fa<fb)) goto L_0053e411;
  // 0x53e399: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e39b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e39d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53e3a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3a3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53e3a8: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53e3ad: call 0x46cdf0
  esp-=4; W32(esp,0x53e3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3b2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e3b5: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e3bc: jmp 0x53e411
  goto L_0053e411;
L_0053e3be:;
  // 0x53e3be: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e3c1: call 0x60d8e0
  esp-=4; W32(esp,0x53e3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e3c6: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e3cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e3cd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e3d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3d1: call 0x5d2a40
  esp-=4; W32(esp,0x53e3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e3d6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e3d9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e3db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e3dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e3dd: call 0x5d2260
  esp-=4; W32(esp,0x53e3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3e2: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e3e4: call 0x538120
  esp-=4; W32(esp,0x53e3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3ea: call 0x475250
  esp-=4; W32(esp,0x53e3efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3ef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e3f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e3f4: je 0x53e411
  if ((fr==0)) goto L_0053e411;
  // 0x53e3f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e3f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e3f9: call 0x5d2550
  esp-=4; W32(esp,0x53e3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3fe: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53e401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e402: call 0x472fe0
  esp-=4; W32(esp,0x53e407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e407: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e40a: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053e411:;
  // 0x53e411: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e414: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53e41a: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e41d: call 0x60d8e0
  esp-=4; W32(esp,0x53e422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e422: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53e428: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e42e: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e430: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e432: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53e434: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53e436: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e43c: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e43e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e440: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53e443: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e446: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e449: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53e44c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e44f: fstp st(0)
  y1=y1; (void)0;
  // 0x53e451: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e454: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e457: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e45a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e45d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e460: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e463: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e466: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e469: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e46c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e46d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e471: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e472: call 0x60bf30
  esp-=4; W32(esp,0x53e477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e477: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e47d: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53e481: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e486: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e488: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e48d: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e491: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e495: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e498: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e49c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e49d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e49f: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e4a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e4a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4a7: call 0x5d2310
  esp-=4; W32(esp,0x53e4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e4ac: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4af: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e4b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e4b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e4b2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e4d0:;
  // 0x53e4d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e4d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e4d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4d6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53e4d8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53e4df: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e4e2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e4e5: ja 0x53e5ff
  if ((fa>fb)) goto L_0053e5ff;
  // 0x53e4eb: jmp dword ptr [eax*4 + 0x53e6a4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53e6a4u)); switch (t) { case 0x53e4f2u: goto L_0053e4f2; case 0x53e509u: goto L_0053e509; case 0x53e57fu: goto L_0053e57f; case 0x53e595u: goto L_0053e595; case 0x53e5d0u: goto L_0053e5d0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e4f2:;
  // 0x53e4f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e4f3: call 0x4b5eb0
  esp-=4; W32(esp,0x53e4f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e4f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4fb: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e4fd: call 0x538590
  esp-=4; W32(esp,0x53e502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e502: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053e509:;
  // 0x53e509: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e50c: call 0x60d8e0
  esp-=4; W32(esp,0x53e511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e511: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e517: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e518: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e51b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e51c: call 0x5d2a40
  esp-=4; W32(esp,0x53e521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e521: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e524: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e526: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e527: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e528: call 0x5d2260
  esp-=4; W32(esp,0x53e52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e52d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e530: call 0x53dfb0
  esp-=4; W32(esp,0x53e535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e535: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e537: je 0x53e5ff
  if ((fr==0)) goto L_0053e5ff;
  // 0x53e53d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e541: call 0x473b20
  esp-=4; W32(esp,0x53e546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e546: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e54a: push 0x71d190
  { uint32_t v=0x71d190u; esp-=4; W32(esp,v); }
  // 0x53e54f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e551: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e553: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e554: call 0x474260
  esp-=4; W32(esp,0x53e559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e559: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e55c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e55e: mov dword ptr [edi + 0x58], 0x149e
  W32((uint32_t)(edi+0x58u),0x149eu);
  // 0x53e565: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53e56e: call 0x538160
  esp-=4; W32(esp,0x53e573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e573: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e57a: jmp 0x53e5ff
  goto L_0053e5ff;
L_0053e57f:;
  // 0x53e57f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e581: call 0x538160
  esp-=4; W32(esp,0x53e586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e586: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e587: call 0x4752b0
  esp-=4; W32(esp,0x53e58cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e58c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e58f: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e593: jmp 0x53e5a9
  goto L_0053e5a9;
L_0053e595:;
  // 0x53e595: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e597: call 0x538160
  esp-=4; W32(esp,0x53e59cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e59c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e59d: call 0x4752b0
  esp-=4; W32(esp,0x53e5a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5a5: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0053e5a9:;
  // 0x53e5a9: jb 0x53e5ff
  if (cf) goto L_0053e5ff;
  // 0x53e5ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e5ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e5af: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53e5b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e5b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53e5ba: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53e5bf: call 0x46cdf0
  esp-=4; W32(esp,0x53e5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5c4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5c7: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e5ce: jmp 0x53e5ff
  goto L_0053e5ff;
L_0053e5d0:;
  // 0x53e5d0: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e5d2: call 0x538160
  esp-=4; W32(esp,0x53e5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e5d8: call 0x475250
  esp-=4; W32(esp,0x53e5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e5e2: je 0x53e5ff
  if ((fr==0)) goto L_0053e5ff;
  // 0x53e5e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e5e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e5e7: call 0x5d2550
  esp-=4; W32(esp,0x53e5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5ec: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53e5ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e5f0: call 0x472fe0
  esp-=4; W32(esp,0x53e5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5f5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5f8: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053e5ff:;
  // 0x53e5ff: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e602: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e608: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e60b: call 0x60d8e0
  esp-=4; W32(esp,0x53e610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e610: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53e616: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e61c: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e61e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e620: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53e622: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53e624: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e62a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e62c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e62e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53e631: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e634: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e637: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e63a: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e63d: fstp st(0)
  y1=y1; (void)0;
  // 0x53e63f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e642: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e645: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e648: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e64b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e64e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e651: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e654: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e657: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e65a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e65b: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e65f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e660: call 0x60bf30
  esp-=4; W32(esp,0x53e665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e665: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e66b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53e66f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e674: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e676: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e67b: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e67f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e683: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e686: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e689: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e68a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e68b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e68d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e693: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e694: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e695: call 0x5d2310
  esp-=4; W32(esp,0x53e69au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e69a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e69d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e69e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e69f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e6a0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e6a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e6c0:;
  // 0x53e6c0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e6c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e6c5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e6c7: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53e6ce: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e6d1: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e6d4: je 0x53e728
  if ((fa==fb)) goto L_0053e728;
  // 0x53e6d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e6d7: je 0x53e73d
  if (zf) goto L_0053e73d;
  // 0x53e6d9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e6da: jne 0x53e7be
  if (!zf) goto L_0053e7be;
  // 0x53e6e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6e3: call 0x4b5ef0
  esp-=4; W32(esp,0x53e6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6ea: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x53e6ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6f2: call 0x4b5f10
  esp-=4; W32(esp,0x53e6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6f8: call 0x475250
  esp-=4; W32(esp,0x53e6fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6fd: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e700: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e702: je 0x53e7be
  if ((fr==0)) goto L_0053e7be;
  // 0x53e708: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e70a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e70b: call 0x5d2550
  esp-=4; W32(esp,0x53e710u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e710: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e714: call 0x472fe0
  esp-=4; W32(esp,0x53e719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e719: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e71c: mov dword ptr [esi + 0x6c], 0x3f800000
  W32((uint32_t)(esi+0x6cu),0x3f800000u);
  // 0x53e723: jmp 0x53e7be
  goto L_0053e7be;
L_0053e728:;
  // 0x53e728: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e729: call 0x4b5eb0
  esp-=4; W32(esp,0x53e72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e72e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e731: call 0x538590
  esp-=4; W32(esp,0x53e736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e736: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e73d:;
  // 0x53e73d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e73e: lea edi, [ebx + 0x14]
  edi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e741: call 0x60d8e0
  esp-=4; W32(esp,0x53e746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e746: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e74c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e74d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e750: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e751: call 0x5d2a40
  esp-=4; W32(esp,0x53e756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e756: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e759: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x53e75b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e75c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e75d: call 0x5d2260
  esp-=4; W32(esp,0x53e762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e762: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e765: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e767: call 0x53dfb0
  esp-=4; W32(esp,0x53e76cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e76c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e76e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e76f: je 0x53e7be
  if ((fr==0)) goto L_0053e7be;
  // 0x53e771: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e774: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e775: call 0x473b20
  esp-=4; W32(esp,0x53e77au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e77a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e77b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e77e: push 0x71d1a8
  { uint32_t v=0x71d1a8u; esp-=4; W32(esp,v); }
  // 0x53e783: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e785: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e787: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e788: call 0x474260
  esp-=4; W32(esp,0x53e78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e78d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e78f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e790: mov dword ptr [esi + 0x58], 0x14a0
  W32((uint32_t)(esi+0x58u),0x14a0u);
  // 0x53e797: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e7a0: call 0x4b5ef0
  esp-=4; W32(esp,0x53e7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e7a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e7a7: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x53e7ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e7ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e7af: call 0x4b5f10
  esp-=4; W32(esp,0x53e7b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e7b4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e7b7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e7be:;
  // 0x53e7be: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e7c1: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e7c7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e7ca: call 0x60d8e0
  esp-=4; W32(esp,0x53e7cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e7cf: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x53e7d5: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53e7db: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e7dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e7df: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x53e7e1: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x53e7e3: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53e7e9: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e7eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e7ed: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x53e7f0: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e7f3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e7f6: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e7f9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e7fc: fstp st(0)
  y1=y1; (void)0;
  // 0x53e7fe: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e801: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e804: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e807: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e80a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e80d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e810: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e813: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e816: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e81a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53e81e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e81f: call 0x60bf30
  esp-=4; W32(esp,0x53e824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e824: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e82a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53e82e: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e833: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e835: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e83a: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53e83e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53e842: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e845: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e848: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e849: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e84a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e84c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e851: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e853: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e854: call 0x5d2310
  esp-=4; W32(esp,0x53e859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e859: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e85c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e85d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e85e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e861: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e870:;
  // 0x53e870: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e873: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e874: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e875: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e877: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53e87e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e881: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e884: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e885: je 0x53e8f0
  if ((fa==fb)) goto L_0053e8f0;
  // 0x53e887: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e888: je 0x53e905
  if (zf) goto L_0053e905;
  // 0x53e88a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e88b: jne 0x53e99b
  if (!zf) goto L_0053e99b;
  // 0x53e891: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e893: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e894: call 0x4b5ef0
  esp-=4; W32(esp,0x53e899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e899: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e89b: push 0xb7
  { uint32_t v=0xb7u; esp-=4; W32(esp,v); }
  // 0x53e8a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e8a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8a3: call 0x4b5f10
  esp-=4; W32(esp,0x53e8a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8ab: call 0x4b5ef0
  esp-=4; W32(esp,0x53e8b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8b2: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x53e8b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e8b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8ba: call 0x4b5f10
  esp-=4; W32(esp,0x53e8bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8c0: call 0x475250
  esp-=4; W32(esp,0x53e8c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8c5: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e8ca: je 0x53e99b
  if ((fr==0)) goto L_0053e99b;
  // 0x53e8d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e8d3: call 0x5d2550
  esp-=4; W32(esp,0x53e8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8d8: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e8db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e8dc: call 0x472fe0
  esp-=4; W32(esp,0x53e8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8e4: mov dword ptr [esi + 0x6c], 0x3f800000
  W32((uint32_t)(esi+0x6cu),0x3f800000u);
  // 0x53e8eb: jmp 0x53e99b
  goto L_0053e99b;
L_0053e8f0:;
  // 0x53e8f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8f1: call 0x4b5eb0
  esp-=4; W32(esp,0x53e8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8f9: call 0x538590
  esp-=4; W32(esp,0x53e8feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8fe: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e905:;
  // 0x53e905: lea edi, [ebx + 0x14]
  edi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e908: call 0x60d8e0
  esp-=4; W32(esp,0x53e90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e90d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e913: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e914: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e917: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e918: call 0x5d2a40
  esp-=4; W32(esp,0x53e91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e91d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e920: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x53e922: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e923: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e924: call 0x5d2260
  esp-=4; W32(esp,0x53e929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e929: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e92c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e92e: call 0x53dfb0
  esp-=4; W32(esp,0x53e933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e933: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e935: je 0x53e99b
  if ((fr==0)) goto L_0053e99b;
  // 0x53e937: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e93a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e93b: call 0x473b20
  esp-=4; W32(esp,0x53e940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e941: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e944: push 0x71d1b4
  { uint32_t v=0x71d1b4u; esp-=4; W32(esp,v); }
  // 0x53e949: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e94b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e94d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e94e: call 0x474260
  esp-=4; W32(esp,0x53e953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e953: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e955: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e956: mov dword ptr [esi + 0x58], 0x14a1
  W32((uint32_t)(esi+0x58u),0x14a1u);
  // 0x53e95d: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e966: call 0x4b5ef0
  esp-=4; W32(esp,0x53e96bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e96b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e96d: push 0xb7
  { uint32_t v=0xb7u; esp-=4; W32(esp,v); }
  // 0x53e972: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e974: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e975: call 0x4b5f10
  esp-=4; W32(esp,0x53e97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e97a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e97c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e97d: call 0x4b5ef0
  esp-=4; W32(esp,0x53e982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e982: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e984: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x53e989: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e98b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e98c: call 0x4b5f10
  esp-=4; W32(esp,0x53e991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e991: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e994: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e99b:;
  // 0x53e99b: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e99e: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e9a4: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e9a7: call 0x60d8e0
  esp-=4; W32(esp,0x53e9acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e9ac: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53e9b2: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e9b8: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e9ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e9bc: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53e9be: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53e9c0: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e9c6: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e9c8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e9ca: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53e9cd: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e9d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e9d3: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e9d6: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9d9: fstp st(0)
  y1=y1; (void)0;
  // 0x53e9db: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9de: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9e1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e9e4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9e7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9ea: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e9ed: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9f0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9f3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e9f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e9f7: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e9fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e9fc: call 0x60bf30
  esp-=4; W32(esp,0x53ea01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea01: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ea07: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53ea0b: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ea10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ea12: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ea17: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53ea1b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53ea1f: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ea22: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ea25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea27: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ea29: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ea2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea31: call 0x5d2310
  esp-=4; W32(esp,0x53ea36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea36: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ea3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ea3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ea3c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ea40:;
  // 0x53ea40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ea46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53ea48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53ea4f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ea52: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ea55: ja 0x53eb56
  if ((fa>fb)) goto L_0053eb56;
  // 0x53ea5b: jmp dword ptr [eax*4 + 0x53ebfc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53ebfcu)); switch (t) { case 0x53ea62u: goto L_0053ea62; case 0x53ea79u: goto L_0053ea79; case 0x53eaecu: goto L_0053eaec; case 0x53eb27u: goto L_0053eb27; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053ea62:;
  // 0x53ea62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea63: call 0x4b5eb0
  esp-=4; W32(esp,0x53ea68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea68: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea6b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53ea6d: call 0x538590
  esp-=4; W32(esp,0x53ea72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea72: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053ea79:;
  // 0x53ea79: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53ea7c: call 0x60d8e0
  esp-=4; W32(esp,0x53ea81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ea81: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53ea87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ea88: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53ea8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea8c: call 0x5d2a40
  esp-=4; W32(esp,0x53ea91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ea91: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53ea94: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53ea96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea98: call 0x5d2260
  esp-=4; W32(esp,0x53ea9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea9d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eaa0: call 0x53dfb0
  esp-=4; W32(esp,0x53eaa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53eaa7: je 0x53eb56
  if ((fr==0)) goto L_0053eb56;
  // 0x53eaad: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53eab1: call 0x473b20
  esp-=4; W32(esp,0x53eab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eab6: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eab9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53eaba: push 0x71d19c
  { uint32_t v=0x71d19cu; esp-=4; W32(esp,v); }
  // 0x53eabf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53eac1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eac3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53eac4: call 0x474260
  esp-=4; W32(esp,0x53eac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eac9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eacc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eace: mov dword ptr [edi + 0x58], 0x149f
  W32((uint32_t)(edi+0x58u),0x149fu);
  // 0x53ead5: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53eade: call 0x538290
  esp-=4; W32(esp,0x53eae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eae3: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53eaea: jmp 0x53eb56
  goto L_0053eb56;
L_0053eaec:;
  // 0x53eaec: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eaee: call 0x538290
  esp-=4; W32(esp,0x53eaf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eaf4: call 0x4752b0
  esp-=4; W32(esp,0x53eaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eafc: cmp ax, 0xc
  { uint32_t a=(eax&0xffffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53eb00: jb 0x53eb56
  if ((fa<fb)) goto L_0053eb56;
  // 0x53eb02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eb04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eb06: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53eb0b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eb0c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53eb11: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53eb16: call 0x46cdf0
  esp-=4; W32(esp,0x53eb1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb1b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb1e: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53eb25: jmp 0x53eb56
  goto L_0053eb56;
L_0053eb27:;
  // 0x53eb27: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eb29: call 0x538290
  esp-=4; W32(esp,0x53eb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eb2f: call 0x475250
  esp-=4; W32(esp,0x53eb34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb34: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53eb39: je 0x53eb56
  if ((fr==0)) goto L_0053eb56;
  // 0x53eb3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53eb3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53eb3e: call 0x5d2550
  esp-=4; W32(esp,0x53eb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb43: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53eb46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53eb47: call 0x472fe0
  esp-=4; W32(esp,0x53eb4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb4c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb4f: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053eb56:;
  // 0x53eb56: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53eb59: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53eb5f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eb62: call 0x60d8e0
  esp-=4; W32(esp,0x53eb67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53eb67: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53eb6d: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53eb73: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53eb75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53eb77: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53eb79: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53eb7b: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53eb81: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53eb83: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53eb85: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53eb88: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53eb8b: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eb8e: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53eb91: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eb94: fstp st(0)
  y1=y1; (void)0;
  // 0x53eb96: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eb99: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53eb9c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53eb9f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eba2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53eba5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53eba8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ebab: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ebae: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ebb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebb2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53ebb6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ebb7: call 0x60bf30
  esp-=4; W32(esp,0x53ebbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ebbc: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ebc2: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53ebc6: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ebcb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ebcd: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ebd2: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53ebd6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53ebda: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ebdd: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ebe0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebe1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebe2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ebe4: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ebe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebec: call 0x5d2310
  esp-=4; W32(esp,0x53ebf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ebf1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ebf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ebf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ebf6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ebf7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ebfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ed90:;
  // 0x53ed90: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x53ed97: cmp ecx, 0x25
  { uint32_t a=ecx, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ed9a: ja 0x53ee76
  if ((fa>fb)) goto L_0053ee76;
  // 0x53eda0: jmp dword ptr [ecx*4 + 0x53ee78]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53ee78u)); switch (t) { case 0x53eda7u: goto L_0053eda7; case 0x53edacu: goto L_0053edac; case 0x53edb1u: goto L_0053edb1; case 0x53edb6u: goto L_0053edb6; case 0x53edc4u: goto L_0053edc4; case 0x53edd2u: goto L_0053edd2; case 0x53edd7u: goto L_0053edd7; case 0x53eddcu: goto L_0053eddc; case 0x53ede1u: goto L_0053ede1; case 0x53ede6u: goto L_0053ede6; case 0x53edebu: goto L_0053edeb; case 0x53edf0u: goto L_0053edf0; case 0x53edf5u: goto L_0053edf5; case 0x53edfau: goto L_0053edfa; case 0x53edffu: goto L_0053edff; case 0x53ee04u: goto L_0053ee04; case 0x53ee09u: goto L_0053ee09; case 0x53ee0eu: goto L_0053ee0e; case 0x53ee13u: goto L_0053ee13; case 0x53ee18u: goto L_0053ee18; case 0x53ee1du: goto L_0053ee1d; case 0x53ee22u: goto L_0053ee22; case 0x53ee27u: goto L_0053ee27; case 0x53ee2cu: goto L_0053ee2c; case 0x53ee31u: goto L_0053ee31; case 0x53ee36u: goto L_0053ee36; case 0x53ee3bu: goto L_0053ee3b; case 0x53ee40u: goto L_0053ee40; case 0x53ee45u: goto L_0053ee45; case 0x53ee4au: goto L_0053ee4a; case 0x53ee4fu: goto L_0053ee4f; case 0x53ee54u: goto L_0053ee54; case 0x53ee59u: goto L_0053ee59; case 0x53ee5eu: goto L_0053ee5e; case 0x53ee63u: goto L_0053ee63; case 0x53ee68u: goto L_0053ee68; case 0x53ee6du: goto L_0053ee6d; case 0x53ee76u: goto L_0053ee76; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053eda7:;
  // 0x53eda7: jmp 0x538b20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538b20(c); return;
L_0053edac:;
  // 0x53edac: jmp 0x53c7c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053c7c0(c); return;
L_0053edb1:;
  // 0x53edb1: jmp 0x53cc90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053cc90(c); return;
L_0053edb6:;
  // 0x53edb6: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x53edbb: call 0x53d030
  esp-=4; W32(esp,0x53edc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053d030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53edc0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53edc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053edc4:;
  // 0x53edc4: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x53edc9: call 0x53d200
  esp-=4; W32(esp,0x53edceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53edce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53edd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053edd2:;
  // 0x53edd2: jmp 0x539730
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539730(c); return;
L_0053edd7:;
  // 0x53edd7: jmp 0x53e030
  goto L_0053e030;
L_0053eddc:;
  // 0x53eddc: jmp 0x53e2b0
  goto L_0053e2b0;
L_0053ede1:;
  // 0x53ede1: jmp 0x53e4d0
  goto L_0053e4d0;
L_0053ede6:;
  // 0x53ede6: jmp 0x53e6c0
  goto L_0053e6c0;
L_0053edeb:;
  // 0x53edeb: jmp 0x53e870
  goto L_0053e870;
L_0053edf0:;
  // 0x53edf0: jmp 0x53ea40
  goto L_0053ea40;
L_0053edf5:;
  // 0x53edf5: jmp 0x539940
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539940(c); return;
L_0053edfa:;
  // 0x53edfa: jmp 0x539ab0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539ab0(c); return;
L_0053edff:;
  // 0x53edff: jmp 0x539c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539c40(c); return;
L_0053ee04:;
  // 0x53ee04: jmp 0x539db0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539db0(c); return;
L_0053ee09:;
  // 0x53ee09: jmp 0x539f20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539f20(c); return;
L_0053ee0e:;
  // 0x53ee0e: jmp 0x53a090
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a090(c); return;
L_0053ee13:;
  // 0x53ee13: jmp 0x53a200
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a200(c); return;
L_0053ee18:;
  // 0x53ee18: jmp 0x53d9e0
  goto L_0053d9e0;
L_0053ee1d:;
  // 0x53ee1d: jmp 0x53db40
  goto L_0053db40;
L_0053ee22:;
  // 0x53ee22: jmp 0x53dcd0
  goto L_0053dcd0;
L_0053ee27:;
  // 0x53ee27: jmp 0x53de50
  goto L_0053de50;
L_0053ee2c:;
  // 0x53ee2c: jmp 0x53a370
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a370(c); return;
L_0053ee31:;
  // 0x53ee31: jmp 0x53a480
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a480(c); return;
L_0053ee36:;
  // 0x53ee36: jmp 0x53a590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a590(c); return;
L_0053ee3b:;
  // 0x53ee3b: jmp 0x53a690
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a690(c); return;
L_0053ee40:;
  // 0x53ee40: jmp 0x53a790
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a790(c); return;
L_0053ee45:;
  // 0x53ee45: jmp 0x53a8c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a8c0(c); return;
L_0053ee4a:;
  // 0x53ee4a: jmp 0x53aa10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053aa10(c); return;
L_0053ee4f:;
  // 0x53ee4f: jmp 0x53ab40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ab40(c); return;
L_0053ee54:;
  // 0x53ee54: jmp 0x53ac90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ac90(c); return;
L_0053ee59:;
  // 0x53ee59: jmp 0x53ade0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ade0(c); return;
L_0053ee5e:;
  // 0x53ee5e: jmp 0x53aed0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053aed0(c); return;
L_0053ee63:;
  // 0x53ee63: jmp 0x53afd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053afd0(c); return;
L_0053ee68:;
  // 0x53ee68: jmp 0x53b0c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b0c0(c); return;
L_0053ee6d:;
  // 0x53ee6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ee6e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53ee70: call 0x5382d0
  esp-=4; W32(esp,0x53ee75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005382d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ee75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0053ee76:;
  // 0x53ee76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ef10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0053ef10;
L_0053d9e0:;
  // 0x53d9e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53d9e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53d9e4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53d9e6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53d9ed: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53d9f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53d9f1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53d9f4: je 0x53da59
  if ((fa==fb)) goto L_0053da59;
  // 0x53d9f6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d9f7: je 0x53da91
  if (zf) goto L_0053da91;
  // 0x53d9fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53d9fe: jne 0x53da98
  if (!zf) goto L_0053da98;
  // 0x53da04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53da05: call 0x475250
  esp-=4; W32(esp,0x53da0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53da0f: je 0x53da98
  if ((fr==0)) goto L_0053da98;
  // 0x53da15: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53da1b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53da21: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53da23: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53da26: jp 0x53da3d
  if (pf) goto L_0053da3d;
  // 0x53da28: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53da2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da2b: call 0x5d2550
  esp-=4; W32(esp,0x53da30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da30: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53da32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da33: call 0x5d2530
  esp-=4; W32(esp,0x53da38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da38: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da3b: jmp 0x53da98
  goto L_0053da98;
L_0053da3d:;
  // 0x53da3d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53da3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da40: call 0x5d2550
  esp-=4; W32(esp,0x53da45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da45: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53da47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53da48: call 0x5d2530
  esp-=4; W32(esp,0x53da4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da4d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da50: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53da52: call 0x53b310
  esp-=4; W32(esp,0x53da57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da57: jmp 0x53da98
  goto L_0053da98;
L_0053da59:;
  // 0x53da59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53da5a: call 0x473b20
  esp-=4; W32(esp,0x53da5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53da60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53da63: push 0x71d238
  { uint32_t v=0x71d238u; esp-=4; W32(esp,v); }
  // 0x53da68: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53da6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53da6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53da6d: call 0x474260
  esp-=4; W32(esp,0x53da72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da72: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53da75: mov dword ptr [esi + 0x58], 0x14ac
  W32((uint32_t)(esi+0x58u),0x14acu);
  // 0x53da7c: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53da85: call 0x538590
  esp-=4; W32(esp,0x53da8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53da8a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053da91:;
  // 0x53da91: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053da98:;
  // 0x53da98: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53da9b: call 0x60d8e0
  esp-=4; W32(esp,0x53daa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53daa0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53daa6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53daac: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53daae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dab0: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53dab2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53dab4: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53daba: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53dabc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dabe: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53dac1: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dac4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53dac7: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53daca: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dacd: fstp st(0)
  y1=y1; (void)0;
  // 0x53dacf: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dad2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dad5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dad8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dadb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dade: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dae1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dae4: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dae7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53daea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53daeb: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53daef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53daf0: call 0x60bf30
  esp-=4; W32(esp,0x53daf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53daf5: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53dafb: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53daff: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53db04: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53db06: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53db0b: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53db0f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53db13: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53db16: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53db19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53db1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53db1d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53db22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53db23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db25: call 0x5d2310
  esp-=4; W32(esp,0x53db2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db2a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53db2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53db2f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053db40:;
  // 0x53db40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53db44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53db45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53db48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53db4f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53db52: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53db55: je 0x53dbc6
  if ((fa==fb)) goto L_0053dbc6;
  // 0x53db57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53db58: je 0x53dc0e
  if (zf) goto L_0053dc0e;
  // 0x53db5e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53db5f: jne 0x53dc30
  if (!zf) goto L_0053dc30;
  // 0x53db65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53db67: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53db69: call 0x538310
  esp-=4; W32(esp,0x53db6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53db6f: call 0x475250
  esp-=4; W32(esp,0x53db74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db74: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53db77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53db79: je 0x53dc30
  if ((fr==0)) goto L_0053dc30;
  // 0x53db7f: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x53db85: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53db8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53db8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53db90: jp 0x53dbaa
  if (pf) goto L_0053dbaa;
  // 0x53db92: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53db94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db95: call 0x5d2550
  esp-=4; W32(esp,0x53db9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53db9a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53db9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53db9d: call 0x5d2530
  esp-=4; W32(esp,0x53dba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dba2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dba5: jmp 0x53dc30
  goto L_0053dc30;
L_0053dbaa:;
  // 0x53dbaa: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x53dbac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dbad: call 0x5d2550
  esp-=4; W32(esp,0x53dbb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbb2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x53dbb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dbb5: call 0x5d2530
  esp-=4; W32(esp,0x53dbbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dbbd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53dbbf: call 0x53b310
  esp-=4; W32(esp,0x53dbc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbc4: jmp 0x53dc30
  goto L_0053dc30;
L_0053dbc6:;
  // 0x53dbc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dbc7: call 0x473b20
  esp-=4; W32(esp,0x53dbccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dbcd: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dbd0: push 0x71d214
  { uint32_t v=0x71d214u; esp-=4; W32(esp,v); }
  // 0x53dbd5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53dbd7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dbd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dbda: call 0x474260
  esp-=4; W32(esp,0x53dbdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dbdf: mov dword ptr [edi + 0x58], 0x14a9
  W32((uint32_t)(edi+0x58u),0x14a9u);
  // 0x53dbe6: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53dbef: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x53dbf5: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x53dbf7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dbfa: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dbfc: fstp dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x53dc02: call 0x538590
  esp-=4; W32(esp,0x53dc07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc07: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dc0e:;
  // 0x53dc0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dc0f: call 0x4752b0
  esp-=4; W32(esp,0x53dc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dc17: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dc1b: jb 0x53dc30
  if ((fa<fb)) goto L_0053dc30;
  // 0x53dc1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dc1f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dc21: call 0x538310
  esp-=4; W32(esp,0x53dc26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dc29: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dc30:;
  // 0x53dc30: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dc33: call 0x60d8e0
  esp-=4; W32(esp,0x53dc38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53dc38: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53dc3e: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53dc44: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53dc46: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dc48: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53dc4a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53dc4c: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53dc52: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53dc54: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53dc56: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53dc59: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dc5c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dc5f: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53dc62: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc65: fstp st(0)
  y1=y1; (void)0;
  // 0x53dc67: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc6a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc6d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dc70: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc73: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc76: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53dc79: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dc7c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dc7f: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53dc82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dc83: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53dc87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53dc88: call 0x60bf30
  esp-=4; W32(esp,0x53dc8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dc8d: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53dc93: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53dc97: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53dc9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53dc9e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53dca3: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53dca7: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53dcab: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53dcae: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dcb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dcb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcb3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53dcb5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53dcba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dcbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcbd: call 0x5d2310
  esp-=4; W32(esp,0x53dcc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dcc2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dcc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53dcc6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53dcc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53dcc8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dccb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053dcd0:;
  // 0x53dcd0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dcd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dcd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dcd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dcd6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53dcd8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53dcdf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53dce2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dce5: je 0x53dd53
  if ((fa==fb)) goto L_0053dd53;
  // 0x53dce7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53dce8: je 0x53dd8d
  if (zf) goto L_0053dd8d;
  // 0x53dcee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53dcef: jne 0x53ddaf
  if (!zf) goto L_0053ddaf;
  // 0x53dcf5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dcf7: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dcf9: call 0x538310
  esp-=4; W32(esp,0x53dcfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dcfe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dcff: call 0x475250
  esp-=4; W32(esp,0x53dd04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd04: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53dd09: je 0x53ddaf
  if ((fr==0)) goto L_0053ddaf;
  // 0x53dd0f: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x53dd15: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53dd1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53dd1d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53dd20: jp 0x53dd37
  if (pf) goto L_0053dd37;
  // 0x53dd22: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53dd24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd25: call 0x5d2550
  esp-=4; W32(esp,0x53dd2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd2a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53dd2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd2d: call 0x5d2530
  esp-=4; W32(esp,0x53dd32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd35: jmp 0x53ddaf
  goto L_0053ddaf;
L_0053dd37:;
  // 0x53dd37: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53dd39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd3a: call 0x5d2550
  esp-=4; W32(esp,0x53dd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd3f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53dd41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53dd42: call 0x5d2530
  esp-=4; W32(esp,0x53dd47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd4a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53dd4c: call 0x53b310
  esp-=4; W32(esp,0x53dd51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd51: jmp 0x53ddaf
  goto L_0053ddaf;
L_0053dd53:;
  // 0x53dd53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dd54: call 0x473b20
  esp-=4; W32(esp,0x53dd59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dd5a: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53dd5d: push 0x71d220
  { uint32_t v=0x71d220u; esp-=4; W32(esp,v); }
  // 0x53dd62: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53dd64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dd66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dd67: call 0x474260
  esp-=4; W32(esp,0x53dd6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd6c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd6f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53dd71: mov dword ptr [edi + 0x58], 0x14aa
  W32((uint32_t)(edi+0x58u),0x14aau);
  // 0x53dd78: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53dd81: call 0x538590
  esp-=4; W32(esp,0x53dd86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd86: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053dd8d:;
  // 0x53dd8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53dd8e: call 0x4752b0
  esp-=4; W32(esp,0x53dd93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dd93: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dd96: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53dd9a: jb 0x53ddaf
  if ((fa<fb)) goto L_0053ddaf;
  // 0x53dd9c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dd9e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53dda0: call 0x538310
  esp-=4; W32(esp,0x53dda5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dda5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dda8: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053ddaf:;
  // 0x53ddaf: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ddb2: call 0x60d8e0
  esp-=4; W32(esp,0x53ddb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ddb7: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53ddbd: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53ddc3: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53ddc5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ddc7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53ddc9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53ddcb: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53ddd1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53ddd3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53ddd5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53ddd8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53dddb: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ddde: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53dde1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53dde4: fstp st(0)
  y1=y1; (void)0;
  // 0x53dde6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53dde9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddec: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ddef: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ddf2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddf5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ddf8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ddfb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ddfe: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53de01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de02: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53de06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53de07: call 0x60bf30
  esp-=4; W32(esp,0x53de0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de0c: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53de12: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53de16: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53de1b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53de1d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53de22: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53de26: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53de2a: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53de2d: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53de30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de32: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53de34: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53de39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53de3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de3c: call 0x5d2310
  esp-=4; W32(esp,0x53de41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de41: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53de45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53de46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53de47: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053de50:;
  // 0x53de50: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53de54: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53de56: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53de5d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53de60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de61: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53de64: je 0x53dec9
  if ((fa==fb)) goto L_0053dec9;
  // 0x53de66: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53de67: je 0x53df01
  if (zf) goto L_0053df01;
  // 0x53de6d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53de6e: jne 0x53df08
  if (!zf) goto L_0053df08;
  // 0x53de74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53de75: call 0x475250
  esp-=4; W32(esp,0x53de7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53de7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53de7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53de7f: je 0x53df08
  if ((fr==0)) goto L_0053df08;
  // 0x53de85: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53de8b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53de91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53de93: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53de96: jp 0x53dead
  if (pf) goto L_0053dead;
  // 0x53de98: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53de9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53de9b: call 0x5d2550
  esp-=4; W32(esp,0x53dea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dea0: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53dea2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53dea3: call 0x5d2530
  esp-=4; W32(esp,0x53dea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dea8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53deab: jmp 0x53df08
  goto L_0053df08;
L_0053dead:;
  // 0x53dead: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x53deaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53deb0: call 0x5d2550
  esp-=4; W32(esp,0x53deb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53deb5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53deb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53deb8: call 0x5d2530
  esp-=4; W32(esp,0x53debdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53debd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dec0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53dec2: call 0x53b310
  esp-=4; W32(esp,0x53dec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dec7: jmp 0x53df08
  goto L_0053df08;
L_0053dec9:;
  // 0x53dec9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53deca: call 0x473b20
  esp-=4; W32(esp,0x53decfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53decf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ded0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ded3: push 0x71d22c
  { uint32_t v=0x71d22cu; esp-=4; W32(esp,v); }
  // 0x53ded8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53deda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53dedc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53dedd: call 0x474260
  esp-=4; W32(esp,0x53dee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53dee2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dee5: mov dword ptr [esi + 0x58], 0x14ab
  W32((uint32_t)(esi+0x58u),0x14abu);
  // 0x53deec: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53def5: call 0x538590
  esp-=4; W32(esp,0x53defau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53defa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053df01:;
  // 0x53df01: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053df08:;
  // 0x53df08: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df0b: call 0x60d8e0
  esp-=4; W32(esp,0x53df10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53df10: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53df16: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53df1c: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53df1e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53df20: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53df22: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53df24: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53df2a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53df2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53df2e: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53df31: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53df34: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df37: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53df3a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df3d: fstp st(0)
  y1=y1; (void)0;
  // 0x53df3f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df42: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df45: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53df48: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df4b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df4e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53df51: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53df54: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53df57: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53df5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df5b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53df5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53df60: call 0x60bf30
  esp-=4; W32(esp,0x53df65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53df65: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53df6b: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53df6f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53df74: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53df76: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53df7b: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53df7f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53df83: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53df86: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53df89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df8b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53df8d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53df92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53df93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53df95: call 0x5d2310
  esp-=4; W32(esp,0x53df9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53df9a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53df9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53df9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53df9f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53dfa2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e030:;
  // 0x53e030: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e033: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e034: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e035: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e037: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e03a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e03c: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x53e043: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x53e046: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e049: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e04a: ja 0x53e148
  if ((fa>fb)) goto L_0053e148;
  // 0x53e050: jmp dword ptr [ecx*4 + 0x53e294]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53e294u)); switch (t) { case 0x53e057u: goto L_0053e057; case 0x53e05fu: goto L_0053e05f; case 0x53e0a9u: goto L_0053e0a9; case 0x53e0eeu: goto L_0053e0ee; case 0x53e11fu: goto L_0053e11f; case 0x53e130u: goto L_0053e130; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e057:;
  // 0x53e057: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e058: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
L_0053e05f:;
  // 0x53e05f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e061: call 0x53dfb0
  esp-=4; W32(esp,0x53e066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e066: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e068: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e06e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e071: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e072: call 0x473b20
  esp-=4; W32(esp,0x53e077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e077: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e07a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e07b: push 0x71d2d4
  { uint32_t v=0x71d2d4u; esp-=4; W32(esp,v); }
  // 0x53e080: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e084: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e085: call 0x474260
  esp-=4; W32(esp,0x53e08au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e08a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e08d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53e094: mov dword ptr [esi + 0x58], 0x14b9
  W32((uint32_t)(esi+0x58u),0x14b9u);
  // 0x53e09b: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e0a4: jmp 0x53e148
  goto L_0053e148;
L_0053e0a9:;
  // 0x53e0a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e0aa: call 0x475250
  esp-=4; W32(esp,0x53e0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e0b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e0b4: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e0ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x53e0bc: mov edi, 0x14b8
  edi=(uint32_t)(0x14b8u);
  // 0x53e0c1: call 0x5383d0
  esp-=4; W32(esp,0x53e0c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005383d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0c6: cmp word ptr [esi + 0xb0], 2
  { uint32_t a=R16((uint32_t)(esi+0xb0u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e0ce: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53e0d5: je 0x53e0e5
  if ((fa==fb)) goto L_0053e0e5;
  // 0x53e0d7: call 0x538590
  esp-=4; W32(esp,0x53e0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e0dc: mov word ptr [esi + 0xb0], 1
  W16((uint32_t)(esi+0xb0u),0x1u);
L_0053e0e5:;
  // 0x53e0e5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53e0ec: jmp 0x53e148
  goto L_0053e148;
L_0053e0ee:;
  // 0x53e0ee: call 0x60d8e0
  esp-=4; W32(esp,0x53e0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e0f3: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x53e0f6: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x53e0fb: mov edi, 0x14ba
  edi=(uint32_t)(0x14bau);
  // 0x53e100: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x53e103: call 0x5383d0
  esp-=4; W32(esp,0x53e108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005383d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e108: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53e10f: call 0x538590
  esp-=4; W32(esp,0x53e114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e114: mov word ptr [esi + 0x154], 4
  W16((uint32_t)(esi+0x154u),0x4u);
  // 0x53e11d: jmp 0x53e148
  goto L_0053e148;
L_0053e11f:;
  // 0x53e11f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e120: call 0x475250
  esp-=4; W32(esp,0x53e125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e125: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e128: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e12a: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e12c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e12e: jmp 0x53e13f
  goto L_0053e13f;
L_0053e130:;
  // 0x53e130: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e131: call 0x475250
  esp-=4; W32(esp,0x53e136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e136: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e139: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e13b: je 0x53e148
  if ((fr==0)) goto L_0053e148;
  // 0x53e13d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0053e13f:;
  // 0x53e13f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e140: call 0x5d2550
  esp-=4; W32(esp,0x53e145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e145: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053e148:;
  // 0x53e148: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e14b: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x53e151: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e154: call 0x60d8e0
  esp-=4; W32(esp,0x53e159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e159: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53e15f: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e165: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x53e16a: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e16c: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x53e171: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53e175: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e177: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53e179: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53e17b: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e181: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e183: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e185: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53e188: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e18b: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e18d: fstp st(0)
  y1=y1; (void)0;
  // 0x53e18f: call 0x5389c0
  esp-=4; W32(esp,0x53e194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005389c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e194: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e197: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e199: je 0x53e223
  if ((fr==0)) goto L_0053e223;
  // 0x53e19f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53e1a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e1a2: call 0x5d2550
  esp-=4; W32(esp,0x53e1a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1a7: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x53e1ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e1ac: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e1af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e1b0: call 0x60bf30
  esp-=4; W32(esp,0x53e1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1b5: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e1b8: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e1bb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1be: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1c1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1c4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e1c7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1ca: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1cd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e1d0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e1d3: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e1d6: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e1d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e1da: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53e1de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e1df: call 0x60bf30
  esp-=4; W32(esp,0x53e1e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e1e4: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e1ea: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x53e1ee: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e1f3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e1f5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e1fa: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x53e1fe: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x53e202: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e205: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e208: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e209: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e20a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e20c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e211: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e212: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e214: call 0x5d2310
  esp-=4; W32(esp,0x53e219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e219: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e21c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e21d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e21e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e21f: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e223:;
  // 0x53e223: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e226: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x53e229: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e22c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e22f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e232: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e235: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e238: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e23b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e23e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e241: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e244: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e247: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e248: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53e24c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e24d: call 0x60bf30
  esp-=4; W32(esp,0x53e252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e252: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e258: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x53e25c: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e261: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e263: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e268: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e26c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e270: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e273: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e276: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e277: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e278: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e27a: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e27f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e280: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e281: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e282: call 0x5d2310
  esp-=4; W32(esp,0x53e287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e287: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e28a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e28b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e28c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e28d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e290: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e2b0:;
  // 0x53e2b0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e2b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e2b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e2b6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53e2b8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53e2bf: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e2c2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e2c5: ja 0x53e411
  if ((fa>fb)) goto L_0053e411;
  // 0x53e2cb: jmp dword ptr [eax*4 + 0x53e4b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53e4b8u)); switch (t) { case 0x53e2d2u: goto L_0053e2d2; case 0x53e2e9u: goto L_0053e2e9; case 0x53e35fu: goto L_0053e35f; case 0x53e3beu: goto L_0053e3be; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e2d2:;
  // 0x53e2d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2d3: call 0x4b5eb0
  esp-=4; W32(esp,0x53e2d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e2d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e2db: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e2dd: call 0x538590
  esp-=4; W32(esp,0x53e2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e2e2: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053e2e9:;
  // 0x53e2e9: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e2ec: call 0x60d8e0
  esp-=4; W32(esp,0x53e2f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e2f1: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e2f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e2f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e2fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e2fc: call 0x5d2a40
  esp-=4; W32(esp,0x53e301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e301: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e304: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e306: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e307: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e308: call 0x5d2260
  esp-=4; W32(esp,0x53e30du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e30d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e310: call 0x53dfb0
  esp-=4; W32(esp,0x53e315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e315: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e317: je 0x53e411
  if ((fr==0)) goto L_0053e411;
  // 0x53e31d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e320: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e321: call 0x473b20
  esp-=4; W32(esp,0x53e326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e326: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e32a: push 0x71d184
  { uint32_t v=0x71d184u; esp-=4; W32(esp,v); }
  // 0x53e32f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e331: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e333: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e334: call 0x474260
  esp-=4; W32(esp,0x53e339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e339: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e33c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e33e: mov dword ptr [edi + 0x58], 0x149d
  W32((uint32_t)(edi+0x58u),0x149du);
  // 0x53e345: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53e34e: call 0x538120
  esp-=4; W32(esp,0x53e353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e353: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e35a: jmp 0x53e411
  goto L_0053e411;
L_0053e35f:;
  // 0x53e35f: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e362: call 0x60d8e0
  esp-=4; W32(esp,0x53e367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e367: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e36d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e36e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e371: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e372: call 0x5d2a40
  esp-=4; W32(esp,0x53e377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e377: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e37a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e37c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e37d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e37e: call 0x5d2260
  esp-=4; W32(esp,0x53e383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e383: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e385: call 0x538120
  esp-=4; W32(esp,0x53e38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e38a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e38b: call 0x4752b0
  esp-=4; W32(esp,0x53e390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e390: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e393: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e397: jb 0x53e411
  if ((fa<fb)) goto L_0053e411;
  // 0x53e399: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e39b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e39d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53e3a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3a3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53e3a8: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53e3ad: call 0x46cdf0
  esp-=4; W32(esp,0x53e3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3b2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e3b5: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e3bc: jmp 0x53e411
  goto L_0053e411;
L_0053e3be:;
  // 0x53e3be: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e3c1: call 0x60d8e0
  esp-=4; W32(esp,0x53e3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e3c6: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e3cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e3cd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e3d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3d1: call 0x5d2a40
  esp-=4; W32(esp,0x53e3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e3d6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e3d9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e3db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e3dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e3dd: call 0x5d2260
  esp-=4; W32(esp,0x53e3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3e2: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e3e4: call 0x538120
  esp-=4; W32(esp,0x53e3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e3ea: call 0x475250
  esp-=4; W32(esp,0x53e3efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3ef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e3f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e3f4: je 0x53e411
  if ((fr==0)) goto L_0053e411;
  // 0x53e3f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e3f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e3f9: call 0x5d2550
  esp-=4; W32(esp,0x53e3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e3fe: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53e401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e402: call 0x472fe0
  esp-=4; W32(esp,0x53e407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e407: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e40a: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053e411:;
  // 0x53e411: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e414: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x53e41a: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e41d: call 0x60d8e0
  esp-=4; W32(esp,0x53e422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e422: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53e428: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e42e: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e430: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e432: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53e434: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53e436: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e43c: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e43e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e440: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53e443: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e446: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e449: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53e44c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e44f: fstp st(0)
  y1=y1; (void)0;
  // 0x53e451: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e454: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e457: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e45a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e45d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e460: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e463: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e466: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e469: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e46c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e46d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e471: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e472: call 0x60bf30
  esp-=4; W32(esp,0x53e477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e477: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e47d: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53e481: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e486: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e488: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e48d: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e491: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e495: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e498: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e49c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e49d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e49f: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e4a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e4a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4a7: call 0x5d2310
  esp-=4; W32(esp,0x53e4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e4ac: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4af: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e4b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e4b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e4b2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e4d0:;
  // 0x53e4d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e4d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e4d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e4d6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53e4d8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53e4df: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e4e2: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e4e5: ja 0x53e5ff
  if ((fa>fb)) goto L_0053e5ff;
  // 0x53e4eb: jmp dword ptr [eax*4 + 0x53e6a4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53e6a4u)); switch (t) { case 0x53e4f2u: goto L_0053e4f2; case 0x53e509u: goto L_0053e509; case 0x53e57fu: goto L_0053e57f; case 0x53e595u: goto L_0053e595; case 0x53e5d0u: goto L_0053e5d0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053e4f2:;
  // 0x53e4f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e4f3: call 0x4b5eb0
  esp-=4; W32(esp,0x53e4f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e4f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e4fb: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53e4fd: call 0x538590
  esp-=4; W32(esp,0x53e502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e502: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053e509:;
  // 0x53e509: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e50c: call 0x60d8e0
  esp-=4; W32(esp,0x53e511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e511: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e517: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e518: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e51b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e51c: call 0x5d2a40
  esp-=4; W32(esp,0x53e521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e521: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e524: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53e526: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e527: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e528: call 0x5d2260
  esp-=4; W32(esp,0x53e52du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e52d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e530: call 0x53dfb0
  esp-=4; W32(esp,0x53e535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e535: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e537: je 0x53e5ff
  if ((fr==0)) goto L_0053e5ff;
  // 0x53e53d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e541: call 0x473b20
  esp-=4; W32(esp,0x53e546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e546: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e54a: push 0x71d190
  { uint32_t v=0x71d190u; esp-=4; W32(esp,v); }
  // 0x53e54f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e551: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e553: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e554: call 0x474260
  esp-=4; W32(esp,0x53e559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e559: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e55c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e55e: mov dword ptr [edi + 0x58], 0x149e
  W32((uint32_t)(edi+0x58u),0x149eu);
  // 0x53e565: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53e56e: call 0x538160
  esp-=4; W32(esp,0x53e573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e573: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e57a: jmp 0x53e5ff
  goto L_0053e5ff;
L_0053e57f:;
  // 0x53e57f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e581: call 0x538160
  esp-=4; W32(esp,0x53e586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e586: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e587: call 0x4752b0
  esp-=4; W32(esp,0x53e58cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e58c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e58f: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53e593: jmp 0x53e5a9
  goto L_0053e5a9;
L_0053e595:;
  // 0x53e595: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e597: call 0x538160
  esp-=4; W32(esp,0x53e59cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e59c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e59d: call 0x4752b0
  esp-=4; W32(esp,0x53e5a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5a5: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0053e5a9:;
  // 0x53e5a9: jb 0x53e5ff
  if (cf) goto L_0053e5ff;
  // 0x53e5ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e5ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e5af: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53e5b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e5b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53e5ba: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53e5bf: call 0x46cdf0
  esp-=4; W32(esp,0x53e5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5c4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5c7: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53e5ce: jmp 0x53e5ff
  goto L_0053e5ff;
L_0053e5d0:;
  // 0x53e5d0: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53e5d2: call 0x538160
  esp-=4; W32(esp,0x53e5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e5d8: call 0x475250
  esp-=4; W32(esp,0x53e5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e5e2: je 0x53e5ff
  if ((fr==0)) goto L_0053e5ff;
  // 0x53e5e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e5e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e5e7: call 0x5d2550
  esp-=4; W32(esp,0x53e5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5ec: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53e5ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e5f0: call 0x472fe0
  esp-=4; W32(esp,0x53e5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e5f5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e5f8: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053e5ff:;
  // 0x53e5ff: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e602: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e608: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e60b: call 0x60d8e0
  esp-=4; W32(esp,0x53e610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e610: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53e616: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e61c: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e61e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e620: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53e622: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53e624: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53e62a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e62c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e62e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53e631: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e634: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e637: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e63a: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e63d: fstp st(0)
  y1=y1; (void)0;
  // 0x53e63f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e642: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e645: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e648: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e64b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e64e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e651: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e654: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e657: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e65a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e65b: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e65f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e660: call 0x60bf30
  esp-=4; W32(esp,0x53e665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e665: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e66b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53e66f: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e674: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e676: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e67b: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53e67f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53e683: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e686: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53e689: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e68a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e68b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e68d: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e693: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e694: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e695: call 0x5d2310
  esp-=4; W32(esp,0x53e69au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e69a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e69d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e69e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e69f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e6a0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e6a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e6c0:;
  // 0x53e6c0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e6c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e6c5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e6c7: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53e6ce: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e6d1: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e6d4: je 0x53e728
  if ((fa==fb)) goto L_0053e728;
  // 0x53e6d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e6d7: je 0x53e73d
  if (zf) goto L_0053e73d;
  // 0x53e6d9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e6da: jne 0x53e7be
  if (!zf) goto L_0053e7be;
  // 0x53e6e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6e3: call 0x4b5ef0
  esp-=4; W32(esp,0x53e6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6ea: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x53e6ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e6f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6f2: call 0x4b5f10
  esp-=4; W32(esp,0x53e6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e6f8: call 0x475250
  esp-=4; W32(esp,0x53e6fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e6fd: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e700: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e702: je 0x53e7be
  if ((fr==0)) goto L_0053e7be;
  // 0x53e708: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e70a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e70b: call 0x5d2550
  esp-=4; W32(esp,0x53e710u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e710: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e714: call 0x472fe0
  esp-=4; W32(esp,0x53e719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e719: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e71c: mov dword ptr [esi + 0x6c], 0x3f800000
  W32((uint32_t)(esi+0x6cu),0x3f800000u);
  // 0x53e723: jmp 0x53e7be
  goto L_0053e7be;
L_0053e728:;
  // 0x53e728: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e729: call 0x4b5eb0
  esp-=4; W32(esp,0x53e72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e72e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e731: call 0x538590
  esp-=4; W32(esp,0x53e736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e736: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e73d:;
  // 0x53e73d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e73e: lea edi, [ebx + 0x14]
  edi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e741: call 0x60d8e0
  esp-=4; W32(esp,0x53e746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e746: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e74c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e74d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e750: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e751: call 0x5d2a40
  esp-=4; W32(esp,0x53e756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e756: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e759: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x53e75b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e75c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e75d: call 0x5d2260
  esp-=4; W32(esp,0x53e762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e762: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e765: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e767: call 0x53dfb0
  esp-=4; W32(esp,0x53e76cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e76c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e76e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53e76f: je 0x53e7be
  if ((fr==0)) goto L_0053e7be;
  // 0x53e771: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e774: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e775: call 0x473b20
  esp-=4; W32(esp,0x53e77au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e77a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e77b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e77e: push 0x71d1a8
  { uint32_t v=0x71d1a8u; esp-=4; W32(esp,v); }
  // 0x53e783: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e785: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e787: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e788: call 0x474260
  esp-=4; W32(esp,0x53e78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e78d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e78f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e790: mov dword ptr [esi + 0x58], 0x14a0
  W32((uint32_t)(esi+0x58u),0x14a0u);
  // 0x53e797: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e7a0: call 0x4b5ef0
  esp-=4; W32(esp,0x53e7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e7a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e7a7: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x53e7ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e7ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e7af: call 0x4b5f10
  esp-=4; W32(esp,0x53e7b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e7b4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e7b7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e7be:;
  // 0x53e7be: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e7c1: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e7c7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e7ca: call 0x60d8e0
  esp-=4; W32(esp,0x53e7cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e7cf: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x53e7d5: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53e7db: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e7dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e7df: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x53e7e1: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x53e7e3: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x53e7e9: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e7eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e7ed: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x53e7f0: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e7f3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e7f6: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e7f9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e7fc: fstp st(0)
  y1=y1; (void)0;
  // 0x53e7fe: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e801: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e804: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e807: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e80a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e80d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e810: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e813: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e816: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e81a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53e81e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e81f: call 0x60bf30
  esp-=4; W32(esp,0x53e824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e824: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53e82a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53e82e: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53e833: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e835: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e83a: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53e83e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53e842: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53e845: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e848: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e849: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e84a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53e84c: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53e851: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e853: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e854: call 0x5d2310
  esp-=4; W32(esp,0x53e859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e859: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e85c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53e85d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53e85e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e861: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053e870:;
  // 0x53e870: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e873: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e874: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e875: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53e877: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53e87e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e881: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e884: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e885: je 0x53e8f0
  if ((fa==fb)) goto L_0053e8f0;
  // 0x53e887: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e888: je 0x53e905
  if (zf) goto L_0053e905;
  // 0x53e88a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53e88b: jne 0x53e99b
  if (!zf) goto L_0053e99b;
  // 0x53e891: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e893: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e894: call 0x4b5ef0
  esp-=4; W32(esp,0x53e899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e899: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e89b: push 0xb7
  { uint32_t v=0xb7u; esp-=4; W32(esp,v); }
  // 0x53e8a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e8a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8a3: call 0x4b5f10
  esp-=4; W32(esp,0x53e8a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8ab: call 0x4b5ef0
  esp-=4; W32(esp,0x53e8b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8b2: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x53e8b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e8b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8ba: call 0x4b5f10
  esp-=4; W32(esp,0x53e8bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8c0: call 0x475250
  esp-=4; W32(esp,0x53e8c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8c5: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e8ca: je 0x53e99b
  if ((fr==0)) goto L_0053e99b;
  // 0x53e8d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e8d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53e8d3: call 0x5d2550
  esp-=4; W32(esp,0x53e8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8d8: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x53e8db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e8dc: call 0x472fe0
  esp-=4; W32(esp,0x53e8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8e4: mov dword ptr [esi + 0x6c], 0x3f800000
  W32((uint32_t)(esi+0x6cu),0x3f800000u);
  // 0x53e8eb: jmp 0x53e99b
  goto L_0053e99b;
L_0053e8f0:;
  // 0x53e8f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e8f1: call 0x4b5eb0
  esp-=4; W32(esp,0x53e8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e8f9: call 0x538590
  esp-=4; W32(esp,0x53e8feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e8fe: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e905:;
  // 0x53e905: lea edi, [ebx + 0x14]
  edi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53e908: call 0x60d8e0
  esp-=4; W32(esp,0x53e90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e90d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53e913: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e914: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e917: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e918: call 0x5d2a40
  esp-=4; W32(esp,0x53e91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e91d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53e920: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x53e922: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53e923: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53e924: call 0x5d2260
  esp-=4; W32(esp,0x53e929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e929: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e92c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x53e92e: call 0x53dfb0
  esp-=4; W32(esp,0x53e933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e933: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53e935: je 0x53e99b
  if ((fr==0)) goto L_0053e99b;
  // 0x53e937: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e93a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e93b: call 0x473b20
  esp-=4; W32(esp,0x53e940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e941: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e944: push 0x71d1b4
  { uint32_t v=0x71d1b4u; esp-=4; W32(esp,v); }
  // 0x53e949: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53e94b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e94d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e94e: call 0x474260
  esp-=4; W32(esp,0x53e953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e953: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e955: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e956: mov dword ptr [esi + 0x58], 0x14a1
  W32((uint32_t)(esi+0x58u),0x14a1u);
  // 0x53e95d: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53e966: call 0x4b5ef0
  esp-=4; W32(esp,0x53e96bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e96b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e96d: push 0xb7
  { uint32_t v=0xb7u; esp-=4; W32(esp,v); }
  // 0x53e972: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e974: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e975: call 0x4b5f10
  esp-=4; W32(esp,0x53e97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e97a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e97c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e97d: call 0x4b5ef0
  esp-=4; W32(esp,0x53e982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e982: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53e984: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x53e989: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53e98b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53e98c: call 0x4b5f10
  esp-=4; W32(esp,0x53e991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53e991: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53e994: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053e99b:;
  // 0x53e99b: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53e99e: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53e9a4: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e9a7: call 0x60d8e0
  esp-=4; W32(esp,0x53e9acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53e9ac: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53e9b2: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e9b8: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53e9ba: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e9bc: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53e9be: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53e9c0: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53e9c6: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53e9c8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53e9ca: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53e9cd: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53e9d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53e9d3: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53e9d6: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9d9: fstp st(0)
  y1=y1; (void)0;
  // 0x53e9db: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9de: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9e1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e9e4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9e7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9ea: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53e9ed: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53e9f0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53e9f3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53e9f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53e9f7: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53e9fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53e9fc: call 0x60bf30
  esp-=4; W32(esp,0x53ea01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea01: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ea07: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53ea0b: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ea10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ea12: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ea17: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53ea1b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53ea1f: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ea22: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ea25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea27: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ea29: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ea2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea31: call 0x5d2310
  esp-=4; W32(esp,0x53ea36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea36: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ea3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ea3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ea3c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ea40:;
  // 0x53ea40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ea46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53ea48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x53ea4f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ea52: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ea55: ja 0x53eb56
  if ((fa>fb)) goto L_0053eb56;
  // 0x53ea5b: jmp dword ptr [eax*4 + 0x53ebfc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53ebfcu)); switch (t) { case 0x53ea62u: goto L_0053ea62; case 0x53ea79u: goto L_0053ea79; case 0x53eaecu: goto L_0053eaec; case 0x53eb27u: goto L_0053eb27; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053ea62:;
  // 0x53ea62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea63: call 0x4b5eb0
  esp-=4; W32(esp,0x53ea68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea68: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ea6b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x53ea6d: call 0x538590
  esp-=4; W32(esp,0x53ea72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea72: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0053ea79:;
  // 0x53ea79: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x53ea7c: call 0x60d8e0
  esp-=4; W32(esp,0x53ea81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ea81: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x53ea87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ea88: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53ea8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53ea8c: call 0x5d2a40
  esp-=4; W32(esp,0x53ea91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ea91: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53ea94: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x53ea96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ea97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ea98: call 0x5d2260
  esp-=4; W32(esp,0x53ea9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ea9d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eaa0: call 0x53dfb0
  esp-=4; W32(esp,0x53eaa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53eaa7: je 0x53eb56
  if ((fr==0)) goto L_0053eb56;
  // 0x53eaad: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53eab1: call 0x473b20
  esp-=4; W32(esp,0x53eab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eab6: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eab9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53eaba: push 0x71d19c
  { uint32_t v=0x71d19cu; esp-=4; W32(esp,v); }
  // 0x53eabf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53eac1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eac3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53eac4: call 0x474260
  esp-=4; W32(esp,0x53eac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eac9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eacc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eace: mov dword ptr [edi + 0x58], 0x149f
  W32((uint32_t)(edi+0x58u),0x149fu);
  // 0x53ead5: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
  // 0x53eade: call 0x538290
  esp-=4; W32(esp,0x53eae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eae3: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53eaea: jmp 0x53eb56
  goto L_0053eb56;
L_0053eaec:;
  // 0x53eaec: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eaee: call 0x538290
  esp-=4; W32(esp,0x53eaf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eaf4: call 0x4752b0
  esp-=4; W32(esp,0x53eaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eaf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eafc: cmp ax, 0xc
  { uint32_t a=(eax&0xffffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53eb00: jb 0x53eb56
  if ((fa<fb)) goto L_0053eb56;
  // 0x53eb02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eb04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53eb06: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53eb0b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eb0c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53eb11: push 0x159
  { uint32_t v=0x159u; esp-=4; W32(esp,v); }
  // 0x53eb16: call 0x46cdf0
  esp-=4; W32(esp,0x53eb1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb1b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb1e: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x53eb25: jmp 0x53eb56
  goto L_0053eb56;
L_0053eb27:;
  // 0x53eb27: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x53eb29: call 0x538290
  esp-=4; W32(esp,0x53eb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53eb2f: call 0x475250
  esp-=4; W32(esp,0x53eb34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb34: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53eb39: je 0x53eb56
  if ((fr==0)) goto L_0053eb56;
  // 0x53eb3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53eb3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53eb3e: call 0x5d2550
  esp-=4; W32(esp,0x53eb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb43: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53eb46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53eb47: call 0x472fe0
  esp-=4; W32(esp,0x53eb4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eb4c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53eb4f: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_0053eb56:;
  // 0x53eb56: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x53eb59: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x53eb5f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eb62: call 0x60d8e0
  esp-=4; W32(esp,0x53eb67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53eb67: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53eb6d: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53eb73: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53eb75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53eb77: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x53eb79: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x53eb7b: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x53eb81: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53eb83: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53eb85: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x53eb88: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53eb8b: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53eb8e: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53eb91: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eb94: fstp st(0)
  y1=y1; (void)0;
  // 0x53eb96: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eb99: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53eb9c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53eb9f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53eba2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53eba5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53eba8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ebab: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ebae: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ebb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebb2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53ebb6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ebb7: call 0x60bf30
  esp-=4; W32(esp,0x53ebbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ebbc: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ebc2: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53ebc6: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ebcb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ebcd: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ebd2: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53ebd6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53ebda: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ebdd: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53ebe0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebe1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebe2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ebe4: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ebe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ebea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ebec: call 0x5d2310
  esp-=4; W32(esp,0x53ebf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ebf1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ebf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ebf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ebf6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53ebf7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ebfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ef10:;
  // 0x53ef10: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x53ef17: cmp ecx, 0x25
  { uint32_t a=ecx, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ef1a: ja 0x53eff6
  if ((fa>fb)) goto L_0053eff6;
  // 0x53ef20: jmp dword ptr [ecx*4 + 0x53eff8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53eff8u)); switch (t) { case 0x53ef27u: goto L_0053ef27; case 0x53ef2cu: goto L_0053ef2c; case 0x53ef31u: goto L_0053ef31; case 0x53ef36u: goto L_0053ef36; case 0x53ef44u: goto L_0053ef44; case 0x53ef52u: goto L_0053ef52; case 0x53ef57u: goto L_0053ef57; case 0x53ef5cu: goto L_0053ef5c; case 0x53ef61u: goto L_0053ef61; case 0x53ef66u: goto L_0053ef66; case 0x53ef6bu: goto L_0053ef6b; case 0x53ef70u: goto L_0053ef70; case 0x53ef75u: goto L_0053ef75; case 0x53ef7au: goto L_0053ef7a; case 0x53ef7fu: goto L_0053ef7f; case 0x53ef84u: goto L_0053ef84; case 0x53ef89u: goto L_0053ef89; case 0x53ef8eu: goto L_0053ef8e; case 0x53ef93u: goto L_0053ef93; case 0x53ef98u: goto L_0053ef98; case 0x53ef9du: goto L_0053ef9d; case 0x53efa2u: goto L_0053efa2; case 0x53efa7u: goto L_0053efa7; case 0x53efacu: goto L_0053efac; case 0x53efb1u: goto L_0053efb1; case 0x53efb6u: goto L_0053efb6; case 0x53efbbu: goto L_0053efbb; case 0x53efc0u: goto L_0053efc0; case 0x53efc5u: goto L_0053efc5; case 0x53efcau: goto L_0053efca; case 0x53efcfu: goto L_0053efcf; case 0x53efd4u: goto L_0053efd4; case 0x53efd9u: goto L_0053efd9; case 0x53efdeu: goto L_0053efde; case 0x53efe3u: goto L_0053efe3; case 0x53efe8u: goto L_0053efe8; case 0x53efedu: goto L_0053efed; case 0x53eff6u: goto L_0053eff6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053ef27:;
  // 0x53ef27: jmp 0x538b20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538b20(c); return;
L_0053ef2c:;
  // 0x53ef2c: jmp 0x53c9b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053c9b0(c); return;
L_0053ef31:;
  // 0x53ef31: jmp 0x53ceb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ceb0(c); return;
L_0053ef36:;
  // 0x53ef36: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53ef3b: call 0x53d030
  esp-=4; W32(esp,0x53ef40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053d030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ef40: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ef43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ef44:;
  // 0x53ef44: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53ef49: call 0x53d200
  esp-=4; W32(esp,0x53ef4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ef4e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ef51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053ef52:;
  // 0x53ef52: jmp 0x539730
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539730(c); return;
L_0053ef57:;
  // 0x53ef57: jmp 0x53e030
  goto L_0053e030;
L_0053ef5c:;
  // 0x53ef5c: jmp 0x53e2b0
  goto L_0053e2b0;
L_0053ef61:;
  // 0x53ef61: jmp 0x53e4d0
  goto L_0053e4d0;
L_0053ef66:;
  // 0x53ef66: jmp 0x53e6c0
  goto L_0053e6c0;
L_0053ef6b:;
  // 0x53ef6b: jmp 0x53e870
  goto L_0053e870;
L_0053ef70:;
  // 0x53ef70: jmp 0x53ea40
  goto L_0053ea40;
L_0053ef75:;
  // 0x53ef75: jmp 0x539940
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539940(c); return;
L_0053ef7a:;
  // 0x53ef7a: jmp 0x539ab0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539ab0(c); return;
L_0053ef7f:;
  // 0x53ef7f: jmp 0x539c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539c40(c); return;
L_0053ef84:;
  // 0x53ef84: jmp 0x539db0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539db0(c); return;
L_0053ef89:;
  // 0x53ef89: jmp 0x539f20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00539f20(c); return;
L_0053ef8e:;
  // 0x53ef8e: jmp 0x53a090
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a090(c); return;
L_0053ef93:;
  // 0x53ef93: jmp 0x53a200
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a200(c); return;
L_0053ef98:;
  // 0x53ef98: jmp 0x53d9e0
  goto L_0053d9e0;
L_0053ef9d:;
  // 0x53ef9d: jmp 0x53db40
  goto L_0053db40;
L_0053efa2:;
  // 0x53efa2: jmp 0x53dcd0
  goto L_0053dcd0;
L_0053efa7:;
  // 0x53efa7: jmp 0x53de50
  goto L_0053de50;
L_0053efac:;
  // 0x53efac: jmp 0x53a370
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a370(c); return;
L_0053efb1:;
  // 0x53efb1: jmp 0x53a480
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a480(c); return;
L_0053efb6:;
  // 0x53efb6: jmp 0x53a590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a590(c); return;
L_0053efbb:;
  // 0x53efbb: jmp 0x53a690
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a690(c); return;
L_0053efc0:;
  // 0x53efc0: jmp 0x53a790
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a790(c); return;
L_0053efc5:;
  // 0x53efc5: jmp 0x53a8c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053a8c0(c); return;
L_0053efca:;
  // 0x53efca: jmp 0x53aa10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053aa10(c); return;
L_0053efcf:;
  // 0x53efcf: jmp 0x53ab40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ab40(c); return;
L_0053efd4:;
  // 0x53efd4: jmp 0x53ac90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ac90(c); return;
L_0053efd9:;
  // 0x53efd9: jmp 0x53ade0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ade0(c); return;
L_0053efde:;
  // 0x53efde: jmp 0x53aed0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053aed0(c); return;
L_0053efe3:;
  // 0x53efe3: jmp 0x53afd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053afd0(c); return;
L_0053efe8:;
  // 0x53efe8: jmp 0x53b0c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b0c0(c); return;
L_0053efed:;
  // 0x53efed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53efee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53eff0: call 0x5382d0
  esp-=4; W32(esp,0x53eff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005382d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53eff5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0053eff6:;
  // 0x53eff6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f090(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f090: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f091: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53f095: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f098: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f09a: call 0x5d22e0
  esp-=4; W32(esp,0x53f09fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f09f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f0a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53f0a3: call 0x5d5df0
  esp-=4; W32(esp,0x53f0a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f0a8: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x53f0ab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f0ae: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x53f0b1: call 0x4b72a0
  esp-=4; W32(esp,0x53f0b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f0b6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f0b9: je 0x53f0d9
  if ((fa==fb)) goto L_0053f0d9;
  // 0x53f0bb: call 0x496b90
  esp-=4; W32(esp,0x53f0c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f0c0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x53f0c3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f0c6: jne 0x53f0d0
  if ((fa!=fb)) goto L_0053f0d0;
  // 0x53f0c8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x53f0ce: jmp 0x53f0d6
  goto L_0053f0d6;
L_0053f0d0:;
  // 0x53f0d0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0053f0d6:;
  // 0x53f0d6: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_0053f0d9:;
  // 0x53f0d9: call 0x537c30
  esp-=4; W32(esp,0x53f0deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f0de: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53f0e0: call 0x53b330
  esp-=4; W32(esp,0x53f0e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f0e5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53f0e7: call 0x53ec10
  esp-=4; W32(esp,0x53f0ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ec10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f0ec: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x53f0ef: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f0f2: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x53f0f8: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x53f0fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f0fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53f0fd: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x53f101: call 0x60bf30
  esp-=4; W32(esp,0x53f106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f106: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x53f109: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53f10d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f110: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x53f113: call 0x5384a0
  esp-=4; W32(esp,0x53f118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005384a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f118: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f119: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f11a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f120(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f120: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f121: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53f125: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f128: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f129: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f12a: call 0x5d22e0
  esp-=4; W32(esp,0x53f12fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f12f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f132: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53f133: call 0x5d5df0
  esp-=4; W32(esp,0x53f138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f138: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x53f13b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f13e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x53f141: call 0x4b72a0
  esp-=4; W32(esp,0x53f146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f146: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f149: je 0x53f169
  if ((fa==fb)) goto L_0053f169;
  // 0x53f14b: call 0x496b90
  esp-=4; W32(esp,0x53f150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f150: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x53f153: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f156: jne 0x53f160
  if ((fa!=fb)) goto L_0053f160;
  // 0x53f158: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x53f15e: jmp 0x53f166
  goto L_0053f166;
L_0053f160:;
  // 0x53f160: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0053f166:;
  // 0x53f166: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_0053f169:;
  // 0x53f169: call 0x537c30
  esp-=4; W32(esp,0x53f16eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f16e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53f170: call 0x53b330
  esp-=4; W32(esp,0x53f175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f175: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53f177: call 0x53ed90
  esp-=4; W32(esp,0x53f17cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ed90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f17c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x53f17f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f182: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x53f188: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x53f18b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f18c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53f18d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x53f191: call 0x60bf30
  esp-=4; W32(esp,0x53f196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f196: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x53f199: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53f19d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f1a0: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x53f1a3: call 0x5384a0
  esp-=4; W32(esp,0x53f1a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005384a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f1a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f1a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f1aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f1b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f1b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f1b1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53f1b5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f1b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f1b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f1ba: call 0x5d22e0
  esp-=4; W32(esp,0x53f1bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f1bf: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f1c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53f1c3: call 0x5d5df0
  esp-=4; W32(esp,0x53f1c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f1c8: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x53f1cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f1ce: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x53f1d1: call 0x4b72a0
  esp-=4; W32(esp,0x53f1d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f1d6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f1d9: je 0x53f1f9
  if ((fa==fb)) goto L_0053f1f9;
  // 0x53f1db: call 0x496b90
  esp-=4; W32(esp,0x53f1e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f1e0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x53f1e3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f1e6: jne 0x53f1f0
  if ((fa!=fb)) goto L_0053f1f0;
  // 0x53f1e8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x53f1ee: jmp 0x53f1f6
  goto L_0053f1f6;
L_0053f1f0:;
  // 0x53f1f0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_0053f1f6:;
  // 0x53f1f6: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_0053f1f9:;
  // 0x53f1f9: call 0x537c30
  esp-=4; W32(esp,0x53f1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f1fe: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53f200: call 0x53b330
  esp-=4; W32(esp,0x53f205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f205: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x53f207: call 0x53ef10
  esp-=4; W32(esp,0x53f20cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053ef10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f20c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x53f20f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f212: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x53f218: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x53f21b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f21c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53f21d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x53f221: call 0x60bf30
  esp-=4; W32(esp,0x53f226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f226: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x53f229: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53f22d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f230: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x53f233: call 0x5384a0
  esp-=4; W32(esp,0x53f238u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005384a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f238: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f239: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f23a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f240: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53f241: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f242: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x53f246: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f247: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f24a: call 0x60c370
  esp-=4; W32(esp,0x53f24fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f24f: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x53f252: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f255: ja 0x53f318
  if ((fa>fb)) goto L_0053f318;
  // 0x53f25b: jmp dword ptr [eax*4 + 0x53f3d0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53f3d0u)); switch (t) { case 0x53f262u: goto L_0053f262; case 0x53f2bdu: goto L_0053f2bd; case 0x53f318u: goto L_0053f318; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053f262:;
  // 0x53f262: push 0x53f090
  { uint32_t v=0x53f090u; esp-=4; W32(esp,v); }
  // 0x53f267: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f268: call 0x4a38b0
  esp-=4; W32(esp,0x53f26du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f26d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f270: call 0x60d8e0
  esp-=4; W32(esp,0x53f275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f275: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x53f27b: mov eax, 0xbf800000
  eax=(uint32_t)(0xbf800000u);
  // 0x53f280: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x53f286: fadd dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1+v; }
  // 0x53f28c: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x53f292: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x53f298: mov dword ptr [esi + 0x9c], 0x42480000
  W32((uint32_t)(esi+0x9cu),0x42480000u);
  // 0x53f2a2: mov dword ptr [esi + 0xa4], 0x41700000
  W32((uint32_t)(esi+0xa4u),0x41700000u);
  // 0x53f2ac: mov dword ptr [esi + 0xb8], eax
  W32((uint32_t)(esi+0xb8u),eax);
  // 0x53f2b2: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x53f2b8: jmp 0x53f371
  goto L_0053f371;
L_0053f2bd:;
  // 0x53f2bd: push 0x53f120
  { uint32_t v=0x53f120u; esp-=4; W32(esp,v); }
  // 0x53f2c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f2c3: call 0x4a38b0
  esp-=4; W32(esp,0x53f2c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f2c8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f2cb: call 0x60d8e0
  esp-=4; W32(esp,0x53f2d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f2d0: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x53f2d6: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x53f2dc: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x53f2e2: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x53f2e8: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x53f2ee: mov dword ptr [esi + 0x9c], 0x42a00000
  W32((uint32_t)(esi+0x9cu),0x42a00000u);
  // 0x53f2f8: mov dword ptr [esi + 0xa4], 0x41a00000
  W32((uint32_t)(esi+0xa4u),0x41a00000u);
  // 0x53f302: mov dword ptr [esi + 0xb8], 0x3e4ccccd
  W32((uint32_t)(esi+0xb8u),0x3e4ccccdu);
  // 0x53f30c: mov dword ptr [esi + 0xbc], 0x3f000000
  W32((uint32_t)(esi+0xbcu),0x3f000000u);
  // 0x53f316: jmp 0x53f371
  goto L_0053f371;
L_0053f318:;
  // 0x53f318: push 0x53f1b0
  { uint32_t v=0x53f1b0u; esp-=4; W32(esp,v); }
  // 0x53f31d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f31e: call 0x4a38b0
  esp-=4; W32(esp,0x53f323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f323: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f326: call 0x60d8e0
  esp-=4; W32(esp,0x53f32bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f32b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x53f331: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x53f337: fadd dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1+v; }
  // 0x53f33d: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x53f343: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x53f349: mov dword ptr [esi + 0x9c], 0x42c80000
  W32((uint32_t)(esi+0x9cu),0x42c80000u);
  // 0x53f353: mov dword ptr [esi + 0xa4], 0x41c80000
  W32((uint32_t)(esi+0xa4u),0x41c80000u);
  // 0x53f35d: mov dword ptr [esi + 0xb8], 0x3f000000
  W32((uint32_t)(esi+0xb8u),0x3f000000u);
  // 0x53f367: mov dword ptr [esi + 0xbc], 0x3f800000
  W32((uint32_t)(esi+0xbcu),0x3f800000u);
L_0053f371:;
  // 0x53f371: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x53f373: push 0x537b30
  { uint32_t v=0x537b30u; esp-=4; W32(esp,v); }
  // 0x53f378: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f379: mov dword ptr [esi + 0x148], 0x41200000
  W32((uint32_t)(esi+0x148u),0x41200000u);
  // 0x53f383: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x53f389: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x53f38f: call 0x474180
  esp-=4; W32(esp,0x53f394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f394: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53f395: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f396: mov word ptr [esi + 0x156], bx
  W16((uint32_t)(esi+0x156u),(ebx&0xffffu));
  // 0x53f39d: call 0x5d2530
  esp-=4; W32(esp,0x53f3a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f3a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53f3a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f3a5: call 0x5d2550
  esp-=4; W32(esp,0x53f3aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f3aa: mov word ptr [esi + 0x8a], bx
  W16((uint32_t)(esi+0x8au),(ebx&0xffffu));
  // 0x53f3b1: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x53f3ba: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53f3bd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f3c0: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x53f3c6: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x53f3cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f3cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f3ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53f3cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f520(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f520: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f521: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53f525: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x53f528: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53f52a: jne 0x53f5c9
  if ((fr!=0)) goto L_0053f5c9;
  // 0x53f530: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x53f536: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53f539: je 0x53f5c9
  if ((fr==0)) goto L_0053f5c9;
  // 0x53f53f: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x53f545: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53f54b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53f54d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53f550: jp 0x53f5a9
  if (pf) goto L_0053f5a9;
  // 0x53f552: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x53f559: add eax, 0xffffec14
  { uint32_t a=eax, b=0xffffec14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53f55e: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f561: ja 0x53f59b
  if ((fa>fb)) goto L_0053f59b;
  // 0x53f563: movzx eax, byte ptr [eax + 0x53f5d4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x53f5d4u)));
  // 0x53f56a: jmp dword ptr [eax*4 + 0x53f5cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53f5ccu)); switch (t) { case 0x53f571u: goto L_0053f571; case 0x53f59bu: goto L_0053f59b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053f571:;
  // 0x53f571: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f572: call 0x473b20
  esp-=4; W32(esp,0x53f577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f577: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f578: push 0x71ca1c
  { uint32_t v=0x71ca1cu; esp-=4; W32(esp,v); }
L_0053f57d:;
  // 0x53f57d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f57f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f581: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f582: call 0x474260
  esp-=4; W32(esp,0x53f587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f587: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x53f589: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f58a: call 0x4753d0
  esp-=4; W32(esp,0x53f58fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004753d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f58f: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x53f592: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f595: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53f596: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x53f599: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f59a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053f59b:;
  // 0x53f59b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f59c: call 0x473b20
  esp-=4; W32(esp,0x53f5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f5a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f5a2: push 0x71ca28
  { uint32_t v=0x71ca28u; esp-=4; W32(esp,v); }
  // 0x53f5a7: jmp 0x53f57d
  goto L_0053f57d;
L_0053f5a9:;
  // 0x53f5a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f5aa: call 0x473b20
  esp-=4; W32(esp,0x53f5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f5af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f5b0: push 0x71c8c0
  { uint32_t v=0x71c8c0u; esp-=4; W32(esp,v); }
  // 0x53f5b5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f5b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f5b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f5ba: call 0x474260
  esp-=4; W32(esp,0x53f5bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f5bf: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x53f5c2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f5c5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53f5c6: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_0053f5c9:;
  // 0x53f5c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f5ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f5f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f5f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f5f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f5f2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x53f5f6: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53f5f9: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x53f5ff: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53f605: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53f607: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53f60a: jp 0x53f663
  if (pf) goto L_0053f663;
  // 0x53f60c: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x53f613: add eax, 0xffffec14
  { uint32_t a=eax, b=0xffffec14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53f618: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f61b: ja 0x53f62f
  if ((fa>fb)) goto L_0053f62f;
  // 0x53f61d: movzx eax, byte ptr [eax + 0x53f670]
  eax=(uint32_t)(R8((uint32_t)(eax+0x53f670u)));
  // 0x53f624: jmp dword ptr [eax*4 + 0x53f668]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53f668u)); switch (t) { case 0x53f62bu: goto L_0053f62b; case 0x53f62fu: goto L_0053f62f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053f62b:;
  // 0x53f62b: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x53f62d: jmp 0x53f631
  goto L_0053f631;
L_0053f62f:;
  // 0x53f62f: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
L_0053f631:;
  // 0x53f631: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f632: call 0x5d2550
  esp-=4; W32(esp,0x53f637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f637: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53f639: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f63a: call 0x5d2530
  esp-=4; W32(esp,0x53f63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f63f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53f641: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f642: call 0x5d2230
  esp-=4; W32(esp,0x53f647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f647: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53f649: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f64a: call 0x5d2230
  esp-=4; W32(esp,0x53f64fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f64f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53f651: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f652: call 0x5d2210
  esp-=4; W32(esp,0x53f657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f657: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f65a: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_0053f663:;
  // 0x53f663: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f664: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f665: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f6a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f6a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53f6a5: cmp byte ptr [esi + 0x132], 2
  { uint32_t a=R8((uint32_t)(esi+0x132u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f6ac: jne 0x53f6c9
  if ((fa!=fb)) goto L_0053f6c9;
  // 0x53f6ae: mov eax, dword ptr [esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x53f6b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f6b5: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x53f6ba: call 0x46b270
  esp-=4; W32(esp,0x53f6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f6bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f6c2: mov byte ptr [esi + 0x132], 1
  W8((uint32_t)(esi+0x132u),0x1u);
L_0053f6c9:;
  // 0x53f6c9: cmp byte ptr [esi + 0x12e], 1
  { uint32_t a=R8((uint32_t)(esi+0x12eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f6d0: jne 0x53f6ed
  if ((fa!=fb)) goto L_0053f6ed;
  // 0x53f6d2: mov ecx, dword ptr [esi + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe0u)));
  // 0x53f6d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53f6d9: push 0x10a
  { uint32_t v=0x10au; esp-=4; W32(esp,v); }
  // 0x53f6de: call 0x46b270
  esp-=4; W32(esp,0x53f6e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f6e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f6e6: mov byte ptr [esi + 0x12e], 0
  W8((uint32_t)(esi+0x12eu),0x0u);
L_0053f6ed:;
  // 0x53f6ed: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f6f0: mov eax, dword ptr [edx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xb8u)));
  // 0x53f6f6: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f6f9: je 0x53f700
  if ((fa==fb)) goto L_0053f700;
  // 0x53f6fb: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f6fe: jne 0x53f70b
  if ((fa!=fb)) goto L_0053f70b;
L_0053f700:;
  // 0x53f700: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x53f702: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f703: call 0x5d2550
  esp-=4; W32(esp,0x53f708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f708: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053f70b:;
  // 0x53f70b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f70c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053f760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f760: cmp word ptr [eax + 0x156], 2
  { uint32_t a=R16((uint32_t)(eax+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f768: je 0x53f77a
  if ((fa==fb)) goto L_0053f77a;
  // 0x53f76a: mov word ptr [eax + 0x156], 1
  W16((uint32_t)(eax+0x156u),0x1u);
  // 0x53f773: mov dword ptr [eax + 0x70], 0
  W32((uint32_t)(eax+0x70u),0x0u);
L_0053f77a:;
  // 0x53f77a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053f830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f830: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053f840(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f840: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f846: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f847: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f848: lea esi, [esp + 8]
  esi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x53f84c: mov edi, 6
  edi=(uint32_t)(0x6u);
L_0053f851:;
  // 0x53f851: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53f852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f853: call 0x60bf30
  esp-=4; W32(esp,0x53f858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f858: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f85b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x53f85e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x53f85f: jne 0x53f851
  if (!zf) goto L_0053f851;
  // 0x53f861: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x53f865: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x53f869: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x53f86f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f870: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x53f874: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x53f878: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x53f87e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x53f882: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x53f886: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x53f88c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53f890: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x53f894: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x53f89a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x53f89e: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x53f8a2: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x53f8a8: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53f8ac: call 0x59e4c0
  esp-=4; W32(esp,0x53f8b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f8b1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x53f8b3: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53f8b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53f8b8: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x53f8bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53f8bd: call 0x59f0f0
  esp-=4; W32(esp,0x53f8c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f8c2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f8c5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x53f8c7: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f8ca: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x53f8cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f8ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f8cf: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x53f8d1: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f8d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053f8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f8e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f8e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53f8e5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f8e8: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x53f8ee: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f8f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f8f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f8f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53f8f7: jne 0x53f90e
  if ((fa!=fb)) goto L_0053f90e;
  // 0x53f8f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53f8fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f8fc: call 0x454540
  esp-=4; W32(esp,0x53f901u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f901: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53f903: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f904: call 0x5d2550
  esp-=4; W32(esp,0x53f909u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f909: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f90c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f90d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0053f90e:;
  // 0x53f90e: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f911: jne 0x53f928
  if ((fa!=fb)) goto L_0053f928;
  // 0x53f913: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53f915: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f916: call 0x454540
  esp-=4; W32(esp,0x53f91bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f91b: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x53f91d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f91e: call 0x5d2550
  esp-=4; W32(esp,0x53f923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f923: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f926: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f927: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0053f928:;
  // 0x53f928: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53f92b: jne 0x53f942
  if ((fa!=fb)) goto L_0053f942;
  // 0x53f92d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53f92f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f930: call 0x454540
  esp-=4; W32(esp,0x53f935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f935: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x53f937: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f938: call 0x5d2550
  esp-=4; W32(esp,0x53f93du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f93d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f940: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f941: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0053f942:;
  // 0x53f942: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53f944: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53f945: call 0x454540
  esp-=4; W32(esp,0x53f94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f94a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53f94c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f94d: call 0x5d2550
  esp-=4; W32(esp,0x53f952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53f952: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f955: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53f956: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053f960(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53f960: fld dword ptr [esi + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x84u))));
  // 0x53f966: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f967: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53f96d: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53f970: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53f972: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53f975: jp 0x53f9fc
  if (pf) goto L_0053f9fc;
  // 0x53f97b: call 0x60bc10
  esp-=4; W32(esp,0x53f980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53f980: fcomp dword ptr [esi + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x80u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53f986: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53f988: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53f98b: jne 0x53f99b
  if ((fr!=0)) goto L_0053f99b;
  // 0x53f98d: mov eax, dword ptr [esi + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x53f993: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x53f999: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53f99a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053f99b:;
  // 0x53f99b: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x53f9a0: call 0x4a3230
  esp-=4; W32(esp,0x53f9a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f9a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f9a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53f9aa: jne 0x53f9fc
  if ((fr!=0)) goto L_0053f9fc;
  // 0x53f9ac: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53f9af: push 0x443b8000
  { uint32_t v=0x443b8000u; esp-=4; W32(esp,v); }
  // 0x53f9b4: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x53f9b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53f9ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f9bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f9bc: call 0x5d6440
  esp-=4; W32(esp,0x53f9c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f9c1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f9c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53f9c6: je 0x53f9cc
  if ((fr==0)) goto L_0053f9cc;
  // 0x53f9c8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x53f9ca: jmp 0x53f9ea
  goto L_0053f9ea;
L_0053f9cc:;
  // 0x53f9cc: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53f9cf: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x53f9d4: push 0x3e00adfd
  { uint32_t v=0x3e00adfdu; esp-=4; W32(esp,v); }
  // 0x53f9d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53f9da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f9db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53f9dc: call 0x5d6440
  esp-=4; W32(esp,0x53f9e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f9e1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f9e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53f9e6: je 0x53f9fc
  if ((fr==0)) goto L_0053f9fc;
  // 0x53f9e8: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_0053f9ea:;
  // 0x53f9ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53f9eb: call 0x5d2550
  esp-=4; W32(esp,0x53f9f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53f9f0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53f9f3: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
L_0053f9fc:;
  // 0x53f9fc: fld dword ptr [esi + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x84u))));
  // 0x53fa02: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fa08: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fa0a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fa0d: jne 0x53fa20
  if ((fr!=0)) goto L_0053fa20;
  // 0x53fa0f: call 0x60d8e0
  esp-=4; W32(esp,0x53fa14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fa14: fsubr dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y1=v-y1; }
  // 0x53fa1a: fstp dword ptr [esi + 0x84]
  W32((uint32_t)(esi+0x84u), rt_u32f((float)y1)); (void)0;
L_0053fa20:;
  // 0x53fa20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53fa21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053fa30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fa30: fld dword ptr [esi + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x84u))));
  // 0x53fa36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fa37: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fa3d: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53fa40: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fa42: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fa45: jp 0x53fb18
  if (pf) goto L_0053fb18;
  // 0x53fa4b: call 0x60bc10
  esp-=4; W32(esp,0x53fa50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fa50: fcomp dword ptr [esi + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x80u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fa56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fa58: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fa5b: jne 0x53fa6b
  if ((fr!=0)) goto L_0053fa6b;
  // 0x53fa5d: mov eax, dword ptr [esi + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x53fa63: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x53fa69: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53fa6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053fa6b:;
  // 0x53fa6b: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x53fa70: call 0x4a3230
  esp-=4; W32(esp,0x53fa75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fa75: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fa78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53fa7a: jne 0x53fb18
  if ((fr!=0)) goto L_0053fb18;
  // 0x53fa80: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53fa83: push 0x44098000
  { uint32_t v=0x44098000u; esp-=4; W32(esp,v); }
  // 0x53fa88: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x53fa8d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fa8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fa8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fa90: call 0x5d6440
  esp-=4; W32(esp,0x53fa95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fa95: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fa98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53fa9a: je 0x53faa6
  if ((fr==0)) goto L_0053faa6;
  // 0x53fa9c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53fa9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fa9f: call 0x5d2550
  esp-=4; W32(esp,0x53faa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53faa4: jmp 0x53fb0c
  goto L_0053fb0c;
L_0053faa6:;
  // 0x53faa6: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53faa9: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x53faae: push 0x3d4104fb
  { uint32_t v=0x3d4104fbu; esp-=4; W32(esp,v); }
  // 0x53fab3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fab4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fab5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fab6: call 0x5d6440
  esp-=4; W32(esp,0x53fabbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fabb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fabe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53fac0: je 0x53fb18
  if ((fr==0)) goto L_0053fb18;
  // 0x53fac2: mov al, byte ptr [esi + 0x12b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12bu)))&0xffu);
  // 0x53fac8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53faca: je 0x53fb18
  if ((fr==0)) goto L_0053fb18;
  // 0x53facc: fld dword ptr [esi + 0xb4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb4u))));
  // 0x53fad2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fad8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fada: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fadd: jp 0x53fb18
  if (pf) goto L_0053fb18;
  // 0x53fadf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fae0: call 0x5d29f0
  esp-=4; W32(esp,0x53fae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fae5: fcomp dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53faeb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53faee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53faf0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53faf3: jne 0x53fb18
  if ((fr!=0)) goto L_0053fb18;
  // 0x53faf5: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x53faf7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53faf8: call 0x5d2550
  esp-=4; W32(esp,0x53fafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fafd: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x53fb00: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x53fb06: fstp dword ptr [esi + 0xc0]
  W32((uint32_t)(esi+0xc0u), rt_u32f((float)y1)); (void)0;
L_0053fb0c:;
  // 0x53fb0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fb0f: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
L_0053fb18:;
  // 0x53fb18: fld dword ptr [esi + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x84u))));
  // 0x53fb1e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fb24: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fb26: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fb29: jne 0x53fb3c
  if ((fr!=0)) goto L_0053fb3c;
  // 0x53fb2b: call 0x60d8e0
  esp-=4; W32(esp,0x53fb30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fb30: fsubr dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y1=v-y1; }
  // 0x53fb36: fstp dword ptr [esi + 0x84]
  W32((uint32_t)(esi+0x84u), rt_u32f((float)y1)); (void)0;
L_0053fb3c:;
  // 0x53fb3c: fld dword ptr [esi + 0xb4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb4u))));
  // 0x53fb42: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fb48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fb4a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fb4d: jne 0x53fb60
  if ((fr!=0)) goto L_0053fb60;
  // 0x53fb4f: call 0x60d8e0
  esp-=4; W32(esp,0x53fb54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fb54: fsubr dword ptr [esi + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb4u))); y1=v-y1; }
  // 0x53fb5a: fstp dword ptr [esi + 0xb4]
  W32((uint32_t)(esi+0xb4u), rt_u32f((float)y1)); (void)0;
L_0053fb60:;
  // 0x53fb60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53fb61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053fb70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fb70: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fb73: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53fb77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fb78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fb79: call 0x60bf30
  esp-=4; W32(esp,0x53fb7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fb7e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x53fb82: mov ecx, dword ptr [esi + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x124u)));
  // 0x53fb88: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x53fb8e: push 0x443b8000
  { uint32_t v=0x443b8000u; esp-=4; W32(esp,v); }
  // 0x53fb93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fb94: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53fb98: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x53fb9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fb9d: call 0x60bba0
  esp-=4; W32(esp,0x53fba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fba2: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53fba6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fba7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x53fbab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fbac: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x53fbb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fbb1: call 0x60bee0
  esp-=4; W32(esp,0x53fbb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fbb6: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x53fbba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fbbb: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x53fbbf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fbc0: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x53fbc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fbc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fbc6: call 0x5d25d0
  esp-=4; W32(esp,0x53fbcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d25d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fbcb: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x53fbcf: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fbd2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53fbd4: jne 0x53fc1a
  if ((fr!=0)) goto L_0053fc1a;
  // 0x53fbd6: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x53fbda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fbdb: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x53fbdf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fbe0: call 0x60bf30
  esp-=4; W32(esp,0x53fbe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fbe5: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x53fbe9: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x53fbef: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x53fbf3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fbf4: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53fbf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fbf9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x53fbfd: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x53fc01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fc02: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fc03: call 0x4b1e60
  esp-=4; W32(esp,0x53fc08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fc08: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x53fc0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53fc0e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fc11: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53fc13: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x53fc16: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fc19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053fc1a:;
  // 0x53fc1a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x53fc1f: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fc22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053fc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fc30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053fcc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fcc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fcc1: call 0x60d8e0
  esp-=4; W32(esp,0x53fcc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fcc6: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x53fccc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53fcd0: call 0x60d8e0
  esp-=4; W32(esp,0x53fcd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53fcd5: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x53fcd9: fdivr dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=v/y1; }
  // 0x53fcdd: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x53fce3: call 0x662c40
  esp-=4; W32(esp,0x53fce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fce8: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x53fced: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x53fcef: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fcf5: jg 0x53fcfc
  if (((int32_t)fa>(int32_t)fb)) goto L_0053fcfc;
  // 0x53fcf7: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_0053fcfc:;
  // 0x53fcfc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fcfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fcfe: call 0x4751c0
  esp-=4; W32(esp,0x53fd03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fd03: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fd06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053fd10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fd10: lea eax, [esp - 0x40]
  eax=(uint32_t)((uint32_t)(esp+0xffffffc0u));
  // 0x53fd14: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fd17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fd18: call 0x60bf80
  esp-=4; W32(esp,0x53fd1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53fd1d: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x53fd20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fd21: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x53fd25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fd26: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53fd2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fd2b: call 0x60c280
  esp-=4; W32(esp,0x53fd30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53fd30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fd31: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53fd35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fd36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fd37: call 0x60bec0
  esp-=4; W32(esp,0x53fd3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53fd3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53fd3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fd3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fd3f: call 0x60bee0
  esp-=4; W32(esp,0x53fd44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53fd44: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fd47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053fd50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fd50: fld dword ptr [esi + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xbcu))));
  // 0x53fd56: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fd5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fd5e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fd61: jne 0x53fd81
  if ((fr!=0)) goto L_0053fd81;
  // 0x53fd63: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53fd67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fd68: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x53fd6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fd6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fd6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fd6f: call 0x4ed1b0
  esp-=4; W32(esp,0x53fd74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fd74: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fd77: mov dword ptr [esi + 0xbc], 0
  W32((uint32_t)(esi+0xbcu),0x0u);
L_0053fd81:;
  // 0x53fd81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053fd90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fd90: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53fd93: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x53fd99: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fd9f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fda1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fda4: jnp 0x53fdcc
  if (!pf) goto L_0053fdcc;
  // 0x53fda6: fld dword ptr [ecx + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x50u))));
  // 0x53fda9: fcomp dword ptr [ecx + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fdaf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fdb1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fdb4: je 0x53fdcc
  if ((fr==0)) goto L_0053fdcc;
  // 0x53fdb6: fld dword ptr [ecx + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xd0u))));
  // 0x53fdbc: fcomp dword ptr [ecx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fdc2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fdc4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fdc7: je 0x53fdcc
  if ((fr==0)) goto L_0053fdcc;
  // 0x53fdc9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53fdcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053fdcc:;
  // 0x53fdcc: fld dword ptr [ecx + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xd0u))));
  // 0x53fdd2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x53fdd7: fsub dword ptr [ecx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd4u))); y1=y1-v; }
  // 0x53fddd: fstp dword ptr [ecx + 0xd0]
  W32((uint32_t)(ecx+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x53fde3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053fdf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53fdf0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53fdf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53fdf4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fdf5: call 0x475430
  esp-=4; W32(esp,0x53fdfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fdfa: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53fdfc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53fdff: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x53fe05: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fe08: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe0b: je 0x540034
  if ((fa==fb)) goto L_00540034;
  // 0x53fe11: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe14: je 0x540034
  if ((fa==fb)) goto L_00540034;
  // 0x53fe1a: movzx ecx, word ptr [esi + 0x14e]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x53fe21: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe24: jl 0x53fe51
  if (((int32_t)fa<(int32_t)fb)) goto L_0053fe51;
  // 0x53fe26: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe29: jg 0x53fe51
  if (((int32_t)fa>(int32_t)fb)) goto L_0053fe51;
  // 0x53fe2b: cmp byte ptr [esi + 0x12e], 1
  { uint32_t a=R8((uint32_t)(esi+0x12eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe32: jne 0x53fe48
  if ((fa!=fb)) goto L_0053fe48;
  // 0x53fe34: mov ecx, dword ptr [esi + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe0u)));
  // 0x53fe3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fe3b: push 0x10a
  { uint32_t v=0x10au; esp-=4; W32(esp,v); }
  // 0x53fe40: call 0x46b270
  esp-=4; W32(esp,0x53fe45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fe45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053fe48:;
  // 0x53fe48: mov byte ptr [esi + 0x12e], 0
  W8((uint32_t)(esi+0x12eu),0x0u);
  // 0x53fe4f: jmp 0x53fead
  goto L_0053fead;
L_0053fe51:;
  // 0x53fe51: cmp byte ptr [esi + 0x12e], 1
  { uint32_t a=R8((uint32_t)(esi+0x12eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe58: je 0x53fe8a
  if ((fa==fb)) goto L_0053fe8a;
  // 0x53fe5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53fe5c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53fe5e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53fe63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fe64: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53fe69: push 0x10a
  { uint32_t v=0x10au; esp-=4; W32(esp,v); }
  // 0x53fe6e: call 0x46cdf0
  esp-=4; W32(esp,0x53fe73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fe73: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fe76: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fe79: mov dword ptr [esi + 0xe0], eax
  W32((uint32_t)(esi+0xe0u),eax);
  // 0x53fe7f: je 0x53fead
  if ((fa==fb)) goto L_0053fead;
  // 0x53fe81: mov byte ptr [esi + 0x12e], 1
  W8((uint32_t)(esi+0x12eu),0x1u);
  // 0x53fe88: jmp 0x53fead
  goto L_0053fead;
L_0053fe8a:;
  // 0x53fe8a: mov edx, dword ptr [esi + 0xe0]
  edx=(uint32_t)(R32((uint32_t)(esi+0xe0u)));
  // 0x53fe90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53fe91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53fe93: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53fe95: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53fe9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fe9b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53fea0: push 0x10a
  { uint32_t v=0x10au; esp-=4; W32(esp,v); }
  // 0x53fea5: call 0x46cfe0
  esp-=4; W32(esp,0x53feaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53feaa: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053fead:;
  // 0x53fead: call 0x60d8e0
  esp-=4; W32(esp,0x53feb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53feb2: fadd dword ptr [esi + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xdcu))); y1=y1+v; }
  // 0x53feb8: fst dword ptr [esi + 0xdc]
  W32((uint32_t)(esi+0xdcu), rt_u32f((float)y1));
  // 0x53febe: fcomp dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53fec4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53fec6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53fec9: jne 0x53fffa
  if ((fr!=0)) goto L_0053fffa;
  // 0x53fecf: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x53fed2: cmp ax, 0x13e3
  { uint32_t a=(eax&0xffffu), b=0x13e3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fed6: jne 0x53ff83
  if ((fa!=fb)) goto L_0053ff83;
  // 0x53fedc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53fedf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53fee0: call 0x4752b0
  esp-=4; W32(esp,0x53fee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fee5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fee8: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53feec: jb 0x53ff00
  if ((fa<fb)) goto L_0053ff00;
  // 0x53feee: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53fef1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53fef2: call 0x4752b0
  esp-=4; W32(esp,0x53fef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53fef7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fefa: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53fefe: jbe 0x53ff74
  if ((fa<=fb)) goto L_0053ff74;
L_0053ff00:;
  // 0x53ff00: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ff04: call 0x4752b0
  esp-=4; W32(esp,0x53ff09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff0c: cmp ax, 0xf
  { uint32_t a=(eax&0xffffu), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff10: jb 0x53ff24
  if ((fa<fb)) goto L_0053ff24;
  // 0x53ff12: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ff16: call 0x4752b0
  esp-=4; W32(esp,0x53ff1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff1b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff1e: cmp ax, 0x11
  { uint32_t a=(eax&0xffffu), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff22: jbe 0x53ff74
  if ((fa<=fb)) goto L_0053ff74;
L_0053ff24:;
  // 0x53ff24: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ff28: call 0x4752b0
  esp-=4; W32(esp,0x53ff2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff30: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff34: jb 0x53ff48
  if ((fa<fb)) goto L_0053ff48;
  // 0x53ff36: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ff3a: call 0x4752b0
  esp-=4; W32(esp,0x53ff3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff42: cmp ax, 0x27
  { uint32_t a=(eax&0xffffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff46: jbe 0x53ff74
  if ((fa<=fb)) goto L_0053ff74;
L_0053ff48:;
  // 0x53ff48: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ff4c: call 0x4752b0
  esp-=4; W32(esp,0x53ff51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff51: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff54: cmp ax, 0x2f
  { uint32_t a=(eax&0xffffu), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff58: jb 0x53fffa
  if ((fa<fb)) goto L_0053fffa;
  // 0x53ff5e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ff62: call 0x4752b0
  esp-=4; W32(esp,0x53ff67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff6a: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff6e: ja 0x53fffa
  if ((fa>fb)) goto L_0053fffa;
L_0053ff74:;
  // 0x53ff74: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff77: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ff79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ff7b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53ff80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ff81: jmp 0x53ffde
  goto L_0053ffde;
L_0053ff83:;
  // 0x53ff83: cmp ax, 0x13e5
  { uint32_t a=(eax&0xffffu), b=0x13e5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff87: jne 0x53fffa
  if ((fa!=fb)) goto L_0053fffa;
  // 0x53ff89: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ff8d: call 0x4752b0
  esp-=4; W32(esp,0x53ff92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ff92: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ff95: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ff99: jb 0x53ffad
  if ((fa<fb)) goto L_0053ffad;
  // 0x53ff9b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ff9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ff9f: call 0x4752b0
  esp-=4; W32(esp,0x53ffa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ffa4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ffa7: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ffab: jbe 0x53ffd1
  if ((fa<=fb)) goto L_0053ffd1;
L_0053ffad:;
  // 0x53ffad: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ffb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53ffb1: call 0x4752b0
  esp-=4; W32(esp,0x53ffb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ffb6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ffb9: cmp ax, 0x11
  { uint32_t a=(eax&0xffffu), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ffbd: jb 0x53fffa
  if ((fa<fb)) goto L_0053fffa;
  // 0x53ffbf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ffc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ffc3: call 0x4752b0
  esp-=4; W32(esp,0x53ffc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ffc8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ffcb: cmp ax, 0x13
  { uint32_t a=(eax&0xffffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ffcf: ja 0x53fffa
  if ((fa>fb)) goto L_0053fffa;
L_0053ffd1:;
  // 0x53ffd1: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ffd4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ffd6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ffd8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53ffdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0053ffde:;
  // 0x53ffde: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53ffe3: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x53ffe8: call 0x46cdf0
  esp-=4; W32(esp,0x53ffedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ffed: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53fff0: mov dword ptr [esi + 0xdc], 0
  W32((uint32_t)(esi+0xdcu),0x0u);
L_0053fffa:;
  // 0x53fffa: cmp byte ptr [esi + 0x132], 1
  { uint32_t a=R8((uint32_t)(esi+0x132u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540001: jne 0x540034
  if ((fa!=fb)) goto L_00540034;
  // 0x540003: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x540006: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540008: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54000a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x54000f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540010: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x540015: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x54001a: call 0x46cdf0
  esp-=4; W32(esp,0x54001fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54001f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540022: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540025: mov dword ptr [esi + 0xe4], eax
  W32((uint32_t)(esi+0xe4u),eax);
  // 0x54002b: je 0x540034
  if ((fa==fb)) goto L_00540034;
  // 0x54002d: mov byte ptr [esi + 0x132], 2
  W8((uint32_t)(esi+0x132u),0x2u);
L_00540034:;
  // 0x540034: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x540035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
