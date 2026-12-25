#include "x86rt.h"
#include "x86_funcs.h"

void F_0055b4d0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55b4d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55b4d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x55b4d3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x55b4d6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b4d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55b4da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b4db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b4dc: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55b4e1: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b4e6: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x55b4eb: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x55b4f0: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x55b4f2: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b4f5: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x55b4fa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55b4fc: mov eax, 0x138c
  eax=(uint32_t)(0x138cu);
  // 0x55b501: call 0x55ab80
  esp-=4; W32(esp,0x55b506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b506: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b509: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x55b50f: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b512: call 0x60d8e0
  esp-=4; W32(esp,0x55b517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b517: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x55b51d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55b521: call 0x60d8e0
  esp-=4; W32(esp,0x55b526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b526: fmul dword ptr [ebx + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x120u))); y1=y1*v; }
  // 0x55b52c: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55b532: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55b534: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x55b538: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x55b53a: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x55b53c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x55b53f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x55b542: fld dword ptr [ebx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55b548: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55b54a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x55b54e: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x55b551: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x55b554: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x55b55a: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x55b560: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x55b566: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x55b56c: call 0x662c40
  esp-=4; W32(esp,0x55b571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b571: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b572: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b573: call 0x4751c0
  esp-=4; W32(esp,0x55b578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b578: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x55b57b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b581: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b584: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b586: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b589: jp 0x55b692
  if (pf) goto L_0055b692;
  // 0x55b58f: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x55b594: call 0x4a3230
  esp-=4; W32(esp,0x55b599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b599: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b59c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b59e: jne 0x55b65c
  if ((fr!=0)) goto L_0055b65c;
  // 0x55b5a4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x55b5a6: call 0x4a3230
  esp-=4; W32(esp,0x55b5abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b5ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b5ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b5b0: je 0x55b5f1
  if ((fr==0)) goto L_0055b5f1;
  // 0x55b5b2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55b5b4: call 0x558ea0
  esp-=4; W32(esp,0x55b5b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b5b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b5bb: je 0x55b692
  if ((fr==0)) goto L_0055b692;
  // 0x55b5c1: call 0x60bc10
  esp-=4; W32(esp,0x55b5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b5c6: fcomp dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b5cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b5ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b5d1: jp 0x55b692
  if (pf) goto L_0055b692;
  // 0x55b5d7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55b5d9: call 0x559fd0
  esp-=4; W32(esp,0x55b5deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b5de: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b5e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b5e2: call 0x472fe0
  esp-=4; W32(esp,0x55b5e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b5e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b5ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b5eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b5ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b5ed: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b5ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b5f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b5f1:;
  // 0x55b5f1: call 0x558db0
  esp-=4; W32(esp,0x55b5f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b5f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b5f8: je 0x55b614
  if ((fr==0)) goto L_0055b614;
  // 0x55b5fa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55b5fc: call 0x559e80
  esp-=4; W32(esp,0x55b601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b601: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b604: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b605: call 0x472fe0
  esp-=4; W32(esp,0x55b60au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b60a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b60d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b60e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b60f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b610: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b612: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b613: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b614:;
  // 0x55b614: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b617: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55b61c: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b621: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55b622: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b623: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b624: call 0x5d6440
  esp-=4; W32(esp,0x55b629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b629: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b62c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b62e: je 0x55b692
  if ((fr==0)) goto L_0055b692;
  // 0x55b630: call 0x60bc10
  esp-=4; W32(esp,0x55b635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b635: fcomp dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b63b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b63d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b640: jp 0x55b692
  if (pf) goto L_0055b692;
  // 0x55b642: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55b644: call 0x559f30
  esp-=4; W32(esp,0x55b649u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b649: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b64c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b64d: call 0x472fe0
  esp-=4; W32(esp,0x55b652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b652: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b655: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b656: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b657: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b658: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b65a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b65b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b65c:;
  // 0x55b65c: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b65f: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55b664: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b669: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55b66a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b66b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b66c: call 0x5d6440
  esp-=4; W32(esp,0x55b671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b671: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b674: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b676: je 0x55b692
  if ((fr==0)) goto L_0055b692;
  // 0x55b678: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55b67a: call 0x559ae0
  esp-=4; W32(esp,0x55b67fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b67f: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b682: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b683: call 0x472fe0
  esp-=4; W32(esp,0x55b688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b688: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b68b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b68c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b68d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b68e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b690: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b691: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b692:;
  // 0x55b692: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55b697: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55b69c: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55b6a0: call 0x559980
  esp-=4; W32(esp,0x55b6a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b6a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b6a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b6aa: je 0x55b6fe
  if ((fr==0)) goto L_0055b6fe;
  // 0x55b6ac: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55b6b0: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55b6b3: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55b6b5: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55b6b9: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55b6bc: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x55b6c0: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55b6c3: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55b6c5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55b6c7: fld st(2)
  { double v=y2; y5=(v); }
  // 0x55b6c9: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x55b6cb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55b6cd: fld st(3)
  { double v=y1; y5=(v); }
  // 0x55b6cf: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x55b6d1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55b6d3: fsqrt 
  y4=sqrt(y4);
  // 0x55b6d5: fstp st(3)
  y1=y4; (void)0;
  // 0x55b6d7: fstp st(0)
  y3=y3; (void)0;
  // 0x55b6d9: fstp st(0)
  y2=y2; (void)0;
  // 0x55b6db: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b6e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b6e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b6e6: jne 0x55b6fe
  if ((fr!=0)) goto L_0055b6fe;
  // 0x55b6e8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55b6ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b6eb: call 0x5d2550
  esp-=4; W32(esp,0x55b6f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b6f0: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55b6f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b6f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b6f6: call 0x60bf30
  esp-=4; W32(esp,0x55b6fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b6fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055b6fe:;
  // 0x55b6fe: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b701: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x55b704: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55b707: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55b70a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55b70d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b70e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55b712: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b713: call 0x60bf30
  esp-=4; W32(esp,0x55b718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b718: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55b71e: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x55b722: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b725: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55b727: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55b72a: call 0x5598e0
  esp-=4; W32(esp,0x55b72fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005598e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b72f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b730: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b731: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b732: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b734: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b735: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055b740(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55b740: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55b741: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x55b743: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x55b746: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b749: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55b74a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b74b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b74c: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55b751: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b756: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x55b75b: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x55b760: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x55b762: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b765: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x55b76a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55b76c: mov eax, 0x138c
  eax=(uint32_t)(0x138cu);
  // 0x55b771: call 0x55ab80
  esp-=4; W32(esp,0x55b776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b776: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b779: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x55b77f: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b782: call 0x60d8e0
  esp-=4; W32(esp,0x55b787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b787: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x55b78d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55b791: call 0x60d8e0
  esp-=4; W32(esp,0x55b796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b796: fmul dword ptr [ebx + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x120u))); y1=y1*v; }
  // 0x55b79c: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55b7a2: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55b7a4: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x55b7a8: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x55b7aa: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x55b7ac: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x55b7af: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x55b7b2: fld dword ptr [ebx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55b7b8: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55b7ba: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x55b7be: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x55b7c1: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x55b7c4: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x55b7ca: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x55b7d0: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x55b7d6: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x55b7dc: call 0x662c40
  esp-=4; W32(esp,0x55b7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b7e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b7e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b7e3: call 0x4751c0
  esp-=4; W32(esp,0x55b7e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b7e8: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x55b7eb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b7f1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b7f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b7f6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b7f9: jp 0x55b8ed
  if (pf) goto L_0055b8ed;
  // 0x55b7ff: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x55b804: call 0x4a3230
  esp-=4; W32(esp,0x55b809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b809: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b80c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b80e: jne 0x55b8a4
  if ((fr!=0)) goto L_0055b8a4;
  // 0x55b814: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x55b816: call 0x4a3230
  esp-=4; W32(esp,0x55b81bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b81b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b81e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b820: je 0x55b84b
  if ((fr==0)) goto L_0055b84b;
  // 0x55b822: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55b824: call 0x558ea0
  esp-=4; W32(esp,0x55b829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b829: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b82b: je 0x55b8ed
  if ((fr==0)) goto L_0055b8ed;
  // 0x55b831: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55b833: call 0x559fd0
  esp-=4; W32(esp,0x55b838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b838: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b83b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b83c: call 0x472fe0
  esp-=4; W32(esp,0x55b841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b841: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b844: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b845: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b846: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b847: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b849: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b84a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b84b:;
  // 0x55b84b: call 0x558db0
  esp-=4; W32(esp,0x55b850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b850: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b852: je 0x55b86e
  if ((fr==0)) goto L_0055b86e;
  // 0x55b854: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55b856: call 0x559e80
  esp-=4; W32(esp,0x55b85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b85b: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b85e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b85f: call 0x472fe0
  esp-=4; W32(esp,0x55b864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b864: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b867: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b868: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b869: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b86a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b86c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b86d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b86e:;
  // 0x55b86e: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b871: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55b876: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b87b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55b87c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b87d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b87e: call 0x5d6440
  esp-=4; W32(esp,0x55b883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b883: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b886: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b888: je 0x55b8ed
  if ((fr==0)) goto L_0055b8ed;
  // 0x55b88a: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55b88c: call 0x559f30
  esp-=4; W32(esp,0x55b891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b891: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b894: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b895: call 0x472fe0
  esp-=4; W32(esp,0x55b89au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b89a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b89d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b89e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b89f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b8a0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b8a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b8a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b8a4:;
  // 0x55b8a4: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b8a7: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55b8ac: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b8b1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55b8b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b8b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b8b4: call 0x5d6440
  esp-=4; W32(esp,0x55b8b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b8b9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b8bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b8be: je 0x55b8ed
  if ((fr==0)) goto L_0055b8ed;
  // 0x55b8c0: fld dword ptr [edi + 0xb0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xb0u))));
  // 0x55b8c6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b8cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b8ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b8d1: jp 0x55b8ed
  if (pf) goto L_0055b8ed;
  // 0x55b8d3: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55b8d5: call 0x559cc0
  esp-=4; W32(esp,0x55b8dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b8da: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55b8dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b8de: call 0x472fe0
  esp-=4; W32(esp,0x55b8e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b8e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b8e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b8e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b8e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b8e9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b8eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b8ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055b8ed:;
  // 0x55b8ed: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55b8f2: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55b8f7: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55b8fb: call 0x559980
  esp-=4; W32(esp,0x55b900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b900: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b903: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55b905: je 0x55b959
  if ((fr==0)) goto L_0055b959;
  // 0x55b907: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55b90b: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55b90e: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55b910: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55b914: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55b917: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x55b91b: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55b91e: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55b920: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55b922: fld st(2)
  { double v=y2; y5=(v); }
  // 0x55b924: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x55b926: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55b928: fld st(3)
  { double v=y1; y5=(v); }
  // 0x55b92a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x55b92c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55b92e: fsqrt 
  y4=sqrt(y4);
  // 0x55b930: fstp st(3)
  y1=y4; (void)0;
  // 0x55b932: fstp st(0)
  y3=y3; (void)0;
  // 0x55b934: fstp st(0)
  y2=y2; (void)0;
  // 0x55b936: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55b93c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55b93e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55b941: jne 0x55b959
  if ((fr!=0)) goto L_0055b959;
  // 0x55b943: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55b945: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b946: call 0x5d2550
  esp-=4; W32(esp,0x55b94bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b94b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55b94f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b950: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b951: call 0x60bf30
  esp-=4; W32(esp,0x55b956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b956: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055b959:;
  // 0x55b959: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b95c: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x55b95f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55b962: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55b965: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55b968: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b969: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55b96d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55b96e: call 0x60bf30
  esp-=4; W32(esp,0x55b973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b973: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55b979: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x55b97d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b980: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55b982: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55b985: call 0x5598e0
  esp-=4; W32(esp,0x55b98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005598e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b98a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55b98b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55b98c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55b98d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55b98f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55b990: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055b9a0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55b9a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55b9a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x55b9a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x55b9a6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55b9a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55b9aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55b9ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55b9ac: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55b9b1: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55b9b6: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x55b9bb: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x55b9c0: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x55b9c2: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b9c5: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x55b9ca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55b9cc: mov eax, 0x138c
  eax=(uint32_t)(0x138cu);
  // 0x55b9d1: call 0x55ab80
  esp-=4; W32(esp,0x55b9d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55b9d6: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55b9d9: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x55b9df: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55b9e2: call 0x60d8e0
  esp-=4; W32(esp,0x55b9e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b9e7: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x55b9ed: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55b9f1: call 0x60d8e0
  esp-=4; W32(esp,0x55b9f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55b9f6: fmul dword ptr [ebx + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x120u))); y1=y1*v; }
  // 0x55b9fc: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55ba02: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55ba04: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x55ba08: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x55ba0a: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x55ba0c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x55ba0f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x55ba12: fld dword ptr [ebx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55ba18: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55ba1a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x55ba1e: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x55ba21: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x55ba24: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x55ba2a: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x55ba30: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x55ba36: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x55ba3c: call 0x662c40
  esp-=4; W32(esp,0x55ba41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ba41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ba42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55ba43: call 0x4751c0
  esp-=4; W32(esp,0x55ba48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ba48: fld dword ptr [edi + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xb8u))));
  // 0x55ba4e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55ba54: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55ba57: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ba5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55ba5c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55ba5f: jp 0x55ba8d
  if (pf) goto L_0055ba8d;
  // 0x55ba61: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x55ba64: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55ba69: push 0x42f00000
  { uint32_t v=0x42f00000u; esp-=4; W32(esp,v); }
  // 0x55ba6e: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55ba73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55ba74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55ba75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55ba76: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x55ba7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ba7b: lea ecx, [edi + 0x60]
  ecx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x55ba7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55ba7f: call 0x4a4740
  esp-=4; W32(esp,0x55ba84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a4740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ba84: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ba87: mov word ptr [edi + 0x66], ax
  W16((uint32_t)(edi+0x66u),(eax&0xffffu));
  // 0x55ba8b: jmp 0x55ba93
  goto L_0055ba93;
L_0055ba8d:;
  // 0x55ba8d: mov word ptr [edi + 0x66], 0
  W16((uint32_t)(edi+0x66u),0x0u);
L_0055ba93:;
  // 0x55ba93: cmp word ptr [edi + 0x66], 0
  { uint32_t a=R16((uint32_t)(edi+0x66u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ba98: je 0x55bab9
  if ((fa==fb)) goto L_0055bab9;
  // 0x55ba9a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55ba9c: call 0x559de0
  esp-=4; W32(esp,0x55baa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55baa1: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x55baa5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55baa6: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55baa9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55baaa: call 0x60bf30
  esp-=4; W32(esp,0x55baafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55baaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bab2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bab3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bab4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bab5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bab7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bab8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bab9:;
  // 0x55bab9: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x55babc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bac2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bac4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bac7: jp 0x55bb7f
  if (pf) goto L_0055bb7f;
  // 0x55bacd: push 0xde
  { uint32_t v=0xdeu; esp-=4; W32(esp,v); }
  // 0x55bad2: call 0x4a3230
  esp-=4; W32(esp,0x55bad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bad7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bada: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55badc: jne 0x55bb49
  if ((fr!=0)) goto L_0055bb49;
  // 0x55bade: call 0x558db0
  esp-=4; W32(esp,0x55bae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bae3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bae5: je 0x55bb01
  if ((fr==0)) goto L_0055bb01;
  // 0x55bae7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55bae9: call 0x559e80
  esp-=4; W32(esp,0x55baeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55baee: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55baf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55baf2: call 0x472fe0
  esp-=4; W32(esp,0x55baf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55baf7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bafa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bafb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bafc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bafd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55baff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bb00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bb01:;
  // 0x55bb01: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bb04: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55bb09: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55bb0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55bb0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bb10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bb11: call 0x5d6440
  esp-=4; W32(esp,0x55bb16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb16: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bb19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bb1b: je 0x55bb7f
  if ((fr==0)) goto L_0055bb7f;
  // 0x55bb1d: call 0x60bc10
  esp-=4; W32(esp,0x55bb22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bb22: fcomp dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bb28: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bb2a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bb2d: jp 0x55bb7f
  if (pf) goto L_0055bb7f;
  // 0x55bb2f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55bb31: call 0x559f30
  esp-=4; W32(esp,0x55bb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb36: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bb39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bb3a: call 0x472fe0
  esp-=4; W32(esp,0x55bb3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bb42: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bb43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bb44: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bb45: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bb47: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bb48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bb49:;
  // 0x55bb49: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bb4c: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55bb51: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55bb56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55bb57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bb58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bb59: call 0x5d6440
  esp-=4; W32(esp,0x55bb5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb5e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bb61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bb63: je 0x55bb7f
  if ((fr==0)) goto L_0055bb7f;
  // 0x55bb65: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55bb67: call 0x559ae0
  esp-=4; W32(esp,0x55bb6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb6c: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bb6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bb70: call 0x472fe0
  esp-=4; W32(esp,0x55bb75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb75: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bb78: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bb79: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bb7a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bb7b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bb7d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bb7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bb7f:;
  // 0x55bb7f: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55bb84: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55bb89: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55bb8d: call 0x559980
  esp-=4; W32(esp,0x55bb92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bb92: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bb95: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bb97: je 0x55bbeb
  if ((fr==0)) goto L_0055bbeb;
  // 0x55bb99: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55bb9d: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55bba0: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55bba2: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55bba6: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55bba9: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x55bbad: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55bbb0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55bbb2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55bbb4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x55bbb6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x55bbb8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55bbba: fld st(3)
  { double v=y1; y5=(v); }
  // 0x55bbbc: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x55bbbe: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55bbc0: fsqrt 
  y4=sqrt(y4);
  // 0x55bbc2: fstp st(3)
  y1=y4; (void)0;
  // 0x55bbc4: fstp st(0)
  y3=y3; (void)0;
  // 0x55bbc6: fstp st(0)
  y2=y2; (void)0;
  // 0x55bbc8: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bbce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bbd0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bbd3: jne 0x55bbeb
  if ((fr!=0)) goto L_0055bbeb;
  // 0x55bbd5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55bbd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bbd8: call 0x5d2550
  esp-=4; W32(esp,0x55bbddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bbdd: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55bbe1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55bbe2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bbe3: call 0x60bf30
  esp-=4; W32(esp,0x55bbe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bbe8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055bbeb:;
  // 0x55bbeb: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55bbee: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x55bbf1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55bbf4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x55bbf7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55bbfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55bbfb: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55bbff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55bc00: call 0x60bf30
  esp-=4; W32(esp,0x55bc05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bc05: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55bc0b: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x55bc0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bc12: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55bc14: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55bc17: call 0x5598e0
  esp-=4; W32(esp,0x55bc1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005598e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bc1c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bc1d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bc1e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bc1f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bc21: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bc22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055bc30(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55bc30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55bc31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x55bc33: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x55bc36: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bc39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55bc3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bc3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bc3c: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55bc41: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55bc46: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x55bc4b: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x55bc50: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x55bc52: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55bc55: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x55bc5a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55bc5c: mov eax, 0x138c
  eax=(uint32_t)(0x138cu);
  // 0x55bc61: call 0x55ab80
  esp-=4; W32(esp,0x55bc66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bc66: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bc69: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x55bc6f: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55bc72: call 0x60d8e0
  esp-=4; W32(esp,0x55bc77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bc77: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x55bc7d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55bc81: call 0x60d8e0
  esp-=4; W32(esp,0x55bc86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bc86: fmul dword ptr [ebx + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x120u))); y1=y1*v; }
  // 0x55bc8c: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55bc92: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55bc94: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x55bc98: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x55bc9a: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x55bc9c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x55bc9f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x55bca2: fld dword ptr [ebx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55bca8: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55bcaa: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x55bcae: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x55bcb1: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x55bcb4: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x55bcba: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x55bcc0: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x55bcc6: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x55bccc: call 0x662c40
  esp-=4; W32(esp,0x55bcd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bcd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55bcd2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bcd3: call 0x4751c0
  esp-=4; W32(esp,0x55bcd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bcd8: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x55bcdb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bce1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bce4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bce6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bce9: jp 0x55bdf2
  if (pf) goto L_0055bdf2;
  // 0x55bcef: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x55bcf4: call 0x4a3230
  esp-=4; W32(esp,0x55bcf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bcf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bcfc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bcfe: jne 0x55bdbc
  if ((fr!=0)) goto L_0055bdbc;
  // 0x55bd04: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x55bd06: call 0x4a3230
  esp-=4; W32(esp,0x55bd0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd0b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bd0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bd10: je 0x55bd51
  if ((fr==0)) goto L_0055bd51;
  // 0x55bd12: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55bd14: call 0x558ea0
  esp-=4; W32(esp,0x55bd19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bd1b: je 0x55bdf2
  if ((fr==0)) goto L_0055bdf2;
  // 0x55bd21: call 0x60bc10
  esp-=4; W32(esp,0x55bd26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bd26: fcomp dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bd2c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bd2e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bd31: jp 0x55bdf2
  if (pf) goto L_0055bdf2;
  // 0x55bd37: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55bd39: call 0x559fd0
  esp-=4; W32(esp,0x55bd3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd3e: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bd41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bd42: call 0x472fe0
  esp-=4; W32(esp,0x55bd47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bd4a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bd4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bd4c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bd4d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bd4f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bd50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bd51:;
  // 0x55bd51: call 0x558db0
  esp-=4; W32(esp,0x55bd56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd56: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bd58: je 0x55bd74
  if ((fr==0)) goto L_0055bd74;
  // 0x55bd5a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55bd5c: call 0x559e80
  esp-=4; W32(esp,0x55bd61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd61: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bd64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bd65: call 0x472fe0
  esp-=4; W32(esp,0x55bd6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bd6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bd6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bd6f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bd70: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bd72: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bd73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bd74:;
  // 0x55bd74: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bd77: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55bd7c: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55bd81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55bd82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bd83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bd84: call 0x5d6440
  esp-=4; W32(esp,0x55bd89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bd89: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bd8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bd8e: je 0x55bdf2
  if ((fr==0)) goto L_0055bdf2;
  // 0x55bd90: call 0x60bc10
  esp-=4; W32(esp,0x55bd95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bd95: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bd9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bd9d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bda0: jp 0x55bdf2
  if (pf) goto L_0055bdf2;
  // 0x55bda2: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55bda4: call 0x559f30
  esp-=4; W32(esp,0x55bda9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bda9: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bdac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bdad: call 0x472fe0
  esp-=4; W32(esp,0x55bdb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bdb2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bdb5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bdb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bdb7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bdb8: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bdba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bdbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bdbc:;
  // 0x55bdbc: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bdbf: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55bdc4: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55bdc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55bdca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bdcb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bdcc: call 0x5d6440
  esp-=4; W32(esp,0x55bdd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bdd1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bdd4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bdd6: je 0x55bdf2
  if ((fr==0)) goto L_0055bdf2;
  // 0x55bdd8: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55bdda: call 0x559ae0
  esp-=4; W32(esp,0x55bddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bddf: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bde2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bde3: call 0x472fe0
  esp-=4; W32(esp,0x55bde8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bde8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bdeb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bdec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bded: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bdee: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bdf0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bdf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bdf2:;
  // 0x55bdf2: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55bdf7: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55bdfc: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55be00: call 0x559980
  esp-=4; W32(esp,0x55be05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55be05: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55be08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55be0a: je 0x55be5e
  if ((fr==0)) goto L_0055be5e;
  // 0x55be0c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55be10: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55be13: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55be15: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55be19: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55be1c: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x55be20: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55be23: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55be25: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55be27: fld st(2)
  { double v=y2; y5=(v); }
  // 0x55be29: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x55be2b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55be2d: fld st(3)
  { double v=y1; y5=(v); }
  // 0x55be2f: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x55be31: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55be33: fsqrt 
  y4=sqrt(y4);
  // 0x55be35: fstp st(3)
  y1=y4; (void)0;
  // 0x55be37: fstp st(0)
  y3=y3; (void)0;
  // 0x55be39: fstp st(0)
  y2=y2; (void)0;
  // 0x55be3b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55be41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55be43: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55be46: jne 0x55be5e
  if ((fr!=0)) goto L_0055be5e;
  // 0x55be48: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55be4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55be4b: call 0x5d2550
  esp-=4; W32(esp,0x55be50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55be50: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55be54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55be55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55be56: call 0x60bf30
  esp-=4; W32(esp,0x55be5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55be5b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055be5e:;
  // 0x55be5e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55be61: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x55be64: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55be67: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55be6a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55be6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55be6e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55be72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55be73: call 0x60bf30
  esp-=4; W32(esp,0x55be78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55be78: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55be7e: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x55be82: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55be85: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55be87: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55be8a: call 0x5598e0
  esp-=4; W32(esp,0x55be8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005598e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55be8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55be90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55be91: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55be92: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55be94: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55be95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055bea0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55bea0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55bea1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x55bea3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x55bea6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bea9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55beaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55beab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55beac: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55beb1: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55beb6: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x55bebb: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x55bec0: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x55bec2: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55bec5: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x55beca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55becc: mov eax, 0x138c
  eax=(uint32_t)(0x138cu);
  // 0x55bed1: call 0x55ab80
  esp-=4; W32(esp,0x55bed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bed6: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bed9: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x55bedf: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55bee2: call 0x60d8e0
  esp-=4; W32(esp,0x55bee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bee7: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x55beed: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55bef1: call 0x60d8e0
  esp-=4; W32(esp,0x55bef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55bef6: fmul dword ptr [ebx + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x120u))); y1=y1*v; }
  // 0x55befc: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55bf02: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55bf04: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x55bf08: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x55bf0a: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x55bf0c: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x55bf0f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x55bf12: fld dword ptr [ebx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55bf18: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55bf1a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x55bf1e: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x55bf21: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x55bf24: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x55bf2a: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x55bf30: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x55bf36: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x55bf3c: call 0x662c40
  esp-=4; W32(esp,0x55bf41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bf41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55bf42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bf43: call 0x4751c0
  esp-=4; W32(esp,0x55bf48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bf48: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x55bf4b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55bf51: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bf54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55bf56: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55bf59: jp 0x55c04d
  if (pf) goto L_0055c04d;
  // 0x55bf5f: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x55bf64: call 0x4a3230
  esp-=4; W32(esp,0x55bf69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bf69: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bf6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bf6e: jne 0x55c004
  if ((fr!=0)) goto L_0055c004;
  // 0x55bf74: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x55bf76: call 0x4a3230
  esp-=4; W32(esp,0x55bf7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bf7b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bf7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bf80: je 0x55bfab
  if ((fr==0)) goto L_0055bfab;
  // 0x55bf82: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55bf84: call 0x558ea0
  esp-=4; W32(esp,0x55bf89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bf89: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bf8b: je 0x55c04d
  if ((fr==0)) goto L_0055c04d;
  // 0x55bf91: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55bf93: call 0x559fd0
  esp-=4; W32(esp,0x55bf98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bf98: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bf9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bf9c: call 0x472fe0
  esp-=4; W32(esp,0x55bfa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bfa1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bfa4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bfa5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bfa6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bfa7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bfa9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bfaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bfab:;
  // 0x55bfab: call 0x558db0
  esp-=4; W32(esp,0x55bfb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bfb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bfb2: je 0x55bfce
  if ((fr==0)) goto L_0055bfce;
  // 0x55bfb4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55bfb6: call 0x559e80
  esp-=4; W32(esp,0x55bfbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bfbb: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bfbe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bfbf: call 0x472fe0
  esp-=4; W32(esp,0x55bfc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bfc4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bfc7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bfc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bfc9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55bfca: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55bfcc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55bfcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055bfce:;
  // 0x55bfce: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55bfd1: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55bfd6: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55bfdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55bfdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bfdd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55bfde: call 0x5d6440
  esp-=4; W32(esp,0x55bfe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bfe3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bfe6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55bfe8: je 0x55c04d
  if ((fr==0)) goto L_0055c04d;
  // 0x55bfea: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55bfec: call 0x559f30
  esp-=4; W32(esp,0x55bff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bff1: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55bff4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55bff5: call 0x472fe0
  esp-=4; W32(esp,0x55bffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55bffa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55bffd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55bffe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55bfff: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c000: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55c002: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55c003: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055c004:;
  // 0x55c004: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55c007: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x55c00c: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55c011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55c012: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c013: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c014: call 0x5d6440
  esp-=4; W32(esp,0x55c019u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c019: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c01c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55c01e: je 0x55c04d
  if ((fr==0)) goto L_0055c04d;
  // 0x55c020: fld dword ptr [edi + 0xb0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xb0u))));
  // 0x55c026: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55c02c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55c02e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55c031: jp 0x55c04d
  if (pf) goto L_0055c04d;
  // 0x55c033: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55c035: call 0x559cc0
  esp-=4; W32(esp,0x55c03au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c03a: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55c03d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c03e: call 0x472fe0
  esp-=4; W32(esp,0x55c043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c043: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c046: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55c047: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55c048: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c049: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55c04b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55c04c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055c04d:;
  // 0x55c04d: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55c052: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55c057: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55c05b: call 0x559980
  esp-=4; W32(esp,0x55c060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c060: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c063: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55c065: je 0x55c0b9
  if ((fr==0)) goto L_0055c0b9;
  // 0x55c067: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55c06b: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55c06e: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55c070: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55c074: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55c077: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x55c07b: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55c07e: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55c080: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55c082: fld st(2)
  { double v=y2; y5=(v); }
  // 0x55c084: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x55c086: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55c088: fld st(3)
  { double v=y1; y5=(v); }
  // 0x55c08a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x55c08c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55c08e: fsqrt 
  y4=sqrt(y4);
  // 0x55c090: fstp st(3)
  y1=y4; (void)0;
  // 0x55c092: fstp st(0)
  y3=y3; (void)0;
  // 0x55c094: fstp st(0)
  y2=y2; (void)0;
  // 0x55c096: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55c09c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55c09e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55c0a1: jne 0x55c0b9
  if ((fr!=0)) goto L_0055c0b9;
  // 0x55c0a3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55c0a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c0a6: call 0x5d2550
  esp-=4; W32(esp,0x55c0abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c0ab: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55c0af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c0b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c0b1: call 0x60bf30
  esp-=4; W32(esp,0x55c0b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c0b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055c0b9:;
  // 0x55c0b9: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55c0bc: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x55c0bf: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55c0c2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55c0c5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55c0c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c0c9: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55c0cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c0ce: call 0x60bf30
  esp-=4; W32(esp,0x55c0d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c0d3: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55c0d9: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x55c0dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c0e0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55c0e2: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55c0e5: call 0x5598e0
  esp-=4; W32(esp,0x55c0eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005598e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c0ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55c0eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55c0ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c0ed: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55c0ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55c0f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055c100(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55c100: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55c101: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x55c103: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x55c106: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c109: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55c10a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c10b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c10c: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55c111: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55c116: push 0x3fc00000
  { uint32_t v=0x3fc00000u; esp-=4; W32(esp,v); }
  // 0x55c11b: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x55c120: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x55c122: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55c125: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x55c12a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x55c12c: mov eax, 0x1389
  eax=(uint32_t)(0x1389u);
  // 0x55c131: call 0x55ab80
  esp-=4; W32(esp,0x55c136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c136: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x55c139: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x55c13f: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55c142: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c145: call 0x60d8e0
  esp-=4; W32(esp,0x55c14au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c14a: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x55c150: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x55c154: call 0x60d8e0
  esp-=4; W32(esp,0x55c159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c159: fmul dword ptr [ebx + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x120u))); y1=y1*v; }
  // 0x55c15f: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55c165: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x55c167: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2*v; }
  // 0x55c16b: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x55c16d: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x55c16f: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x55c172: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x55c175: fld dword ptr [ebx + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x55c17b: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55c17d: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x55c181: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x55c184: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x55c187: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x55c18a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55c190: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55c192: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55c195: jp 0x55c1cb
  if (pf) goto L_0055c1cb;
  // 0x55c197: push 0xde
  { uint32_t v=0xdeu; esp-=4; W32(esp,v); }
  // 0x55c19c: call 0x4a3230
  esp-=4; W32(esp,0x55c1a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c1a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c1a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55c1a6: jne 0x55c1cb
  if ((fr!=0)) goto L_0055c1cb;
  // 0x55c1a8: call 0x558db0
  esp-=4; W32(esp,0x55c1adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c1ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55c1af: je 0x55c1cb
  if ((fr==0)) goto L_0055c1cb;
  // 0x55c1b1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55c1b3: call 0x559e80
  esp-=4; W32(esp,0x55c1b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c1b8: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55c1bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c1bc: call 0x472fe0
  esp-=4; W32(esp,0x55c1c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c1c1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c1c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55c1c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55c1c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c1c7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55c1c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55c1ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055c1cb:;
  // 0x55c1cb: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55c1d0: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55c1d5: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55c1d9: call 0x559980
  esp-=4; W32(esp,0x55c1deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c1de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c1e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55c1e3: je 0x55c237
  if ((fr==0)) goto L_0055c237;
  // 0x55c1e5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55c1e9: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55c1ec: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55c1ee: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55c1f2: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55c1f5: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x55c1f9: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55c1fc: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55c1fe: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55c200: fld st(2)
  { double v=y2; y5=(v); }
  // 0x55c202: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x55c204: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55c206: fld st(3)
  { double v=y1; y5=(v); }
  // 0x55c208: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x55c20a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x55c20c: fsqrt 
  y4=sqrt(y4);
  // 0x55c20e: fstp st(3)
  y1=y4; (void)0;
  // 0x55c210: fstp st(0)
  y3=y3; (void)0;
  // 0x55c212: fstp st(0)
  y2=y2; (void)0;
  // 0x55c214: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55c21a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55c21c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55c21f: jne 0x55c237
  if ((fr!=0)) goto L_0055c237;
  // 0x55c221: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55c223: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c224: call 0x5d2550
  esp-=4; W32(esp,0x55c229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c229: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x55c22d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c22e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c22f: call 0x60bf30
  esp-=4; W32(esp,0x55c234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c234: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055c237:;
  // 0x55c237: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55c23a: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x55c23d: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55c240: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55c243: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55c246: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c247: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x55c24b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c24c: call 0x60bf30
  esp-=4; W32(esp,0x55c251u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c251: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55c257: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x55c25b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c25e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55c260: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x55c263: call 0x5598e0
  esp-=4; W32(esp,0x55c268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005598e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c268: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55c269: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55c26a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c26b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x55c26d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x55c26e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055c270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55c270: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c273: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55c274: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c275: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55c277: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55c27e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55c281: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c282: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55c285: je 0x55c38c
  if ((fa==fb)) goto L_0055c38c;
  // 0x55c28b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55c28c: je 0x55c3e5
  if (zf) goto L_0055c3e5;
  // 0x55c292: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55c293: jne 0x55c412
  if (!zf) goto L_0055c412;
  // 0x55c299: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x55c29d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c29e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c29f: call 0x60bf30
  esp-=4; W32(esp,0x55c2a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c2a4: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x55c2a8: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x55c2ae: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x55c2b2: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x55c2b6: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x55c2b9: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x55c2bd: fmul dword ptr [esi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x78u))); y1=y1*v; }
  // 0x55c2c0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x55c2c4: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x55c2c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55c2c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c2ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55c2cb: call 0x60bba0
  esp-=4; W32(esp,0x55c2d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c2d0: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x55c2d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c2d5: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x55c2d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c2da: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x55c2de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55c2df: call 0x60bee0
  esp-=4; W32(esp,0x55c2e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c2e4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55c2e5: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x55c2ea: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x55c2ef: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x55c2f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c2f4: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x55c2f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c2f9: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x55c2fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c2fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55c2ff: call 0x5d3510
  esp-=4; W32(esp,0x55c304u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c304: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c307: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55c30a: je 0x55c35a
  if ((fa==fb)) goto L_0055c35a;
  // 0x55c30c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55c30d: jne 0x55c35f
  if (!zf) goto L_0055c35f;
  // 0x55c30f: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x55c313: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x55c317: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x55c31b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c31c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x55c320: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x55c324: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x55c328: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x55c32c: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x55c330: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x55c334: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x55c338: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x55c33c: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x55c340: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x55c344: call 0x60bae0
  esp-=4; W32(esp,0x55c349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c349: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55c34c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c34f: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x55c358: jmp 0x55c35f
  goto L_0055c35f;
L_0055c35a:;
  // 0x55c35a: call 0x559ae0
  esp-=4; W32(esp,0x55c35fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055c35f:;
  // 0x55c35f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c360: call 0x5d29f0
  esp-=4; W32(esp,0x55c365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c365: fcomp dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55c369: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c36c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55c36e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55c371: jne 0x55c412
  if ((fr!=0)) goto L_0055c412;
  // 0x55c377: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x55c37b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c37c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55c37d: call 0x5d2550
  esp-=4; W32(esp,0x55c382u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c382: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c385: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55c386: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55c387: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c388: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c38b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055c38c:;
  // 0x55c38c: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x55c38f: mov ebx, 0x138c
  ebx=(uint32_t)(0x138cu);
  // 0x55c394: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55c396: je 0x55c3b7
  if ((fa==fb)) goto L_0055c3b7;
  // 0x55c398: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c399: call 0x473b20
  esp-=4; W32(esp,0x55c39eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c39e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55c3a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55c3a2: push 0x71c4b8
  { uint32_t v=0x71c4b8u; esp-=4; W32(esp,v); }
  // 0x55c3a7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55c3a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55c3ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55c3ac: call 0x474260
  esp-=4; W32(esp,0x55c3b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c3b1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c3b4: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
L_0055c3b7:;
  // 0x55c3b7: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x55c3bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c3bc: mov dword ptr [edi + 0x118], eax
  W32((uint32_t)(edi+0x118u),eax);
  // 0x55c3c2: call 0x5d2a40
  esp-=4; W32(esp,0x55c3c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c3c7: fsub dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1-v; }
  // 0x55c3ca: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x55c3d0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55c3d3: call 0x60baa0
  esp-=4; W32(esp,0x55c3d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c3d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c3db: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55c3de: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0055c3e5:;
  // 0x55c3e5: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55c3e8: call 0x60d8e0
  esp-=4; W32(esp,0x55c3edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55c3ed: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x55c3f3: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x55c3f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c3f6: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x55c3f9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55c3fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55c3fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55c3fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55c3ff: call 0x5d2260
  esp-=4; W32(esp,0x55c404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55c404: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c407: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55c409: je 0x55c412
  if ((fr==0)) goto L_0055c412;
  // 0x55c40b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0055c412:;
  // 0x55c412: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55c413: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55c414: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x55c415: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55c418: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055cc10(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55cc10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55cc11: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55cc14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55cc15: call 0x4a3600
  esp-=4; W32(esp,0x55cc1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55cc1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cc1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cc1f: je 0x55cc60
  if ((fr==0)) goto L_0055cc60;
  // 0x55cc21: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55cc24: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x55cc26: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55cc28: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x55cc2b: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x55cc2e: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x55cc31: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x55cc34: fld st(2)
  { double v=y1; y4=(v); }
  // 0x55cc36: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x55cc38: fld st(0)
  { double v=y3; y4=(v); }
  // 0x55cc3a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x55cc3c: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x55cc3e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x55cc40: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x55cc42: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x55cc44: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x55cc46: fsqrt 
  y3=sqrt(y3);
  // 0x55cc48: fstp st(2)
  y1=y3; (void)0;
  // 0x55cc4a: fstp st(0)
  y2=y2; (void)0;
  // 0x55cc4c: fcomp dword ptr [edi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x84u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55cc52: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55cc54: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55cc57: jp 0x55cc60
  if (pf) goto L_0055cc60;
  // 0x55cc59: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x55cc5e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cc5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0055cc60:;
  // 0x55cc60: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55cc62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cc63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055ce40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55ce40: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ce43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55ce44: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55ce46: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55ce4d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ce50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55ce51: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55ce54: ja 0x55cfac
  if ((fa>fb)) goto L_0055cfac;
  // 0x55ce5a: jmp dword ptr [eax*4 + 0x55cfb4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x55cfb4u)); switch (t) { case 0x55ce61u: goto L_0055ce61; case 0x55ce98u: goto L_0055ce98; case 0x55cea5u: goto L_0055cea5; case 0x55cf38u: goto L_0055cf38; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0055ce61:;
  // 0x55ce61: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x55ce6b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55ce6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ce6f: call 0x473b20
  esp-=4; W32(esp,0x55ce74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55ce74: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55ce77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ce78: push 0x71c614
  { uint32_t v=0x71c614u; esp-=4; W32(esp,v); }
  // 0x55ce7d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55ce7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55ce81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55ce82: call 0x474260
  esp-=4; W32(esp,0x55ce87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55ce87: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ce8a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55ce91: mov dword ptr [esi + 0x5c], 0x13a9
  W32((uint32_t)(esi+0x5cu),0x13a9u);
L_0055ce98:;
  // 0x55ce98: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55ce9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55cea0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cea1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cea4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055cea5:;
  // 0x55cea5: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55ceaa: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55ceae: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55ceb3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55ceb4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x55ceb6: call 0x558cc0
  esp-=4; W32(esp,0x55cebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cebb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cebe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cec0: jne 0x55ced5
  if ((fr!=0)) goto L_0055ced5;
  // 0x55cec2: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55cec6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55cec7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55cec9: call 0x558d00
  esp-=4; W32(esp,0x55ceceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cece: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ced1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55ced3: je 0x55cef5
  if ((fr==0)) goto L_0055cef5;
L_0055ced5:;
  // 0x55ced5: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55ced9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ceda: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55cedd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55cede: call 0x60bf30
  esp-=4; W32(esp,0x55cee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cee3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cee6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55cee7: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x55cef0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cef1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cef4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055cef5:;
  // 0x55cef5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55cef6: call 0x475250
  esp-=4; W32(esp,0x55cefbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cefb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cefe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cf00: je 0x55cfac
  if ((fr==0)) goto L_0055cfac;
  // 0x55cf06: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55cf09: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55cf0a: call 0x558d60
  esp-=4; W32(esp,0x55cf0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cf14: je 0x55cf27
  if ((fr==0)) goto L_0055cf27;
  // 0x55cf16: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x55cf18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55cf19: call 0x5d2550
  esp-=4; W32(esp,0x55cf1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf21: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55cf22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cf23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055cf27:;
  // 0x55cf27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x55cf29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55cf2a: call 0x5d2550
  esp-=4; W32(esp,0x55cf2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf2f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf32: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55cf33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cf34: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055cf38:;
  // 0x55cf38: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55cf3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55cf3d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55cf3f: call 0x558d00
  esp-=4; W32(esp,0x55cf44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf44: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cf49: je 0x55cf5c
  if ((fr==0)) goto L_0055cf5c;
  // 0x55cf4b: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55cf4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55cf50: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55cf53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55cf54: call 0x60bf30
  esp-=4; W32(esp,0x55cf59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf59: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055cf5c:;
  // 0x55cf5c: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55cf61: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55cf65: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55cf6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55cf6b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x55cf6d: call 0x558cc0
  esp-=4; W32(esp,0x55cf72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf72: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cf77: je 0x55cf8a
  if ((fr==0)) goto L_0055cf8a;
  // 0x55cf79: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55cf7d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55cf7e: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55cf81: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55cf82: call 0x60bf30
  esp-=4; W32(esp,0x55cf87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf87: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055cf8a:;
  // 0x55cf8a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55cf8b: call 0x475250
  esp-=4; W32(esp,0x55cf90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cf90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cf93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55cf95: je 0x55cfac
  if ((fr==0)) goto L_0055cfac;
  // 0x55cf97: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x55cf9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55cf9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55cf9d: call 0x5d2550
  esp-=4; W32(esp,0x55cfa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55cfa2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cfa5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55cfa7: call 0x5588c0
  esp-=4; W32(esp,0x55cfacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005588c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0055cfac:;
  // 0x55cfac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55cfad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55cfae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cfb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055cfd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55cfd0: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55cfd7: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55cfda: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55cfdd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55cfde: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55cfe1: ja 0x55d105
  if ((fa>fb)) goto L_0055d105;
  // 0x55cfe7: jmp dword ptr [eax*4 + 0x55d10c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x55d10cu)); switch (t) { case 0x55cfeeu: goto L_0055cfee; case 0x55d025u: goto L_0055d025; case 0x55d031u: goto L_0055d031; case 0x55d091u: goto L_0055d091; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0055cfee:;
  // 0x55cfee: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x55cff8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55cffb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55cffc: call 0x473b20
  esp-=4; W32(esp,0x55d001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d001: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55d004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d005: push 0x71c614
  { uint32_t v=0x71c614u; esp-=4; W32(esp,v); }
  // 0x55d00a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55d00c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55d00e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d00f: call 0x474260
  esp-=4; W32(esp,0x55d014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d014: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d017: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55d01e: mov dword ptr [esi + 0x5c], 0x13a9
  W32((uint32_t)(esi+0x5cu),0x13a9u);
L_0055d025:;
  // 0x55d025: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55d02c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d02d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055d031:;
  // 0x55d031: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55d036: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55d03a: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55d03f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d040: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x55d042: call 0x558cc0
  esp-=4; W32(esp,0x55d047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d047: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d04a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d04c: jne 0x55d061
  if ((fr!=0)) goto L_0055d061;
  // 0x55d04e: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x55d052: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d053: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d055: call 0x558d00
  esp-=4; W32(esp,0x55d05au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d05a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d05d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d05f: je 0x55d080
  if ((fr==0)) goto L_0055d080;
L_0055d061:;
  // 0x55d061: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x55d065: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d066: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55d069: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d06a: call 0x60bf30
  esp-=4; W32(esp,0x55d06fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d06f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d072: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x55d07b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d07c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d07f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055d080:;
  // 0x55d080: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55d081: call 0x475250
  esp-=4; W32(esp,0x55d086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d086: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d089: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d08b: je 0x55d105
  if ((fr==0)) goto L_0055d105;
  // 0x55d08d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55d08f: jmp 0x55d0f5
  goto L_0055d0f5;
L_0055d091:;
  // 0x55d091: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x55d095: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d096: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d098: call 0x558d00
  esp-=4; W32(esp,0x55d09du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d09d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d0a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d0a2: je 0x55d0b5
  if ((fr==0)) goto L_0055d0b5;
  // 0x55d0a4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x55d0a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d0a9: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55d0ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d0ad: call 0x60bf30
  esp-=4; W32(esp,0x55d0b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d0b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055d0b5:;
  // 0x55d0b5: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55d0ba: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55d0be: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55d0c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d0c4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x55d0c6: call 0x558cc0
  esp-=4; W32(esp,0x55d0cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d0cb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d0ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d0d0: je 0x55d0e3
  if ((fr==0)) goto L_0055d0e3;
  // 0x55d0d2: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x55d0d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d0d7: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55d0da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d0db: call 0x60bf30
  esp-=4; W32(esp,0x55d0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d0e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055d0e3:;
  // 0x55d0e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55d0e4: call 0x475250
  esp-=4; W32(esp,0x55d0e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d0e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d0ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d0ee: je 0x55d105
  if ((fr==0)) goto L_0055d105;
  // 0x55d0f0: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x55d0f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0055d0f5:;
  // 0x55d0f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d0f6: call 0x5d2550
  esp-=4; W32(esp,0x55d0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d0fb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d0fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d100: call 0x5588c0
  esp-=4; W32(esp,0x55d105u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005588c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0055d105:;
  // 0x55d105: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d106: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d109: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055d120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55d120: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d123: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d124: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55d126: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55d12d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55d130: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55d131: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55d134: ja 0x55d280
  if ((fa>fb)) goto L_0055d280;
  // 0x55d13a: jmp dword ptr [eax*4 + 0x55d288]
  { uint32_t t=R32((uint32_t)(eax*4u+0x55d288u)); switch (t) { case 0x55d141u: goto L_0055d141; case 0x55d178u: goto L_0055d178; case 0x55d185u: goto L_0055d185; case 0x55d210u: goto L_0055d210; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0055d141:;
  // 0x55d141: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x55d14b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55d14e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d14f: call 0x473b20
  esp-=4; W32(esp,0x55d154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d154: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55d157: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d158: push 0x71c614
  { uint32_t v=0x71c614u; esp-=4; W32(esp,v); }
  // 0x55d15d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55d15f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55d161: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d162: call 0x474260
  esp-=4; W32(esp,0x55d167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d167: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d16a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55d171: mov dword ptr [esi + 0x5c], 0x13a9
  W32((uint32_t)(esi+0x5cu),0x13a9u);
L_0055d178:;
  // 0x55d178: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55d17f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d180: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55d181: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d184: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055d185:;
  // 0x55d185: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55d18a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55d18e: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55d193: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d194: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x55d196: call 0x558cc0
  esp-=4; W32(esp,0x55d19bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d19b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d19e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d1a0: je 0x55d1c7
  if ((fr==0)) goto L_0055d1c7;
  // 0x55d1a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55d1a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d1a4: call 0x5d2550
  esp-=4; W32(esp,0x55d1a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1a9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d1ab: call 0x5588c0
  esp-=4; W32(esp,0x55d1b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005588c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1b0: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x55d1b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d1b5: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55d1b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d1b9: call 0x60bf30
  esp-=4; W32(esp,0x55d1beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1be: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d1c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d1c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55d1c3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d1c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055d1c7:;
  // 0x55d1c7: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55d1cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d1cc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d1ce: call 0x558d00
  esp-=4; W32(esp,0x55d1d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d1d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d1d8: je 0x55d1ff
  if ((fr==0)) goto L_0055d1ff;
  // 0x55d1da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55d1db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d1dc: call 0x5d2550
  esp-=4; W32(esp,0x55d1e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1e1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d1e3: call 0x5588c0
  esp-=4; W32(esp,0x55d1e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005588c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1e8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x55d1ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d1ed: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55d1f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d1f1: call 0x60bf30
  esp-=4; W32(esp,0x55d1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d1f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d1f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d1fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55d1fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d1fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0055d1ff:;
  // 0x55d1ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55d200: call 0x475250
  esp-=4; W32(esp,0x55d205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d205: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d208: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d20a: je 0x55d280
  if ((fr==0)) goto L_0055d280;
  // 0x55d20c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55d20e: jmp 0x55d270
  goto L_0055d270;
L_0055d210:;
  // 0x55d210: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55d214: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d215: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d217: call 0x558d00
  esp-=4; W32(esp,0x55d21cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d21c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d21f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d221: je 0x55d234
  if ((fr==0)) goto L_0055d234;
  // 0x55d223: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55d227: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d228: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55d22b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d22c: call 0x60bf30
  esp-=4; W32(esp,0x55d231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d231: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055d234:;
  // 0x55d234: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55d239: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55d23d: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x55d242: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55d243: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x55d245: call 0x558cc0
  esp-=4; W32(esp,0x55d24au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00558cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d24a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d24d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d24f: je 0x55d262
  if ((fr==0)) goto L_0055d262;
  // 0x55d251: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55d255: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55d256: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55d259: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55d25a: call 0x60bf30
  esp-=4; W32(esp,0x55d25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d25f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055d262:;
  // 0x55d262: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55d263: call 0x475250
  esp-=4; W32(esp,0x55d268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d268: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d26b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55d26d: je 0x55d280
  if ((fr==0)) goto L_0055d280;
  // 0x55d26f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0055d270:;
  // 0x55d270: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55d271: call 0x5d2550
  esp-=4; W32(esp,0x55d276u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55d276: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x55d278: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d27b: call 0x5588c0
  esp-=4; W32(esp,0x55d280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005588c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0055d280:;
  // 0x55d280: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55d281: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55d282: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55d285: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055e240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55e240: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e243: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e244: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55e246: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55e24d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55e250: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e253: je 0x55e280
  if ((fa==fb)) goto L_0055e280;
  // 0x55e255: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55e256: je 0x55e2aa
  if (zf) goto L_0055e2aa;
  // 0x55e258: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55e259: jne 0x55e2b1
  if (!zf) goto L_0055e2b1;
  // 0x55e25b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e25c: call 0x475250
  esp-=4; W32(esp,0x55e261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e261: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e264: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e266: je 0x55e2b1
  if ((fr==0)) goto L_0055e2b1;
  // 0x55e268: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x55e26c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e26d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e26e: call 0x5d2550
  esp-=4; W32(esp,0x55e273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e273: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55e275: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e276: call 0x5d2530
  esp-=4; W32(esp,0x55e27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e27b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e27e: jmp 0x55e2b1
  goto L_0055e2b1;
L_0055e280:;
  // 0x55e280: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e281: call 0x473b20
  esp-=4; W32(esp,0x55e286u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e286: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e289: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e28a: push 0x71c548
  { uint32_t v=0x71c548u; esp-=4; W32(esp,v); }
  // 0x55e28f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55e291: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55e293: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e294: call 0x474260
  esp-=4; W32(esp,0x55e299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e299: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e29c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55e2a3: mov dword ptr [esi + 0x5c], 0x1398
  W32((uint32_t)(esi+0x5cu),0x1398u);
L_0055e2aa:;
  // 0x55e2aa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0055e2b1:;
  // 0x55e2b1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55e2b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e2b7: je 0x55e308
  if ((fr==0)) goto L_0055e308;
  // 0x55e2b9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e2bc: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55e2c1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e2c2: call 0x5d27a0
  esp-=4; W32(esp,0x55e2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e2c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e2ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e2cc: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e2d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e2d1: je 0x55e2eb
  if ((fr==0)) goto L_0055e2eb;
  // 0x55e2d3: call 0x472fe0
  esp-=4; W32(esp,0x55e2d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e2d8: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55e2dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e2dd: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55e2e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e2e1: call 0x60bf30
  esp-=4; W32(esp,0x55e2e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e2e6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e2e9: jmp 0x55e308
  goto L_0055e308;
L_0055e2eb:;
  // 0x55e2eb: call 0x559a50
  esp-=4; W32(esp,0x55e2f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e2f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e2f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e2f5: je 0x55e308
  if ((fr==0)) goto L_0055e308;
  // 0x55e2f7: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e2fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e2fc: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55e2ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e300: call 0x60bf30
  esp-=4; W32(esp,0x55e305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e305: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055e308:;
  // 0x55e308: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e30b: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x55e30e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55e311: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x55e314: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55e317: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e318: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x55e31c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e31d: call 0x60bf30
  esp-=4; W32(esp,0x55e322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e322: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55e328: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x55e32c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e32f: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x55e333: fst dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)y1));
  // 0x55e336: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x55e33a: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55e340: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55e342: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55e345: jp 0x55e34f
  if (pf) goto L_0055e34f;
  // 0x55e347: mov dword ptr [esp + 0x30], 0x437a0000
  W32((uint32_t)(esp+0x30u),0x437a0000u);
L_0055e34f:;
  // 0x55e34f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e352: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x55e356: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55e35a: push 0x558b30
  { uint32_t v=0x558b30u; esp-=4; W32(esp,v); }
  // 0x55e35f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55e361: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x55e366: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e367: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e368: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55e36a: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x55e36f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e371: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e372: call 0x5d2310
  esp-=4; W32(esp,0x55e377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e377: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e37a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55e37b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e37e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055e380(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55e380: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e383: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e384: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55e386: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55e38d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55e390: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e393: je 0x55e3c0
  if ((fa==fb)) goto L_0055e3c0;
  // 0x55e395: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55e396: je 0x55e3ea
  if (zf) goto L_0055e3ea;
  // 0x55e398: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55e399: jne 0x55e3f1
  if (!zf) goto L_0055e3f1;
  // 0x55e39b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e39c: call 0x475250
  esp-=4; W32(esp,0x55e3a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e3a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e3a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e3a6: je 0x55e3f1
  if ((fr==0)) goto L_0055e3f1;
  // 0x55e3a8: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x55e3ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e3ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e3ae: call 0x5d2550
  esp-=4; W32(esp,0x55e3b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e3b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55e3b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e3b6: call 0x5d2530
  esp-=4; W32(esp,0x55e3bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e3bb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e3be: jmp 0x55e3f1
  goto L_0055e3f1;
L_0055e3c0:;
  // 0x55e3c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e3c1: call 0x473b20
  esp-=4; W32(esp,0x55e3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e3c6: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e3c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e3ca: push 0x71c554
  { uint32_t v=0x71c554u; esp-=4; W32(esp,v); }
  // 0x55e3cf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55e3d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55e3d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e3d4: call 0x474260
  esp-=4; W32(esp,0x55e3d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e3d9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e3dc: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55e3e3: mov dword ptr [esi + 0x5c], 0x1399
  W32((uint32_t)(esi+0x5cu),0x1399u);
L_0055e3ea:;
  // 0x55e3ea: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0055e3f1:;
  // 0x55e3f1: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55e3f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e3f7: je 0x55e448
  if ((fr==0)) goto L_0055e448;
  // 0x55e3f9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e3fc: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55e401: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e402: call 0x5d27a0
  esp-=4; W32(esp,0x55e407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e407: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e40a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e40c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e410: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e411: je 0x55e42b
  if ((fr==0)) goto L_0055e42b;
  // 0x55e413: call 0x472fe0
  esp-=4; W32(esp,0x55e418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e418: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55e41c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e41d: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55e420: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e421: call 0x60bf30
  esp-=4; W32(esp,0x55e426u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e426: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e429: jmp 0x55e448
  goto L_0055e448;
L_0055e42b:;
  // 0x55e42b: call 0x559a50
  esp-=4; W32(esp,0x55e430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e430: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e433: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e435: je 0x55e448
  if ((fr==0)) goto L_0055e448;
  // 0x55e437: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e43b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e43c: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55e43f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e440: call 0x60bf30
  esp-=4; W32(esp,0x55e445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e445: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055e448:;
  // 0x55e448: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e44b: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x55e44e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55e451: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x55e454: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55e457: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e458: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x55e45c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e45d: call 0x60bf30
  esp-=4; W32(esp,0x55e462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e462: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55e468: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x55e46c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e46f: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x55e473: fst dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)y1));
  // 0x55e476: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x55e47a: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55e480: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55e482: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55e485: jp 0x55e48f
  if (pf) goto L_0055e48f;
  // 0x55e487: mov dword ptr [esp + 0x30], 0x437a0000
  W32((uint32_t)(esp+0x30u),0x437a0000u);
L_0055e48f:;
  // 0x55e48f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e492: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x55e496: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55e49a: push 0x558b30
  { uint32_t v=0x558b30u; esp-=4; W32(esp,v); }
  // 0x55e49f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55e4a1: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x55e4a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e4a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e4a8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55e4aa: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x55e4af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e4b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e4b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e4b2: call 0x5d2310
  esp-=4; W32(esp,0x55e4b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e4b7: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e4ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55e4bb: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e4be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055e4c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55e4c0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e4c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e4c4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55e4c6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x55e4cd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55e4d0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e4d3: je 0x55e500
  if ((fa==fb)) goto L_0055e500;
  // 0x55e4d5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55e4d6: je 0x55e52a
  if (zf) goto L_0055e52a;
  // 0x55e4d8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55e4d9: jne 0x55e531
  if (!zf) goto L_0055e531;
  // 0x55e4db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e4dc: call 0x475250
  esp-=4; W32(esp,0x55e4e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e4e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e4e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e4e6: je 0x55e531
  if ((fr==0)) goto L_0055e531;
  // 0x55e4e8: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x55e4ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e4ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e4ee: call 0x5d2550
  esp-=4; W32(esp,0x55e4f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e4f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55e4f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e4f6: call 0x5d2530
  esp-=4; W32(esp,0x55e4fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e4fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e4fe: jmp 0x55e531
  goto L_0055e531;
L_0055e500:;
  // 0x55e500: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e501: call 0x473b20
  esp-=4; W32(esp,0x55e506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e506: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e509: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e50a: push 0x71c560
  { uint32_t v=0x71c560u; esp-=4; W32(esp,v); }
  // 0x55e50f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55e511: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55e513: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e514: call 0x474260
  esp-=4; W32(esp,0x55e519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e519: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e51c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x55e523: mov dword ptr [esi + 0x5c], 0x139a
  W32((uint32_t)(esi+0x5cu),0x139au);
L_0055e52a:;
  // 0x55e52a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0055e531:;
  // 0x55e531: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55e535: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e537: je 0x55e588
  if ((fr==0)) goto L_0055e588;
  // 0x55e539: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e53c: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x55e541: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e542: call 0x5d27a0
  esp-=4; W32(esp,0x55e547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e547: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e54a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e54c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e550: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e551: je 0x55e56b
  if ((fr==0)) goto L_0055e56b;
  // 0x55e553: call 0x472fe0
  esp-=4; W32(esp,0x55e558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e558: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55e55c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e55d: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55e560: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e561: call 0x60bf30
  esp-=4; W32(esp,0x55e566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e566: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e569: jmp 0x55e588
  goto L_0055e588;
L_0055e56b:;
  // 0x55e56b: call 0x559a50
  esp-=4; W32(esp,0x55e570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e570: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e573: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55e575: je 0x55e588
  if ((fr==0)) goto L_0055e588;
  // 0x55e577: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e57b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e57c: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x55e57f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e580: call 0x60bf30
  esp-=4; W32(esp,0x55e585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e585: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055e588:;
  // 0x55e588: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e58b: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x55e58e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55e591: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x55e594: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x55e597: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e598: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x55e59c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e59d: call 0x60bf30
  esp-=4; W32(esp,0x55e5a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e5a2: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x55e5a8: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x55e5ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e5af: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x55e5b3: fst dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)y1));
  // 0x55e5b6: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x55e5ba: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55e5c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55e5c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55e5c5: jp 0x55e5cf
  if (pf) goto L_0055e5cf;
  // 0x55e5c7: mov dword ptr [esp + 0x30], 0x437a0000
  W32((uint32_t)(esp+0x30u),0x437a0000u);
L_0055e5cf:;
  // 0x55e5cf: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x55e5d2: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x55e5d6: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x55e5da: push 0x558b30
  { uint32_t v=0x558b30u; esp-=4; W32(esp,v); }
  // 0x55e5df: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55e5e1: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x55e5e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e5e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e5e8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55e5ea: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x55e5ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e5f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e5f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55e5f2: call 0x5d2310
  esp-=4; W32(esp,0x55e5f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e5f7: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e5fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55e5fb: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e5fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0055e600(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55e600: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e606: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55e607: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x55e60a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e60b: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x55e60f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e610: call 0x60bf10
  esp-=4; W32(esp,0x55e615u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e615: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x55e618: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55e61b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x55e61e: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x55e621: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55e624: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e625: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x55e629: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e62a: call 0x60bf10
  esp-=4; W32(esp,0x55e62fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e62f: add edi, 0x38
  { uint32_t a=edi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x55e632: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x55e634: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x55e638: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55e63b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x55e63f: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x55e642: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e645: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x55e649: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x55e64c: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x55e650: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e651: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x55e655: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x55e659: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55e65a: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x55e65e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55e65f: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x55e667: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x55e66f: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x55e677: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x55e67f: call 0x62ade0
  esp-=4; W32(esp,0x55e684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55e684: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x55e688: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x55e68a: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x55e68e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55e68f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x55e693: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55e697: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x55e69a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x55e69e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x55e6a2: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x55e6a5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x55e6a9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x55e6ad: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x55e6b0: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x55e6b4: call 0x60bae0
  esp-=4; W32(esp,0x55e6b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55e6b9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e6bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x55e6bd: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55e6c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0055eef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55eef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55eef1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55eef3: cmp word ptr [esi + 0x8c], 2
  { uint32_t a=R16((uint32_t)(esi+0x8cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55eefb: je 0x55ef0b
  if ((fa==fb)) goto L_0055ef0b;
  // 0x55eefd: call 0x5593d0
  esp-=4; W32(esp,0x55ef02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005593d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55ef02: mov word ptr [esi + 0x8c], 1
  W16((uint32_t)(esi+0x8cu),0x1u);
L_0055ef0b:;
  // 0x55ef0b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55ef0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055ef10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55ef10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55ef11: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55ef13: cmp word ptr [esi + 0x8c], 4
  { uint32_t a=R16((uint32_t)(esi+0x8cu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ef1b: je 0x55ef2b
  if ((fa==fb)) goto L_0055ef2b;
  // 0x55ef1d: call 0x5593d0
  esp-=4; W32(esp,0x55ef22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005593d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55ef22: mov word ptr [esi + 0x8c], 3
  W16((uint32_t)(esi+0x8cu),0x3u);
L_0055ef2b:;
  // 0x55ef2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55ef2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055ef30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55ef30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55ef31: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55ef33: cmp word ptr [esi + 0x8c], 6
  { uint32_t a=R16((uint32_t)(esi+0x8cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ef3b: je 0x55ef4b
  if ((fa==fb)) goto L_0055ef4b;
  // 0x55ef3d: call 0x5593d0
  esp-=4; W32(esp,0x55ef42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005593d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55ef42: mov word ptr [esi + 0x8c], 5
  W16((uint32_t)(esi+0x8cu),0x5u);
L_0055ef4b:;
  // 0x55ef4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55ef4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055ef50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55ef50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55ef51: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55ef53: cmp word ptr [esi + 0x8c], 8
  { uint32_t a=R16((uint32_t)(esi+0x8cu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ef5b: je 0x55ef6b
  if ((fa==fb)) goto L_0055ef6b;
  // 0x55ef5d: call 0x5593d0
  esp-=4; W32(esp,0x55ef62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005593d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x55ef62: mov word ptr [esi + 0x8c], 7
  W16((uint32_t)(esi+0x8cu),0x7u);
L_0055ef6b:;
  // 0x55ef6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x55ef6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0055efb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x55efb0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55efb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55efb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55efb5: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x55efb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55efb9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55efba: call 0x4b6810
  esp-=4; W32(esp,0x55efbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55efbf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x55efc1: mov ax, word ptr [ebp + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x154u)))&0xffffu);
  // 0x55efc8: lea ebx, [ebp + 0x134]
  ebx=(uint32_t)((uint32_t)(ebp+0x134u));
  // 0x55efce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55efcf: call 0x46e4f0
  esp-=4; W32(esp,0x55efd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55efd4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55efd7: cmp word ptr [edi + 0x152], 0xa
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55efdf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x55efe1: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x55efe5: jne 0x55f010
  if ((fa!=fb)) goto L_0055f010;
  // 0x55efe7: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x55efe9: call 0x4a3230
  esp-=4; W32(esp,0x55efeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55efee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55eff1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55eff3: je 0x55f010
  if ((fr==0)) goto L_0055f010;
  // 0x55eff5: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x55effa: call 0x4a3230
  esp-=4; W32(esp,0x55efffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55efff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f002: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f004: je 0x55f010
  if ((fr==0)) goto L_0055f010;
  // 0x55f006: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f008: je 0x55f010
  if ((fr==0)) goto L_0055f010;
  // 0x55f00a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x55f00c: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
L_0055f010:;
  // 0x55f010: movzx eax, word ptr [edi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(edi+0x14eu)));
  // 0x55f017: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f01a: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x55f020: jmp dword ptr [eax*4 + 0x560f44]
  { uint32_t t=R32((uint32_t)(eax*4u+0x560f44u)); switch (t) { case 0x55f027u: goto L_0055f027; case 0x55fbe3u: goto L_0055fbe3; case 0x55fccau: goto L_0055fcca; case 0x55fda8u: goto L_0055fda8; case 0x55feb0u: goto L_0055feb0; case 0x55ff01u: goto L_0055ff01; case 0x55ff5cu: goto L_0055ff5c; case 0x55ffc1u: goto L_0055ffc1; case 0x56029eu: goto L_0056029e; case 0x5602e1u: goto L_005602e1; case 0x56033au: goto L_0056033a; case 0x56051eu: goto L_0056051e; case 0x5605b5u: goto L_005605b5; case 0x56072du: goto L_0056072d; case 0x5607c4u: goto L_005607c4; case 0x56095du: goto L_0056095d; case 0x5609f4u: goto L_005609f4; case 0x560a5cu: goto L_00560a5c; case 0x560ba6u: goto L_00560ba6; case 0x560c7au: goto L_00560c7a; case 0x560cc9u: goto L_00560cc9; case 0x560d9du: goto L_00560d9d; case 0x560decu: goto L_00560dec; case 0x560ed1u: goto L_00560ed1; case 0x560f2au: goto L_00560f2a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0055f027:;
  // 0x55f027: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x55f02a: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f02d: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x55f033: jmp dword ptr [eax*4 + 0x560fc4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x560fc4u)); switch (t) { case 0x55f03au: goto L_0055f03a; case 0x55f181u: goto L_0055f181; case 0x55f2c8u: goto L_0055f2c8; case 0x55f47cu: goto L_0055f47c; case 0x55f61bu: goto L_0055f61b; case 0x55f7d6u: goto L_0055f7d6; case 0x55f900u: goto L_0055f900; case 0x55fa53u: goto L_0055fa53; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0055f03a:;
  // 0x55f03a: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f03c: call 0x5597d0
  esp-=4; W32(esp,0x55f041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f041: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f045: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55f046: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f048: call 0x559860
  esp-=4; W32(esp,0x55f04du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f04d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f050: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f052: je 0x55f07f
  if ((fr==0)) goto L_0055f07f;
  // 0x55f054: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55f056: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f057: call 0x5d2550
  esp-=4; W32(esp,0x55f05cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f05c: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55f05e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f05f: call 0x5d2530
  esp-=4; W32(esp,0x55f064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f064: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f067: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f06a: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f074: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x55f07a: jmp 0x55f14f
  goto L_0055f14f;
L_0055f07f:;
  // 0x55f07f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f081: call 0x558960
  esp-=4; W32(esp,0x55f086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f086: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f088: je 0x55f0d9
  if ((fr==0)) goto L_0055f0d9;
  // 0x55f08a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55f08c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f08d: call 0x5d2550
  esp-=4; W32(esp,0x55f092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f092: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x55f094: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f095: call 0x5d2530
  esp-=4; W32(esp,0x55f09au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f09a: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f09f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f0a0: call 0x4a3300
  esp-=4; W32(esp,0x55f0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f0a5: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f0a8: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f0ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f0ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f0af: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f0b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f0b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f0ba: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f0bf: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f0c9: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55f0cf: call 0x46cdf0
  esp-=4; W32(esp,0x55f0d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f0d4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f0d7: jmp 0x55f148
  goto L_0055f148;
L_0055f0d9:;
  // 0x55f0d9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f0db: call 0x5589a0
  esp-=4; W32(esp,0x55f0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f0e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f0e2: je 0x55f125
  if ((fr==0)) goto L_0055f125;
  // 0x55f0e4: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x55f0e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f0e7: call 0x5d2550
  esp-=4; W32(esp,0x55f0ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f0ec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55f0ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f0ef: call 0x5d2530
  esp-=4; W32(esp,0x55f0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f0f4: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f0f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f0f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f0fb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f100: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f101: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f106: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f10b: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f115: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f11b: call 0x46cdf0
  esp-=4; W32(esp,0x55f120u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f120: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f123: jmp 0x55f148
  goto L_0055f148;
L_0055f125:;
  // 0x55f125: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f127: call 0x558a10
  esp-=4; W32(esp,0x55f12cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f12c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f12e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f130: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f135: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f136: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f13b: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f140: call 0x46cdf0
  esp-=4; W32(esp,0x55f145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f145: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055f148:;
  // 0x55f148: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f14a: call 0x55eef0
  esp-=4; W32(esp,0x55f14fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055f14f:;
  // 0x55f14f: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55f158: mov dword ptr [edi + 0x68], 0
  W32((uint32_t)(edi+0x68u),0x0u);
  // 0x55f15f: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x55f163: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f167: jne 0x56065a
  if ((fa!=fb)) goto L_0056065a;
  // 0x55f16d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f16f: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f172: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55f173: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f174: call 0x5b5820
  esp-=4; W32(esp,0x55f179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f179: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f17c: jmp 0x560f2a
  goto L_00560f2a;
L_0055f181:;
  // 0x55f181: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f183: call 0x5597d0
  esp-=4; W32(esp,0x55f188u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f188: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f18c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55f18d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f18f: call 0x559860
  esp-=4; W32(esp,0x55f194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f194: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f197: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f199: je 0x55f1a2
  if ((fr==0)) goto L_0055f1a2;
  // 0x55f19b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55f19d: jmp 0x55f91c
  goto L_0055f91c;
L_0055f1a2:;
  // 0x55f1a2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f1a4: call 0x558960
  esp-=4; W32(esp,0x55f1a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f1a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f1ab: je 0x55f213
  if ((fr==0)) goto L_0055f213;
  // 0x55f1ad: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55f1af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f1b0: call 0x5d2550
  esp-=4; W32(esp,0x55f1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f1b5: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x55f1b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f1b8: call 0x5d2530
  esp-=4; W32(esp,0x55f1bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f1bd: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f1c2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f1c3: call 0x4a3300
  esp-=4; W32(esp,0x55f1c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f1c8: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f1cb: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f1ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f1d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f1d2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f1d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f1d8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f1dd: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f1e2: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f1ec: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f1f2: call 0x46cdf0
  esp-=4; W32(esp,0x55f1f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f1f7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f1f9: call 0x55eef0
  esp-=4; W32(esp,0x55f1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f1fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f200: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f201: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f204: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55f205: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f206: call 0x4ed1b0
  esp-=4; W32(esp,0x55f20bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f20b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f20e: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f213:;
  // 0x55f213: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f215: call 0x5589a0
  esp-=4; W32(esp,0x55f21au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f21a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f21c: je 0x55f273
  if ((fr==0)) goto L_0055f273;
  // 0x55f21e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x55f220: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f221: call 0x5d2550
  esp-=4; W32(esp,0x55f226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f226: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55f228: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f229: call 0x5d2530
  esp-=4; W32(esp,0x55f22eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f22e: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f231: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f233: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f235: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f23a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f23b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f240: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f245: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f24f: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55f255: call 0x46cdf0
  esp-=4; W32(esp,0x55f25au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f25a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f25c: call 0x55eef0
  esp-=4; W32(esp,0x55f261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f261: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f263: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f264: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f267: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55f268: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f269: call 0x4ed1b0
  esp-=4; W32(esp,0x55f26eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f26e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f271: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f273:;
  // 0x55f273: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f275: call 0x558a10
  esp-=4; W32(esp,0x55f27au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f27a: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x55f27e: cmp dword ptr [edi + 0x70], edx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f281: je 0x55f2ac
  if ((fa==fb)) goto L_0055f2ac;
  // 0x55f283: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f285: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f287: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f28c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f28d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f292: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
L_0055f297:;
  // 0x55f297: call 0x46cdf0
  esp-=4; W32(esp,0x55f29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f29c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f29e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f29f: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f2a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0055f2a3:;
  // 0x55f2a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f2a4: call 0x4ed1b0
  esp-=4; W32(esp,0x55f2a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f2a9: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055f2ac:;
  // 0x55f2ac: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f2ae: call 0x55eef0
  esp-=4; W32(esp,0x55f2b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055f2b3:;
  // 0x55f2b3: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55f2bc: mov dword ptr [edi + 0x68], 0
  W32((uint32_t)(edi+0x68u),0x0u);
  // 0x55f2c3: jmp 0x560f2a
  goto L_00560f2a;
L_0055f2c8:;
  // 0x55f2c8: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f2ca: call 0x5597d0
  esp-=4; W32(esp,0x55f2cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f2cf: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f2d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55f2d3: call 0x60bae0
  esp-=4; W32(esp,0x55f2d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f2d8: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x55f2db: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55f2de: call 0x60baa0
  esp-=4; W32(esp,0x55f2e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f2e3: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f2e7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x55f2eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55f2ec: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f2ee: call 0x559860
  esp-=4; W32(esp,0x55f2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f2f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f2f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f2f8: je 0x55f34d
  if ((fr==0)) goto L_0055f34d;
  // 0x55f2fa: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f2fe: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55f300: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f306: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f308: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f30b: jp 0x55f319
  if (pf) goto L_0055f319;
  // 0x55f30d: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55f30f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f310: call 0x5d2550
  esp-=4; W32(esp,0x55f315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f315: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x55f317: jmp 0x55f323
  goto L_0055f323;
L_0055f319:;
  // 0x55f319: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x55f31b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f31c: call 0x5d2550
  esp-=4; W32(esp,0x55f321u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f321: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_0055f323:;
  // 0x55f323: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f324: call 0x5d2530
  esp-=4; W32(esp,0x55f329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f329: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f32c: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f331: jne 0x55f803
  if ((fa!=fb)) goto L_0055f803;
  // 0x55f337: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x55f33a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55f33b: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f33e: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x55f340: call 0x558ab0
  esp-=4; W32(esp,0x55f345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f345: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f348: jmp 0x55f8eb
  goto L_0055f8eb;
L_0055f34d:;
  // 0x55f34d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f34f: call 0x558960
  esp-=4; W32(esp,0x55f354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f354: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f356: je 0x55f3ed
  if ((fr==0)) goto L_0055f3ed;
  // 0x55f35c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f360: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55f362: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f368: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f36a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f36d: jp 0x55f373
  if (pf) goto L_0055f373;
  // 0x55f36f: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55f371: jmp 0x55f375
  goto L_0055f375;
L_0055f373:;
  // 0x55f373: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_0055f375:;
  // 0x55f375: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f376: call 0x5d2550
  esp-=4; W32(esp,0x55f37bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f37b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f37e: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f383: jne 0x55f3a0
  if ((fa!=fb)) goto L_0055f3a0;
  // 0x55f385: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x55f387: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f388: call 0x5d2530
  esp-=4; W32(esp,0x55f38du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f38d: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x55f390: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55f391: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f394: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x55f396: call 0x558ab0
  esp-=4; W32(esp,0x55f39bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f39b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f39e: jmp 0x55f3be
  goto L_0055f3be;
L_0055f3a0:;
  // 0x55f3a0: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x55f3a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f3a3: call 0x5d2530
  esp-=4; W32(esp,0x55f3a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f3a8: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f3ab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f3ae: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f3b8: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
L_0055f3be:;
  // 0x55f3be: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f3c3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f3c4: call 0x4a3300
  esp-=4; W32(esp,0x55f3c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f3c9: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f3cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f3ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f3d0: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f3d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f3d6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f3db: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f3e0: call 0x46cdf0
  esp-=4; W32(esp,0x55f3e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f3e5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f3e8: jmp 0x55f8e4
  goto L_0055f8e4;
L_0055f3ed:;
  // 0x55f3ed: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f3ef: call 0x5589a0
  esp-=4; W32(esp,0x55f3f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f3f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f3f6: je 0x55f45c
  if ((fr==0)) goto L_0055f45c;
  // 0x55f3f8: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f3fc: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55f3fe: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f404: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f406: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f409: jp 0x55f40f
  if (pf) goto L_0055f40f;
  // 0x55f40b: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x55f40d: jmp 0x55f411
  goto L_0055f411;
L_0055f40f:;
  // 0x55f40f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_0055f411:;
  // 0x55f411: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f412: call 0x5d2550
  esp-=4; W32(esp,0x55f417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f417: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f41a: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f41f: jne 0x55f43c
  if ((fa!=fb)) goto L_0055f43c;
  // 0x55f421: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55f423: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f424: call 0x5d2530
  esp-=4; W32(esp,0x55f429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f429: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x55f42c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55f42d: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f430: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x55f432: call 0x558ab0
  esp-=4; W32(esp,0x55f437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f437: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f43a: jmp 0x55f463
  goto L_0055f463;
L_0055f43c:;
  // 0x55f43c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55f43e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f43f: call 0x5d2530
  esp-=4; W32(esp,0x55f444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f444: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f447: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f44a: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f454: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f45a: jmp 0x55f463
  goto L_0055f463;
L_0055f45c:;
  // 0x55f45c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f45e: call 0x558a10
  esp-=4; W32(esp,0x55f463u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055f463:;
  // 0x55f463: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f465: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f467: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f46c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f46d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f472: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55f477: jmp 0x55f8dc
  goto L_0055f8dc;
L_0055f47c:;
  // 0x55f47c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f47e: call 0x5597d0
  esp-=4; W32(esp,0x55f483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f483: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f486: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f487: call 0x60bae0
  esp-=4; W32(esp,0x55f48cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f48c: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x55f48f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55f492: call 0x60baa0
  esp-=4; W32(esp,0x55f497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f497: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f49b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x55f49f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55f4a0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f4a2: call 0x559860
  esp-=4; W32(esp,0x55f4a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f4a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f4aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f4ac: je 0x55f4f6
  if ((fr==0)) goto L_0055f4f6;
  // 0x55f4ae: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f4b2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f4b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f4ba: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f4bd: jne 0x55f4cb
  if ((fr!=0)) goto L_0055f4cb;
  // 0x55f4bf: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55f4c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f4c2: call 0x5d2550
  esp-=4; W32(esp,0x55f4c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f4c7: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55f4c9: jmp 0x55f4d5
  goto L_0055f4d5;
L_0055f4cb:;
  // 0x55f4cb: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x55f4cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f4ce: call 0x5d2550
  esp-=4; W32(esp,0x55f4d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f4d3: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_0055f4d5:;
  // 0x55f4d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f4d6: call 0x5d2530
  esp-=4; W32(esp,0x55f4dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f4db: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f4de: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f4e1: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f4eb: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55f4f1: jmp 0x55f5f9
  goto L_0055f5f9;
L_0055f4f6:;
  // 0x55f4f6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f4f8: call 0x558960
  esp-=4; W32(esp,0x55f4fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f4fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f4ff: je 0x55f56b
  if ((fr==0)) goto L_0055f56b;
  // 0x55f501: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f505: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f50b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f50d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f510: jne 0x55f516
  if ((fr!=0)) goto L_0055f516;
  // 0x55f512: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55f514: jmp 0x55f518
  goto L_0055f518;
L_0055f516:;
  // 0x55f516: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
L_0055f518:;
  // 0x55f518: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f519: call 0x5d2550
  esp-=4; W32(esp,0x55f51eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f51e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f521: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x55f523: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f524: call 0x5d2530
  esp-=4; W32(esp,0x55f529u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f529: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f52e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f52f: call 0x4a3300
  esp-=4; W32(esp,0x55f534u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f534: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f537: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f53a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f53c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f53e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f543: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f544: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f549: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f54e: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f558: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f55e: call 0x46cdf0
  esp-=4; W32(esp,0x55f563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f563: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f566: jmp 0x55f5f2
  goto L_0055f5f2;
L_0055f56b:;
  // 0x55f56b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f56d: call 0x5589a0
  esp-=4; W32(esp,0x55f572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f572: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f574: je 0x55f5cf
  if ((fr==0)) goto L_0055f5cf;
  // 0x55f576: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f57a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f580: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f582: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f585: jne 0x55f58b
  if ((fr!=0)) goto L_0055f58b;
  // 0x55f587: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x55f589: jmp 0x55f58d
  goto L_0055f58d;
L_0055f58b:;
  // 0x55f58b: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0055f58d:;
  // 0x55f58d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f58e: call 0x5d2550
  esp-=4; W32(esp,0x55f593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f593: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f596: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55f598: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f599: call 0x5d2530
  esp-=4; W32(esp,0x55f59eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f59e: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f5a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f5a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f5a5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f5aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f5ab: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f5b0: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f5b5: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f5bf: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x55f5c5: call 0x46cdf0
  esp-=4; W32(esp,0x55f5cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f5ca: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f5cd: jmp 0x55f5f2
  goto L_0055f5f2;
L_0055f5cf:;
  // 0x55f5cf: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f5d1: call 0x558a10
  esp-=4; W32(esp,0x55f5d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f5d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f5d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f5da: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f5df: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f5e0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f5e5: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f5ea: call 0x46cdf0
  esp-=4; W32(esp,0x55f5efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f5ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055f5f2:;
  // 0x55f5f2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f5f4: call 0x55eef0
  esp-=4; W32(esp,0x55f5f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055f5f9:;
  // 0x55f5f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f5fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f5fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f5fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f5fe: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55f607: mov dword ptr [edi + 0x68], 0
  W32((uint32_t)(edi+0x68u),0x0u);
  // 0x55f60e: call 0x4ed1b0
  esp-=4; W32(esp,0x55f613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f613: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f616: jmp 0x560f2a
  goto L_00560f2a;
L_0055f61b:;
  // 0x55f61b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f61d: call 0x5597d0
  esp-=4; W32(esp,0x55f622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f622: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f625: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f626: call 0x60bae0
  esp-=4; W32(esp,0x55f62bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f62b: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x55f62e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55f631: call 0x60baa0
  esp-=4; W32(esp,0x55f636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f636: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f63a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x55f63e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55f63f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f641: call 0x559860
  esp-=4; W32(esp,0x55f646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f646: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f649: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f64b: je 0x55f6a2
  if ((fr==0)) goto L_0055f6a2;
  // 0x55f64d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f651: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f657: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f659: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f65c: jne 0x55f66a
  if ((fr!=0)) goto L_0055f66a;
  // 0x55f65e: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55f660: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f661: call 0x5d2550
  esp-=4; W32(esp,0x55f666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f666: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55f668: jmp 0x55f674
  goto L_0055f674;
L_0055f66a:;
  // 0x55f66a: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x55f66c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f66d: call 0x5d2550
  esp-=4; W32(esp,0x55f672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f672: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_0055f674:;
  // 0x55f674: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f675: call 0x5d2530
  esp-=4; W32(esp,0x55f67au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f67a: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f67d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f680: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f682: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f683: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f684: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f685: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f68f: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f695: call 0x4ed1b0
  esp-=4; W32(esp,0x55f69au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f69a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f69d: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f6a2:;
  // 0x55f6a2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f6a4: call 0x558960
  esp-=4; W32(esp,0x55f6a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f6a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f6ab: je 0x55f728
  if ((fr==0)) goto L_0055f728;
  // 0x55f6ad: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f6b1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f6b7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f6b9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f6bc: jne 0x55f6c2
  if ((fr!=0)) goto L_0055f6c2;
  // 0x55f6be: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55f6c0: jmp 0x55f6c4
  goto L_0055f6c4;
L_0055f6c2:;
  // 0x55f6c2: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
L_0055f6c4:;
  // 0x55f6c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f6c5: call 0x5d2550
  esp-=4; W32(esp,0x55f6cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f6ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f6cd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x55f6cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f6d0: call 0x5d2530
  esp-=4; W32(esp,0x55f6d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f6d5: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f6da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f6db: call 0x4a3300
  esp-=4; W32(esp,0x55f6e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f6e0: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f6e3: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f6e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f6e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f6ea: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f6ef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f6f0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f6f5: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f6fa: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f704: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x55f70a: call 0x46cdf0
  esp-=4; W32(esp,0x55f70fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f70f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f711: call 0x55eef0
  esp-=4; W32(esp,0x55f716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f716: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f718: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f719: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f71a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f71b: call 0x4ed1b0
  esp-=4; W32(esp,0x55f720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f720: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f723: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f728:;
  // 0x55f728: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f72a: call 0x5589a0
  esp-=4; W32(esp,0x55f72fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f72f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f731: je 0x55f7a0
  if ((fr==0)) goto L_0055f7a0;
  // 0x55f733: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55f737: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55f73d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55f73f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55f742: jne 0x55f748
  if ((fr!=0)) goto L_0055f748;
  // 0x55f744: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x55f746: jmp 0x55f74a
  goto L_0055f74a;
L_0055f748:;
  // 0x55f748: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0055f74a:;
  // 0x55f74a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f74b: call 0x5d2550
  esp-=4; W32(esp,0x55f750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f750: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f753: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55f755: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f756: call 0x5d2530
  esp-=4; W32(esp,0x55f75bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f75b: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f75e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f760: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f762: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f767: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f768: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f76d: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f772: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f77c: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55f782: call 0x46cdf0
  esp-=4; W32(esp,0x55f787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f787: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f789: call 0x55eef0
  esp-=4; W32(esp,0x55f78eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f78e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f790: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f791: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f792: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f793: call 0x4ed1b0
  esp-=4; W32(esp,0x55f798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f798: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f79b: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f7a0:;
  // 0x55f7a0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f7a2: call 0x558a10
  esp-=4; W32(esp,0x55f7a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f7a7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x55f7ab: cmp dword ptr [edi + 0x70], ecx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55f7ae: je 0x55f2ac
  if ((fa==fb)) goto L_0055f2ac;
  // 0x55f7b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f7b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f7b8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f7bd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f7be: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f7c3: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f7c8: call 0x46cdf0
  esp-=4; W32(esp,0x55f7cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f7cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f7cf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f7d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55f7d1: jmp 0x55f2a3
  goto L_0055f2a3;
L_0055f7d6:;
  // 0x55f7d6: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f7d8: call 0x5597d0
  esp-=4; W32(esp,0x55f7ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f7dd: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f7e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55f7e2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f7e4: call 0x559860
  esp-=4; W32(esp,0x55f7e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f7e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f7ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f7ee: je 0x55f81b
  if ((fr==0)) goto L_0055f81b;
  // 0x55f7f0: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x55f7f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f7f3: call 0x5d2550
  esp-=4; W32(esp,0x55f7f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f7f8: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55f7fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f7fb: call 0x5d2530
  esp-=4; W32(esp,0x55f800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f800: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055f803:;
  // 0x55f803: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f806: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f810: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55f816: jmp 0x55f8eb
  goto L_0055f8eb;
L_0055f81b:;
  // 0x55f81b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f81d: call 0x558960
  esp-=4; W32(esp,0x55f822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f822: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f824: je 0x55f875
  if ((fr==0)) goto L_0055f875;
  // 0x55f826: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x55f828: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f829: call 0x5d2550
  esp-=4; W32(esp,0x55f82eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f82e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x55f830: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f831: call 0x5d2530
  esp-=4; W32(esp,0x55f836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f836: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f83b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f83c: call 0x4a3300
  esp-=4; W32(esp,0x55f841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f841: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f844: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f847: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f849: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f84b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f850: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f851: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f856: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f85b: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f865: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f86b: call 0x46cdf0
  esp-=4; W32(esp,0x55f870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f870: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f873: jmp 0x55f8e4
  goto L_0055f8e4;
L_0055f875:;
  // 0x55f875: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f877: call 0x5589a0
  esp-=4; W32(esp,0x55f87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f87c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f87e: je 0x55f8c1
  if ((fr==0)) goto L_0055f8c1;
  // 0x55f880: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x55f882: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f883: call 0x5d2550
  esp-=4; W32(esp,0x55f888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f888: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x55f88a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f88b: call 0x5d2530
  esp-=4; W32(esp,0x55f890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f890: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f893: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f895: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f897: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f89c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f89d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f8a2: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f8a7: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f8b1: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x55f8b7: call 0x46cdf0
  esp-=4; W32(esp,0x55f8bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f8bc: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f8bf: jmp 0x55f8e4
  goto L_0055f8e4;
L_0055f8c1:;
  // 0x55f8c1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f8c3: call 0x558a10
  esp-=4; W32(esp,0x55f8c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f8c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f8ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f8cc: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f8d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f8d2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f8d7: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
L_0055f8dc:;
  // 0x55f8dc: call 0x46cdf0
  esp-=4; W32(esp,0x55f8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f8e1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055f8e4:;
  // 0x55f8e4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f8e6: call 0x55eef0
  esp-=4; W32(esp,0x55f8ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055f8eb:;
  // 0x55f8eb: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55f8f4: mov dword ptr [edi + 0x68], 0
  W32((uint32_t)(edi+0x68u),0x0u);
  // 0x55f8fb: jmp 0x560664
  goto L_00560664;
L_0055f900:;
  // 0x55f900: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55f902: call 0x5597d0
  esp-=4; W32(esp,0x55f907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f907: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55f90b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55f90c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f90e: call 0x559860
  esp-=4; W32(esp,0x55f913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f913: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f916: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f918: je 0x55f952
  if ((fr==0)) goto L_0055f952;
  // 0x55f91a: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
L_0055f91c:;
  // 0x55f91c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f91d: call 0x5d2550
  esp-=4; W32(esp,0x55f922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f922: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55f924: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f925: call 0x5d2530
  esp-=4; W32(esp,0x55f92au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f92a: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f92d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f92f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f930: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f933: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55f934: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f935: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f93f: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x55f945: call 0x4ed1b0
  esp-=4; W32(esp,0x55f94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f94a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f94d: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f952:;
  // 0x55f952: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f954: call 0x558960
  esp-=4; W32(esp,0x55f959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f959: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f95b: je 0x55f9c3
  if ((fr==0)) goto L_0055f9c3;
  // 0x55f95d: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x55f95f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f960: call 0x5d2550
  esp-=4; W32(esp,0x55f965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f965: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x55f967: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f968: call 0x5d2530
  esp-=4; W32(esp,0x55f96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f96d: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55f972: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f973: call 0x4a3300
  esp-=4; W32(esp,0x55f978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55f978: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55f97b: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f97e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f980: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f982: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f987: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f988: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f98d: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f992: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f99c: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55f9a2: call 0x46cdf0
  esp-=4; W32(esp,0x55f9a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f9a7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55f9a9: call 0x55eef0
  esp-=4; W32(esp,0x55f9aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f9ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f9b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f9b1: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55f9b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55f9b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55f9b6: call 0x4ed1b0
  esp-=4; W32(esp,0x55f9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f9bb: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55f9be: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055f9c3:;
  // 0x55f9c3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55f9c5: call 0x5589a0
  esp-=4; W32(esp,0x55f9cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f9ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55f9cc: je 0x55fa26
  if ((fr==0)) goto L_0055fa26;
  // 0x55f9ce: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x55f9d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f9d1: call 0x5d2550
  esp-=4; W32(esp,0x55f9d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f9d6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x55f9d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55f9d9: call 0x5d2530
  esp-=4; W32(esp,0x55f9deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55f9de: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55f9e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f9e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55f9e5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55f9ea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55f9eb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55f9f0: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55f9f5: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55f9ff: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55fa05: call 0x46cdf0
  esp-=4; W32(esp,0x55fa0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa0a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fa0c: call 0x55eef0
  esp-=4; W32(esp,0x55fa11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa11: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fa13: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fa14: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fa17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55fa18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fa19: call 0x4ed1b0
  esp-=4; W32(esp,0x55fa1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa1e: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fa21: jmp 0x55f2b3
  goto L_0055f2b3;
L_0055fa26:;
  // 0x55fa26: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55fa28: call 0x558a10
  esp-=4; W32(esp,0x55fa2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa2d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x55fa31: cmp dword ptr [edi + 0x70], edx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fa34: je 0x55f2ac
  if ((fa==fb)) goto L_0055f2ac;
  // 0x55fa3a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fa3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fa3e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55fa43: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fa44: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55fa49: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x55fa4e: jmp 0x55f297
  goto L_0055f297;
L_0055fa53:;
  // 0x55fa53: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55fa55: call 0x5597d0
  esp-=4; W32(esp,0x55fa5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa5a: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55fa5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55fa5f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fa61: call 0x559860
  esp-=4; W32(esp,0x55fa66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fa69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fa6b: je 0x55faa5
  if ((fr==0)) goto L_0055faa5;
  // 0x55fa6d: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55fa6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fa70: call 0x5d2550
  esp-=4; W32(esp,0x55fa75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa75: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55fa77: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fa78: call 0x5d2530
  esp-=4; W32(esp,0x55fa7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa7d: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55fa80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fa82: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fa83: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fa86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55fa87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fa88: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55fa92: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x55fa98: call 0x4ed1b0
  esp-=4; W32(esp,0x55fa9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fa9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55faa0: jmp 0x55fbb6
  goto L_0055fbb6;
L_0055faa5:;
  // 0x55faa5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55faa7: call 0x558960
  esp-=4; W32(esp,0x55faacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55faac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55faae: je 0x55fb16
  if ((fr==0)) goto L_0055fb16;
  // 0x55fab0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55fab2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fab3: call 0x5d2550
  esp-=4; W32(esp,0x55fab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fab8: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x55faba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fabb: call 0x5d2530
  esp-=4; W32(esp,0x55fac0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fac0: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55fac5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fac6: call 0x4a3300
  esp-=4; W32(esp,0x55facbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55facb: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55face: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55fad1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fad3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fad5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55fada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fadb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55fae0: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55fae5: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55faef: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55faf5: call 0x46cdf0
  esp-=4; W32(esp,0x55fafau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fafa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fafc: call 0x55eef0
  esp-=4; W32(esp,0x55fb01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fb03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fb04: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fb07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55fb08: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fb09: call 0x4ed1b0
  esp-=4; W32(esp,0x55fb0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb0e: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fb11: jmp 0x55fbb6
  goto L_0055fbb6;
L_0055fb16:;
  // 0x55fb16: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55fb18: call 0x5589a0
  esp-=4; W32(esp,0x55fb1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005589a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fb1f: je 0x55fb76
  if ((fr==0)) goto L_0055fb76;
  // 0x55fb21: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x55fb23: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fb24: call 0x5d2550
  esp-=4; W32(esp,0x55fb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb29: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x55fb2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fb2c: call 0x5d2530
  esp-=4; W32(esp,0x55fb31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb31: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55fb34: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fb36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fb38: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55fb3d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fb3e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55fb43: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55fb48: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55fb52: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x55fb58: call 0x46cdf0
  esp-=4; W32(esp,0x55fb5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb5d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fb5f: call 0x55eef0
  esp-=4; W32(esp,0x55fb64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fb66: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fb67: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fb6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55fb6b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fb6c: call 0x4ed1b0
  esp-=4; W32(esp,0x55fb71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb71: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fb74: jmp 0x55fbb6
  goto L_0055fbb6;
L_0055fb76:;
  // 0x55fb76: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55fb78: call 0x558a10
  esp-=4; W32(esp,0x55fb7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb7d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x55fb81: cmp dword ptr [edi + 0x70], edx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fb84: je 0x55fbaf
  if ((fa==fb)) goto L_0055fbaf;
  // 0x55fb86: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fb88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fb8a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55fb8f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fb90: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55fb95: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55fb9a: call 0x46cdf0
  esp-=4; W32(esp,0x55fb9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fb9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fba1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fba2: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fba5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55fba6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fba7: call 0x4ed1b0
  esp-=4; W32(esp,0x55fbacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fbac: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055fbaf:;
  // 0x55fbaf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fbb1: call 0x55eef0
  esp-=4; W32(esp,0x55fbb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0055fbb6:;
  // 0x55fbb6: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x55fbba: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x55fbbe: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fbc2: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55fbcb: mov dword ptr [edi + 0x68], 0
  W32((uint32_t)(edi+0x68u),0x0u);
  // 0x55fbd2: jbe 0x560f2a
  if ((fa<=fb)) goto L_00560f2a;
  // 0x55fbd8: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
  // 0x55fbde: jmp 0x560f2a
  goto L_00560f2a;
L_0055fbe3:;
  // 0x55fbe3: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55fbe6: je 0x55fc92
  if ((fa==fb)) goto L_0055fc92;
  // 0x55fbec: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55fbef: je 0x55fc1e
  if ((fa==fb)) goto L_0055fc1e;
  // 0x55fbf1: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55fbf4: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x55fbfa: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55fbfd: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55fc01: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55fc04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55fc05: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fc07: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55fc0a: call 0x559860
  esp-=4; W32(esp,0x55fc0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fc0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fc12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fc14: je 0x560f2a
  if ((fr==0)) goto L_00560f2a;
  // 0x55fc1a: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x55fc1c: jmp 0x55fc7c
  goto L_0055fc7c;
L_0055fc1e:;
  // 0x55fc1e: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55fc21: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55fc25: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55fc28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55fc29: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fc2b: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55fc2e: call 0x559860
  esp-=4; W32(esp,0x55fc33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fc33: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fc36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fc38: je 0x560f2a
  if ((fr==0)) goto L_00560f2a;
  // 0x55fc3e: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fc41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55fc42: call 0x60bae0
  esp-=4; W32(esp,0x55fc47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55fc47: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x55fc4a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55fc4d: call 0x60baa0
  esp-=4; W32(esp,0x55fc52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55fc52: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55fc58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fc5b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55fc5d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55fc60: jne 0x55fc7a
  if ((fr!=0)) goto L_0055fc7a;
  // 0x55fc62: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55fc64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fc65: call 0x5d2550
  esp-=4; W32(esp,0x55fc6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fc6a: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55fc6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fc6d: call 0x5d2530
  esp-=4; W32(esp,0x55fc72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fc72: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fc75: jmp 0x560f2a
  goto L_00560f2a;
L_0055fc7a:;
  // 0x55fc7a: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
L_0055fc7c:;
  // 0x55fc7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fc7d: call 0x5d2550
  esp-=4; W32(esp,0x55fc82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fc82: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55fc84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fc85: call 0x5d2530
  esp-=4; W32(esp,0x55fc8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fc8a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fc8d: jmp 0x560f2a
  goto L_00560f2a;
L_0055fc92:;
  // 0x55fc92: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55fc95: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55fc99: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55fc9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55fc9d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fc9f: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55fca2: call 0x559860
  esp-=4; W32(esp,0x55fca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fca7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fcaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fcac: je 0x560f2a
  if ((fr==0)) goto L_00560f2a;
  // 0x55fcb2: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x55fcb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fcb5: call 0x5d2550
  esp-=4; W32(esp,0x55fcbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fcba: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55fcbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fcbd: call 0x5d2530
  esp-=4; W32(esp,0x55fcc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fcc2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fcc5: jmp 0x560f2a
  goto L_00560f2a;
L_0055fcca:;
  // 0x55fcca: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fccf: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x55fcd5: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55fcd8: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fcdb: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55fcde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55fcdf: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55fce2: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x55fce5: fadd dword ptr [edi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x98u))); y1=y1+v; }
  // 0x55fceb: fstp dword ptr [edi + 0x98]
  W32((uint32_t)(edi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x55fcf1: call 0x60bae0
  esp-=4; W32(esp,0x55fcf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55fcf6: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x55fcf9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x55fcfc: call 0x60baa0
  esp-=4; W32(esp,0x55fd01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55fd01: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55fd05: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x55fd09: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55fd0a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fd0c: call 0x559860
  esp-=4; W32(esp,0x55fd11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fd14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fd16: je 0x55fd55
  if ((fr==0)) goto L_0055fd55;
  // 0x55fd18: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55fd1c: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55fd1e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55fd24: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55fd26: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55fd29: jp 0x55fd40
  if (pf) goto L_0055fd40;
  // 0x55fd2b: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55fd2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fd2e: call 0x5d2550
  esp-=4; W32(esp,0x55fd33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd33: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x55fd35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fd36: call 0x5d2530
  esp-=4; W32(esp,0x55fd3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd3b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fd3e: jmp 0x55fd8d
  goto L_0055fd8d;
L_0055fd40:;
  // 0x55fd40: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x55fd42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fd43: call 0x5d2550
  esp-=4; W32(esp,0x55fd48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd48: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55fd4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fd4b: call 0x5d2530
  esp-=4; W32(esp,0x55fd50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd50: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fd53: jmp 0x55fd8d
  goto L_0055fd8d;
L_0055fd55:;
  // 0x55fd55: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55fd57: call 0x558960
  esp-=4; W32(esp,0x55fd5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fd5e: je 0x55fd8d
  if ((fr==0)) goto L_0055fd8d;
  // 0x55fd60: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x55fd64: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x55fd66: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x55fd6c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x55fd6e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x55fd71: jp 0x55fd77
  if (pf) goto L_0055fd77;
  // 0x55fd73: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55fd75: jmp 0x55fd79
  goto L_0055fd79;
L_0055fd77:;
  // 0x55fd77: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_0055fd79:;
  // 0x55fd79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fd7a: call 0x5d2550
  esp-=4; W32(esp,0x55fd7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd7f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fd82: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x55fd84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fd85: call 0x5d2530
  esp-=4; W32(esp,0x55fd8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd8a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055fd8d:;
  // 0x55fd8d: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55fd90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55fd91: call 0x472fe0
  esp-=4; W32(esp,0x55fd96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fd96: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fd98: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fd99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x55fd9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fd9b: call 0x4ed1b0
  esp-=4; W32(esp,0x55fda0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fda0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fda3: jmp 0x560f2a
  goto L_00560f2a;
L_0055fda8:;
  // 0x55fda8: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fdab: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x55fdb1: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x55fdb3: call 0x5597d0
  esp-=4; W32(esp,0x55fdb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005597d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fdb8: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x55fdbc: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x55fdc0: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fdc4: jbe 0x55fdcc
  if ((fa<=fb)) goto L_0055fdcc;
  // 0x55fdc6: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_0055fdcc:;
  // 0x55fdcc: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55fdd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55fdd1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fdd3: call 0x559860
  esp-=4; W32(esp,0x55fdd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fdd8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fddb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fddd: je 0x55fdf7
  if ((fr==0)) goto L_0055fdf7;
  // 0x55fddf: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55fde1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fde2: call 0x5d2550
  esp-=4; W32(esp,0x55fde7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fde7: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55fde9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fdea: call 0x5d2530
  esp-=4; W32(esp,0x55fdefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fdef: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fdf2: jmp 0x55fe98
  goto L_0055fe98;
L_0055fdf7:;
  // 0x55fdf7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55fdf9: call 0x558960
  esp-=4; W32(esp,0x55fdfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fdfe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fe00: je 0x55fe3e
  if ((fr==0)) goto L_0055fe3e;
  // 0x55fe02: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x55fe04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fe05: call 0x5d2550
  esp-=4; W32(esp,0x55fe0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe0a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x55fe0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fe0d: call 0x5d2530
  esp-=4; W32(esp,0x55fe12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe12: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x55fe17: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fe18: call 0x4a3300
  esp-=4; W32(esp,0x55fe1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x55fe1d: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x55fe20: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fe22: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fe24: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55fe29: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fe2a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55fe2f: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55fe34: call 0x46cdf0
  esp-=4; W32(esp,0x55fe39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe39: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fe3c: jmp 0x55fe98
  goto L_0055fe98;
L_0055fe3e:;
  // 0x55fe3e: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55fe43: jb 0x55fe7c
  if ((fa<fb)) goto L_0055fe7c;
  // 0x55fe45: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x55fe47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fe48: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x55fe4e: call 0x5d2550
  esp-=4; W32(esp,0x55fe53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fe55: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fe57: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x55fe5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fe5d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x55fe62: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x55fe67: call 0x46cdf0
  esp-=4; W32(esp,0x55fe6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55fe6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55fe6f: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55fe72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55fe73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55fe74: call 0x4ed1b0
  esp-=4; W32(esp,0x55fe79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe79: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055fe7c:;
  // 0x55fe7c: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55fe7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55fe80: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55fe89: mov dword ptr [edi + 0x68], 0
  W32((uint32_t)(edi+0x68u),0x0u);
  // 0x55fe90: call 0x472fe0
  esp-=4; W32(esp,0x55fe95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fe95: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055fe98:;
  // 0x55fe98: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55fe9b: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x55fea5: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55feab: jmp 0x560f2a
  goto L_00560f2a;
L_0055feb0:;
  // 0x55feb0: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55feb3: je 0x55fec3
  if ((fa==fb)) goto L_0055fec3;
  // 0x55feb5: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55feb8: je 0x55fec3
  if ((fa==fb)) goto L_0055fec3;
  // 0x55feba: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x55febd: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
L_0055fec3:;
  // 0x55fec3: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55fec6: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55feca: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55fecd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55fece: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55fed0: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55fed3: call 0x559860
  esp-=4; W32(esp,0x55fed8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fed8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fedb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fedd: je 0x560f2a
  if ((fr==0)) goto L_00560f2a;
  // 0x55fee3: cmp word ptr [edi + 0x152], 0x11
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55feeb: jne 0x5602d1
  if ((fa!=fb)) goto L_005602d1;
  // 0x55fef1: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x55fef3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fef4: call 0x5d2530
  esp-=4; W32(esp,0x55fef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fef9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fefc: jmp 0x560f2a
  goto L_00560f2a;
L_0055ff01:;
  // 0x55ff01: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ff06: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x55ff0c: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55ff0f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x55ff11: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55ff14: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55ff16: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55ff19: call 0x559860
  esp-=4; W32(esp,0x55ff1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ff21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55ff23: je 0x55ff3e
  if ((fr==0)) goto L_0055ff3e;
  // 0x55ff25: cmp word ptr [edi + 0x152], 0x16
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ff2d: jne 0x55ff33
  if ((fa!=fb)) goto L_0055ff33;
  // 0x55ff2f: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x55ff31: jmp 0x55ff35
  goto L_0055ff35;
L_0055ff33:;
  // 0x55ff33: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_0055ff35:;
  // 0x55ff35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55ff36: call 0x5d2530
  esp-=4; W32(esp,0x55ff3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055ff3e:;
  // 0x55ff3e: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55ff41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ff42: call 0x472fe0
  esp-=4; W32(esp,0x55ff47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff47: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x55ff49: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x55ff4a: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x55ff4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x55ff4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x55ff4f: call 0x4ed1b0
  esp-=4; W32(esp,0x55ff54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff54: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ff57: jmp 0x560f2a
  goto L_00560f2a;
L_0055ff5c:;
  // 0x55ff5c: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ff5f: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x55ff65: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55ff67: call 0x558a50
  esp-=4; W32(esp,0x55ff6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff6c: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55ff6f: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55ff73: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55ff76: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55ff77: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55ff79: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55ff7c: call 0x559860
  esp-=4; W32(esp,0x55ff81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff81: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ff84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55ff86: je 0x55ff93
  if ((fr==0)) goto L_0055ff93;
  // 0x55ff88: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x55ff8a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55ff8b: call 0x5d2530
  esp-=4; W32(esp,0x55ff90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ff90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0055ff93:;
  // 0x55ff93: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x55ff96: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x55ff98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x55ff99: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x55ffa2: mov dword ptr [edi + 0x68], esi
  W32((uint32_t)(edi+0x68u),esi);
  // 0x55ffa5: call 0x472fe0
  esp-=4; W32(esp,0x55ffaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ffaa: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x55ffad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55ffb0: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x55ffb6: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x55ffbc: jmp 0x560f2a
  goto L_00560f2a;
L_0055ffc1:;
  // 0x55ffc1: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x55ffc4: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x55ffc7: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x55ffcd: jmp dword ptr [eax*4 + 0x560fe4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x560fe4u)); switch (t) { case 0x55ffd4u: goto L_0055ffd4; case 0x560112u: goto L_00560112; case 0x5601ceu: goto L_005601ce; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0055ffd4:;
  // 0x55ffd4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x55ffd6: call 0x558a50
  esp-=4; W32(esp,0x55ffdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ffdb: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x55ffde: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x55ffe2: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x55ffe5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x55ffe6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x55ffe8: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x55ffeb: call 0x559860
  esp-=4; W32(esp,0x55fff0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55fff0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x55fff3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x55fff5: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x55fff7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x55fff8: je 0x56003c
  if ((fr==0)) goto L_0056003c;
  // 0x55fffa: call 0x5d2550
  esp-=4; W32(esp,0x55ffffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x55ffff: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x560001: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560002: call 0x5d2530
  esp-=4; W32(esp,0x560007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560007: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56000a: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x56000f: jne 0x560029
  if ((fa!=fb)) goto L_00560029;
  // 0x560011: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x560014: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560017: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560018: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x56001a: call 0x558ab0
  esp-=4; W32(esp,0x56001fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56001f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560022: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x560024: jmp 0x5600b3
  goto L_005600b3;
L_00560029:;
  // 0x560029: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x56002c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x56002e: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x560034: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x56003a: jmp 0x5600b3
  goto L_005600b3;
L_0056003c:;
  // 0x56003c: call 0x5d2550
  esp-=4; W32(esp,0x560041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560041: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560044: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560049: jne 0x560068
  if ((fa!=fb)) goto L_00560068;
  // 0x56004b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x56004d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56004e: call 0x5d2530
  esp-=4; W32(esp,0x560053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560053: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x560056: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560059: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x56005a: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x56005c: call 0x558ab0
  esp-=4; W32(esp,0x560061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560061: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560064: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x560066: jmp 0x560084
  goto L_00560084;
L_00560068:;
  // 0x560068: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x56006a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56006b: call 0x5d2530
  esp-=4; W32(esp,0x560070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560070: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x560073: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560076: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x560078: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x56007e: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
L_00560084:;
  // 0x560084: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x560089: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56008a: call 0x4a3300
  esp-=4; W32(esp,0x56008fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x56008f: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x560092: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x560093: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x560094: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560099: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56009a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x56009f: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x5600a4: call 0x46cdf0
  esp-=4; W32(esp,0x5600a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5600a9: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5600ac: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5600ae: call 0x55eef0
  esp-=4; W32(esp,0x5600b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005600b3:;
  // 0x5600b3: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5600b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5600b7: mov dword ptr [edi + 0x98], esi
  W32((uint32_t)(edi+0x98u),esi);
  // 0x5600bd: mov dword ptr [edi + 0xa0], esi
  W32((uint32_t)(edi+0xa0u),esi);
  // 0x5600c3: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x5600cc: mov dword ptr [edi + 0x68], esi
  W32((uint32_t)(edi+0x68u),esi);
  // 0x5600cf: call 0x472fe0
  esp-=4; W32(esp,0x5600d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5600d4: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x5600d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5600db: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5600df: jne 0x5600f4
  if ((fa!=fb)) goto L_005600f4;
  // 0x5600e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5600e2: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5600e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5600e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5600e7: call 0x5b5820
  esp-=4; W32(esp,0x5600ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5600ec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5600ef: jmp 0x560f2a
  goto L_00560f2a;
L_005600f4:;
  // 0x5600f4: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5600f8: je 0x560f2a
  if ((fa==fb)) goto L_00560f2a;
  // 0x5600fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5600ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560100: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560103: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560104: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560105: call 0x4ed1b0
  esp-=4; W32(esp,0x56010au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56010a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56010d: jmp 0x560f2a
  goto L_00560f2a;
L_00560112:;
  // 0x560112: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560114: call 0x558a50
  esp-=4; W32(esp,0x560119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560119: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x56011c: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x560120: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560123: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560124: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560126: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560129: call 0x559860
  esp-=4; W32(esp,0x56012eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56012e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560131: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x560133: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x560135: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560136: je 0x56014c
  if ((fr==0)) goto L_0056014c;
  // 0x560138: call 0x5d2550
  esp-=4; W32(esp,0x56013du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56013d: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x56013f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560140: call 0x5d2530
  esp-=4; W32(esp,0x560145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560145: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560148: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x56014a: jmp 0x56018a
  goto L_0056018a;
L_0056014c:;
  // 0x56014c: call 0x5d2550
  esp-=4; W32(esp,0x560151u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560151: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x560153: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560154: call 0x5d2530
  esp-=4; W32(esp,0x560159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560159: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x56015e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56015f: call 0x4a3300
  esp-=4; W32(esp,0x560164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560164: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x560167: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x560169: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x56016a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x56016b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560170: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560171: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560176: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x56017b: call 0x46cdf0
  esp-=4; W32(esp,0x560180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560180: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560183: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560185: call 0x55eef0
  esp-=4; W32(esp,0x56018au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0056018a:;
  // 0x56018a: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x56018d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x56018e: mov dword ptr [edi + 0x98], esi
  W32((uint32_t)(edi+0x98u),esi);
  // 0x560194: mov dword ptr [edi + 0xa0], esi
  W32((uint32_t)(edi+0xa0u),esi);
  // 0x56019a: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x5601a3: mov dword ptr [edi + 0x68], esi
  W32((uint32_t)(edi+0x68u),esi);
  // 0x5601a6: call 0x472fe0
  esp-=4; W32(esp,0x5601abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5601ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5601ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5601ad: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5601b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5601b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5601b2: call 0x4ed1b0
  esp-=4; W32(esp,0x5601b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5601b7: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5601ba: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5601bd: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x5601c3: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x5601c9: jmp 0x560f2a
  goto L_00560f2a;
L_005601ce:;
  // 0x5601ce: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5601d0: call 0x558a50
  esp-=4; W32(esp,0x5601d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5601d5: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5601d8: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5601db: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5601de: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x5601e2: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x5601e6: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5601ea: jbe 0x5601f2
  if ((fa<=fb)) goto L_005601f2;
  // 0x5601ec: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_005601f2:;
  // 0x5601f2: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5601f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5601f7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5601f9: call 0x559860
  esp-=4; W32(esp,0x5601feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5601fe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560201: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x560203: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x560205: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560206: je 0x56021c
  if ((fr==0)) goto L_0056021c;
  // 0x560208: call 0x5d2550
  esp-=4; W32(esp,0x56020du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56020d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x56020f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560210: call 0x5d2530
  esp-=4; W32(esp,0x560215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560215: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560218: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x56021a: jmp 0x56025a
  goto L_0056025a;
L_0056021c:;
  // 0x56021c: call 0x5d2550
  esp-=4; W32(esp,0x560221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560221: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x560223: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560224: call 0x5d2530
  esp-=4; W32(esp,0x560229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560229: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x56022e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56022f: call 0x4a3300
  esp-=4; W32(esp,0x560234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560234: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x560237: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x560239: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x56023a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x56023b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560240: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560241: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560246: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x56024b: call 0x46cdf0
  esp-=4; W32(esp,0x560250u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560250: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560253: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560255: call 0x55eef0
  esp-=4; W32(esp,0x56025au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0055eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0056025a:;
  // 0x56025a: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x56025d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x56025e: mov word ptr [edi + 0x156], 2
  W16((uint32_t)(edi+0x156u),0x2u);
  // 0x560267: mov dword ptr [edi + 0x68], esi
  W32((uint32_t)(edi+0x68u),esi);
  // 0x56026a: call 0x472fe0
  esp-=4; W32(esp,0x56026fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56026f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x560270: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560271: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560274: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560275: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560276: mov dword ptr [edi + 0x98], esi
  W32((uint32_t)(edi+0x98u),esi);
  // 0x56027c: mov dword ptr [edi + 0xa0], esi
  W32((uint32_t)(edi+0xa0u),esi);
  // 0x560282: call 0x4ed1b0
  esp-=4; W32(esp,0x560287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560287: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x56028a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56028d: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x560293: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x560299: jmp 0x560f2a
  goto L_00560f2a;
L_0056029e:;
  // 0x56029e: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5602a1: je 0x5602b1
  if ((fa==fb)) goto L_005602b1;
  // 0x5602a3: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5602a6: je 0x5602b1
  if ((fa==fb)) goto L_005602b1;
  // 0x5602a8: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5602ab: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
L_005602b1:;
  // 0x5602b1: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5602b4: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5602b8: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5602bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5602bc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5602be: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5602c1: call 0x559860
  esp-=4; W32(esp,0x5602c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5602c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5602c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5602cb: je 0x560f2a
  if ((fr==0)) goto L_00560f2a;
L_005602d1:;
  // 0x5602d1: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5602d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5602d4: call 0x5d2530
  esp-=4; W32(esp,0x5602d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5602d9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5602dc: jmp 0x560f2a
  goto L_00560f2a;
L_005602e1:;
  // 0x5602e1: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5602e4: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x5602ea: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5602ec: call 0x558a50
  esp-=4; W32(esp,0x5602f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5602f1: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5602f4: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5602f8: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5602fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5602fc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5602fe: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560301: call 0x559860
  esp-=4; W32(esp,0x560306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560306: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560309: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56030b: je 0x560318
  if ((fr==0)) goto L_00560318;
  // 0x56030d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x56030f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560310: call 0x5d2530
  esp-=4; W32(esp,0x560315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560315: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560318:;
  // 0x560318: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x56031a: mov dword ptr [edi + 0x98], eax
  W32((uint32_t)(edi+0x98u),eax);
  // 0x560320: mov dword ptr [edi + 0xa0], eax
  W32((uint32_t)(edi+0xa0u),eax);
  // 0x560326: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x560329: mov dword ptr [ebp + 0x118], eax
  W32((uint32_t)(ebp+0x118u),eax);
  // 0x56032f: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x560335: jmp 0x560f2a
  goto L_00560f2a;
L_0056033a:;
  // 0x56033a: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x56033d: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560340: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x560346: movzx edx, byte ptr [eax + 0x561010]
  edx=(uint32_t)(R8((uint32_t)(eax+0x561010u)));
  // 0x56034d: jmp dword ptr [edx*4 + 0x561004]
  { uint32_t t=R32((uint32_t)(edx*4u+0x561004u)); switch (t) { case 0x560354u: goto L_00560354; case 0x5603feu: goto L_005603fe; case 0x560484u: goto L_00560484; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00560354:;
  // 0x560354: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560356: call 0x558a50
  esp-=4; W32(esp,0x56035bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56035b: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x56035e: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x560362: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560365: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560366: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560368: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x56036b: call 0x559860
  esp-=4; W32(esp,0x560370u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560370: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560373: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x560375: je 0x560384
  if ((fr==0)) goto L_00560384;
  // 0x560377: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x560379: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56037a: call 0x5d2530
  esp-=4; W32(esp,0x56037fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56037f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560382: jmp 0x5603b6
  goto L_005603b6;
L_00560384:;
  // 0x560384: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560389: jne 0x56038f
  if ((fa!=fb)) goto L_0056038f;
  // 0x56038b: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x56038d: jmp 0x560391
  goto L_00560391;
L_0056038f:;
  // 0x56038f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_00560391:;
  // 0x560391: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560392: call 0x5d2530
  esp-=4; W32(esp,0x560397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560397: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56039a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56039c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56039e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5603a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5603a4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5603a9: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x5603ae: call 0x46cdf0
  esp-=4; W32(esp,0x5603b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5603b3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005603b6:;
  // 0x5603b6: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5603b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5603b9: call 0x5d2550
  esp-=4; W32(esp,0x5603beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5603be: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x5603c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5603c5: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5603c9: jne 0x5603df
  if ((fa!=fb)) goto L_005603df;
  // 0x5603cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5603cd: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5603d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5603d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5603d2: call 0x5b5820
  esp-=4; W32(esp,0x5603d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5603d7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5603da: jmp 0x560f2a
  goto L_00560f2a;
L_005603df:;
  // 0x5603df: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5603e3: je 0x560f2a
  if ((fa==fb)) goto L_00560f2a;
  // 0x5603e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5603eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5603ec: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5603ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5603f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5603f1: call 0x4ed1b0
  esp-=4; W32(esp,0x5603f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5603f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5603f9: jmp 0x560f2a
  goto L_00560f2a;
L_005603fe:;
  // 0x5603fe: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560400: call 0x558a50
  esp-=4; W32(esp,0x560405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560405: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560408: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x56040c: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x56040f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560410: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560412: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560415: call 0x559860
  esp-=4; W32(esp,0x56041au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56041a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56041d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56041f: je 0x560446
  if ((fr==0)) goto L_00560446;
  // 0x560421: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x560423: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560424: call 0x5d2530
  esp-=4; W32(esp,0x560429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560429: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56042c: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x56042e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56042f: call 0x5d2550
  esp-=4; W32(esp,0x560434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560434: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560436: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560437: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x56043a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x56043b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x56043c: call 0x4ed1b0
  esp-=4; W32(esp,0x560441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560441: jmp 0x560f27
  goto L_00560f27;
L_00560446:;
  // 0x560446: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x560448: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560449: call 0x5d2530
  esp-=4; W32(esp,0x56044eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56044e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560450: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560452: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560457: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560458: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x56045d: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x560462: call 0x46cdf0
  esp-=4; W32(esp,0x560467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560467: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56046a: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x56046c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56046d: call 0x5d2550
  esp-=4; W32(esp,0x560472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560472: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560474: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560475: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560478: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560479: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x56047a: call 0x4ed1b0
  esp-=4; W32(esp,0x56047fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56047f: jmp 0x560f27
  goto L_00560f27;
L_00560484:;
  // 0x560484: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560486: call 0x558a50
  esp-=4; W32(esp,0x56048bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56048b: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x56048e: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560491: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560494: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560498: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x56049c: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5604a0: jbe 0x5604a8
  if ((fa<=fb)) goto L_005604a8;
  // 0x5604a2: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_005604a8:;
  // 0x5604a8: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5604ac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5604ad: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5604af: call 0x559860
  esp-=4; W32(esp,0x5604b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5604b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5604b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5604b9: je 0x5604e0
  if ((fr==0)) goto L_005604e0;
  // 0x5604bb: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5604bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5604be: call 0x5d2530
  esp-=4; W32(esp,0x5604c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5604c3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5604c6: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5604c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5604c9: call 0x5d2550
  esp-=4; W32(esp,0x5604ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5604ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5604d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5604d1: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5604d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5604d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5604d6: call 0x4ed1b0
  esp-=4; W32(esp,0x5604dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5604db: jmp 0x560f27
  goto L_00560f27;
L_005604e0:;
  // 0x5604e0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5604e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5604e3: call 0x5d2530
  esp-=4; W32(esp,0x5604e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5604e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5604ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5604ec: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5604f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5604f2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5604f7: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x5604fc: call 0x46cdf0
  esp-=4; W32(esp,0x560501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560501: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560504: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x560506: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560507: call 0x5d2550
  esp-=4; W32(esp,0x56050cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56050c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56050e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56050f: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560512: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560513: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560514: call 0x4ed1b0
  esp-=4; W32(esp,0x560519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560519: jmp 0x560f27
  goto L_00560f27;
L_0056051e:;
  // 0x56051e: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560521: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x560527: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560529: call 0x558a50
  esp-=4; W32(esp,0x56052eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56052e: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560531: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560534: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560537: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x56053b: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x56053f: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560543: jbe 0x56054b
  if ((fa<=fb)) goto L_0056054b;
  // 0x560545: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_0056054b:;
  // 0x56054b: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x56054f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560550: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560552: call 0x559860
  esp-=4; W32(esp,0x560557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560557: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56055a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56055c: je 0x56056e
  if ((fr==0)) goto L_0056056e;
  // 0x56055e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x560560: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560561: call 0x5d2530
  esp-=4; W32(esp,0x560566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560566: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560569: jmp 0x560f2a
  goto L_00560f2a;
L_0056056e:;
  // 0x56056e: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560573: jb 0x560f2a
  if ((fa<fb)) goto L_00560f2a;
  // 0x560579: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x56057b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56057c: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x560582: call 0x5d2550
  esp-=4; W32(esp,0x560587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560587: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560589: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56058b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560590: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560591: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560596: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x56059b: call 0x46cdf0
  esp-=4; W32(esp,0x5605a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5605a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5605a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5605a3: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5605a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5605a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5605a8: call 0x4ed1b0
  esp-=4; W32(esp,0x5605adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5605ad: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5605b0: jmp 0x560f2a
  goto L_00560f2a;
L_005605b5:;
  // 0x5605b5: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5605b8: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5605bb: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x5605c1: movzx eax, byte ptr [eax + 0x561028]
  eax=(uint32_t)(R8((uint32_t)(eax+0x561028u)));
  // 0x5605c8: jmp dword ptr [eax*4 + 0x56101c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x56101cu)); switch (t) { case 0x5605cfu: goto L_005605cf; case 0x560679u: goto L_00560679; case 0x5606cdu: goto L_005606cd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005605cf:;
  // 0x5605cf: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5605d1: call 0x558a50
  esp-=4; W32(esp,0x5605d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5605d6: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5605d9: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5605dd: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5605e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5605e1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5605e3: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5605e6: call 0x559860
  esp-=4; W32(esp,0x5605ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5605eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5605ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5605f0: je 0x5605ff
  if ((fr==0)) goto L_005605ff;
  // 0x5605f2: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5605f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5605f5: call 0x5d2530
  esp-=4; W32(esp,0x5605fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5605fa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5605fd: jmp 0x560631
  goto L_00560631;
L_005605ff:;
  // 0x5605ff: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560604: jne 0x56060a
  if ((fa!=fb)) goto L_0056060a;
  // 0x560606: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x560608: jmp 0x56060c
  goto L_0056060c;
L_0056060a:;
  // 0x56060a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0056060c:;
  // 0x56060c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56060d: call 0x5d2530
  esp-=4; W32(esp,0x560612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560612: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560615: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560617: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560619: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x56061e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56061f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560624: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x560629: call 0x46cdf0
  esp-=4; W32(esp,0x56062eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56062e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560631:;
  // 0x560631: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x560633: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560634: call 0x5d2550
  esp-=4; W32(esp,0x560639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560639: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x56063d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560640: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560644: jne 0x56065a
  if ((fa!=fb)) goto L_0056065a;
  // 0x560646: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560648: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x56064b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x56064c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x56064d: call 0x5b5820
  esp-=4; W32(esp,0x560652u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560652: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560655: jmp 0x560f2a
  goto L_00560f2a;
L_0056065a:;
  // 0x56065a: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x56065e: je 0x560f2a
  if ((fa==fb)) goto L_00560f2a;
L_00560664:;
  // 0x560664: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560666: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560667: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x56066a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x56066b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x56066c: call 0x4ed1b0
  esp-=4; W32(esp,0x560671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560671: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560674: jmp 0x560f2a
  goto L_00560f2a;
L_00560679:;
  // 0x560679: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x56067b: call 0x558a50
  esp-=4; W32(esp,0x560680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560680: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560683: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x560687: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x56068a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x56068b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x56068d: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560690: call 0x559860
  esp-=4; W32(esp,0x560695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560695: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560698: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56069a: je 0x5606ac
  if ((fr==0)) goto L_005606ac;
  // 0x56069c: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x56069e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56069f: call 0x5d2530
  esp-=4; W32(esp,0x5606a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5606a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5606a7: jmp 0x560943
  goto L_00560943;
L_005606ac:;
  // 0x5606ac: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5606ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5606af: call 0x5d2530
  esp-=4; W32(esp,0x5606b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5606b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5606b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5606b8: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5606bd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5606be: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5606c3: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x5606c8: jmp 0x56093b
  goto L_0056093b;
L_005606cd:;
  // 0x5606cd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5606cf: call 0x558a50
  esp-=4; W32(esp,0x5606d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5606d4: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5606d7: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5606da: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5606dd: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x5606e1: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x5606e5: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5606e9: jbe 0x5606f1
  if ((fa<=fb)) goto L_005606f1;
  // 0x5606eb: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_005606f1:;
  // 0x5606f1: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5606f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5606f6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5606f8: call 0x559860
  esp-=4; W32(esp,0x5606fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5606fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560700: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x560702: je 0x560708
  if ((fr==0)) goto L_00560708;
  // 0x560704: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x560706: jmp 0x56070a
  goto L_0056070a;
L_00560708:;
  // 0x560708: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_0056070a:;
  // 0x56070a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56070b: call 0x5d2530
  esp-=4; W32(esp,0x560710u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560710: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560713: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x560715: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560716: call 0x5d2550
  esp-=4; W32(esp,0x56071bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56071b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56071d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56071e: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560721: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560722: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560723: call 0x4ed1b0
  esp-=4; W32(esp,0x560728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560728: jmp 0x560f27
  goto L_00560f27;
L_0056072d:;
  // 0x56072d: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560730: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x560736: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560738: call 0x558a50
  esp-=4; W32(esp,0x56073du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56073d: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560740: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560743: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560746: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x56074a: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x56074e: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560752: jbe 0x56075a
  if ((fa<=fb)) goto L_0056075a;
  // 0x560754: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_0056075a:;
  // 0x56075a: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x56075e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x56075f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560761: call 0x559860
  esp-=4; W32(esp,0x560766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560766: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560769: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56076b: je 0x56077d
  if ((fr==0)) goto L_0056077d;
  // 0x56076d: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x56076f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560770: call 0x5d2530
  esp-=4; W32(esp,0x560775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560775: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560778: jmp 0x560f2a
  goto L_00560f2a;
L_0056077d:;
  // 0x56077d: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560782: jb 0x560f2a
  if ((fa<fb)) goto L_00560f2a;
  // 0x560788: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x56078a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56078b: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x560791: call 0x5d2550
  esp-=4; W32(esp,0x560796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560796: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560798: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56079a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x56079f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5607a0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5607a5: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x5607aa: call 0x46cdf0
  esp-=4; W32(esp,0x5607afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5607af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5607b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5607b2: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5607b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5607b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5607b7: call 0x4ed1b0
  esp-=4; W32(esp,0x5607bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5607bc: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5607bf: jmp 0x560f2a
  goto L_00560f2a;
L_005607c4:;
  // 0x5607c4: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5607c7: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5607ca: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x5607d0: movzx ecx, byte ptr [eax + 0x561040]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x561040u)));
  // 0x5607d7: jmp dword ptr [ecx*4 + 0x561034]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x561034u)); switch (t) { case 0x5607deu: goto L_005607de; case 0x56086du: goto L_0056086d; case 0x5608dbu: goto L_005608db; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005607de:;
  // 0x5607de: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5607e0: call 0x558a50
  esp-=4; W32(esp,0x5607e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5607e5: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5607e8: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5607ec: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5607ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5607f0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5607f2: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5607f5: call 0x559860
  esp-=4; W32(esp,0x5607fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5607fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5607fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5607ff: je 0x56080e
  if ((fr==0)) goto L_0056080e;
  // 0x560801: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x560803: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560804: call 0x5d2530
  esp-=4; W32(esp,0x560809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560809: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56080c: jmp 0x560840
  goto L_00560840;
L_0056080e:;
  // 0x56080e: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560813: jne 0x560819
  if ((fa!=fb)) goto L_00560819;
  // 0x560815: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x560817: jmp 0x56081b
  goto L_0056081b;
L_00560819:;
  // 0x560819: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0056081b:;
  // 0x56081b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x56081c: call 0x5d2530
  esp-=4; W32(esp,0x560821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560821: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560824: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560826: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560828: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x56082d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56082e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560833: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x560838: call 0x46cdf0
  esp-=4; W32(esp,0x56083du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56083d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560840:;
  // 0x560840: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x560842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560843: call 0x5d2550
  esp-=4; W32(esp,0x560848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560848: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x56084c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56084f: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560853: jne 0x560ad6
  if ((fa!=fb)) goto L_00560ad6;
  // 0x560859: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56085b: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x56085e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x56085f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560860: call 0x5b5820
  esp-=4; W32(esp,0x560865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560865: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560868: jmp 0x560f2a
  goto L_00560f2a;
L_0056086d:;
  // 0x56086d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x56086f: call 0x558a50
  esp-=4; W32(esp,0x560874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560874: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560877: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x56087b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x56087e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x56087f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560881: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560884: call 0x559860
  esp-=4; W32(esp,0x560889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560889: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56088c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56088e: je 0x56089d
  if ((fr==0)) goto L_0056089d;
  // 0x560890: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x560892: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560893: call 0x5d2530
  esp-=4; W32(esp,0x560898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560898: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56089b: jmp 0x5608c1
  goto L_005608c1;
L_0056089d:;
  // 0x56089d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x56089f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5608a0: call 0x5d2530
  esp-=4; W32(esp,0x5608a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5608a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5608a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5608a9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5608ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5608af: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5608b4: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x5608b9: call 0x46cdf0
  esp-=4; W32(esp,0x5608beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5608be: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005608c1:;
  // 0x5608c1: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x5608c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5608c4: call 0x5d2550
  esp-=4; W32(esp,0x5608c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5608c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5608cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5608cc: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5608cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5608d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5608d1: call 0x4ed1b0
  esp-=4; W32(esp,0x5608d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5608d6: jmp 0x560f27
  goto L_00560f27;
L_005608db:;
  // 0x5608db: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5608dd: call 0x558a50
  esp-=4; W32(esp,0x5608e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5608e2: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5608e5: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5608e8: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5608eb: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x5608ef: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x5608f3: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5608f7: jbe 0x5608ff
  if ((fa<=fb)) goto L_005608ff;
  // 0x5608f9: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_005608ff:;
  // 0x5608ff: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x560903: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560904: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560906: call 0x559860
  esp-=4; W32(esp,0x56090bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56090b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56090e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x560910: je 0x56091f
  if ((fr==0)) goto L_0056091f;
  // 0x560912: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x560914: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560915: call 0x5d2530
  esp-=4; W32(esp,0x56091au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56091a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x56091d: jmp 0x560943
  goto L_00560943;
L_0056091f:;
  // 0x56091f: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x560921: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560922: call 0x5d2530
  esp-=4; W32(esp,0x560927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560927: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560929: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56092b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560930: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560931: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560936: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
L_0056093b:;
  // 0x56093b: call 0x46cdf0
  esp-=4; W32(esp,0x560940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560940: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560943:;
  // 0x560943: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x560945: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560946: call 0x5d2550
  esp-=4; W32(esp,0x56094bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56094b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x56094d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x56094e: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560951: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560952: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560953: call 0x4ed1b0
  esp-=4; W32(esp,0x560958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560958: jmp 0x560f27
  goto L_00560f27;
L_0056095d:;
  // 0x56095d: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560960: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x560966: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560968: call 0x558a50
  esp-=4; W32(esp,0x56096du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x56096d: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560970: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560973: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560976: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x56097a: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x56097e: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560982: jbe 0x56098a
  if ((fa<=fb)) goto L_0056098a;
  // 0x560984: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_0056098a:;
  // 0x56098a: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x56098e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x56098f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560991: call 0x559860
  esp-=4; W32(esp,0x560996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560996: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560999: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x56099b: je 0x5609ad
  if ((fr==0)) goto L_005609ad;
  // 0x56099d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x56099f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5609a0: call 0x5d2530
  esp-=4; W32(esp,0x5609a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5609a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5609a8: jmp 0x560f2a
  goto L_00560f2a;
L_005609ad:;
  // 0x5609ad: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5609b2: jb 0x560f2a
  if ((fa<fb)) goto L_00560f2a;
  // 0x5609b8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x5609ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5609bb: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x5609c1: call 0x5d2550
  esp-=4; W32(esp,0x5609c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5609c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5609c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5609ca: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5609cf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5609d0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5609d5: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x5609da: call 0x46cdf0
  esp-=4; W32(esp,0x5609dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5609df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5609e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5609e2: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5609e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5609e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5609e7: call 0x4ed1b0
  esp-=4; W32(esp,0x5609ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5609ec: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5609ef: jmp 0x560f2a
  goto L_00560f2a;
L_005609f4:;
  // 0x5609f4: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5609f9: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x5609ff: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560a02: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x560a04: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560a07: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x560a09: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x560a0c: call 0x559860
  esp-=4; W32(esp,0x560a11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00559860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560a11: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560a14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x560a16: je 0x560a3e
  if ((fr==0)) goto L_00560a3e;
  // 0x560a18: mov ax, word ptr [edi + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x152u)))&0xffffu);
  // 0x560a1f: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560a23: jne 0x560a29
  if ((fa!=fb)) goto L_00560a29;
  // 0x560a25: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x560a27: jmp 0x560a35
  goto L_00560a35;
L_00560a29:;
  // 0x560a29: cmp ax, 0x27
  { uint32_t a=(eax&0xffffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560a2d: jne 0x560a33
  if ((fa!=fb)) goto L_00560a33;
  // 0x560a2f: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x560a31: jmp 0x560a35
  goto L_00560a35;
L_00560a33:;
  // 0x560a33: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_00560a35:;
  // 0x560a35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560a36: call 0x5d2530
  esp-=4; W32(esp,0x560a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560a3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560a3e:;
  // 0x560a3e: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x560a41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560a42: call 0x472fe0
  esp-=4; W32(esp,0x560a47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560a47: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560a49: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560a4a: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560a4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560a4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560a4f: call 0x4ed1b0
  esp-=4; W32(esp,0x560a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560a54: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560a57: jmp 0x560f2a
  goto L_00560f2a;
L_00560a5c:;
  // 0x560a5c: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x560a5f: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560a62: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x560a68: movzx ecx, byte ptr [eax + 0x561058]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x561058u)));
  // 0x560a6f: jmp dword ptr [ecx*4 + 0x56104c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x56104cu)); switch (t) { case 0x560a76u: goto L_00560a76; case 0x560af5u: goto L_00560af5; case 0x560b52u: goto L_00560b52; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00560a76:;
  // 0x560a76: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560a79: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560a7c: fst dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1));
  // 0x560a7f: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560a85: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560a87: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560a8a: jp 0x560a93
  if (pf) goto L_00560a93;
  // 0x560a8c: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_00560a93:;
  // 0x560a93: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560a95: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560a97: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560a9c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560a9d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560aa2: push 0xec
  { uint32_t v=0xecu; esp-=4; W32(esp,v); }
  // 0x560aa7: call 0x46cdf0
  esp-=4; W32(esp,0x560aacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560aac: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x560aaf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560ab0: call 0x472fe0
  esp-=4; W32(esp,0x560ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560ab5: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x560ab9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560abc: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ac0: jne 0x560ad6
  if ((fa!=fb)) goto L_00560ad6;
  // 0x560ac2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560ac4: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560ac7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560ac8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560ac9: call 0x5b5820
  esp-=4; W32(esp,0x560aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560ace: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560ad1: jmp 0x560f2a
  goto L_00560f2a;
L_00560ad6:;
  // 0x560ad6: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ada: je 0x560f2a
  if ((fa==fb)) goto L_00560f2a;
  // 0x560ae0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560ae2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560ae3: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560ae6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560ae7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560ae8: call 0x4ed1b0
  esp-=4; W32(esp,0x560aedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560aed: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560af0: jmp 0x560f2a
  goto L_00560f2a;
L_00560af5:;
  // 0x560af5: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560af8: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560afb: fst dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1));
  // 0x560afe: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560b04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560b06: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560b09: jp 0x560b12
  if (pf) goto L_00560b12;
  // 0x560b0b: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_00560b12:;
  // 0x560b12: cmp dword ptr [edi + 0x70], esi
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560b15: je 0x560f2a
  if ((fa==fb)) goto L_00560f2a;
  // 0x560b1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560b1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560b1f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560b24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560b25: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560b2a: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x560b2f: call 0x46cdf0
  esp-=4; W32(esp,0x560b34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560b34: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x560b37: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560b38: call 0x472fe0
  esp-=4; W32(esp,0x560b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560b3d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560b3f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560b40: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560b43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560b44: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560b45: call 0x4ed1b0
  esp-=4; W32(esp,0x560b4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560b4a: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560b4d: jmp 0x560f2a
  goto L_00560f2a;
L_00560b52:;
  // 0x560b52: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x560b55: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x560b58: fst dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1));
  // 0x560b5b: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560b61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560b63: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560b66: jp 0x560b6f
  if (pf) goto L_00560b6f;
  // 0x560b68: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_00560b6f:;
  // 0x560b6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560b71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560b73: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x560b78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560b79: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x560b7e: push 0xed
  { uint32_t v=0xedu; esp-=4; W32(esp,v); }
  // 0x560b83: call 0x46cdf0
  esp-=4; W32(esp,0x560b88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560b88: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x560b8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560b8c: call 0x472fe0
  esp-=4; W32(esp,0x560b91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560b91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560b93: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560b94: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560b97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560b98: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560b99: call 0x4ed1b0
  esp-=4; W32(esp,0x560b9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560b9e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560ba1: jmp 0x560f2a
  goto L_00560f2a;
L_00560ba6:;
  // 0x560ba6: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x560ba9: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560bac: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x560bb2: movzx eax, byte ptr [eax + 0x56106c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x56106cu)));
  // 0x560bb9: jmp dword ptr [eax*4 + 0x561064]
  { uint32_t t=R32((uint32_t)(eax*4u+0x561064u)); switch (t) { case 0x560bc0u: goto L_00560bc0; case 0x560c24u: goto L_00560c24; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00560bc0:;
  // 0x560bc0: call 0x60d8e0
  esp-=4; W32(esp,0x560bc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560bc5: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560bcb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560bcd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560bd0: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560bd6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560bd8: call 0x558a50
  esp-=4; W32(esp,0x560bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560bdd: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x560bdf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560be0: call 0x5d2550
  esp-=4; W32(esp,0x560be5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560be5: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x560be7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560be8: call 0x5d2530
  esp-=4; W32(esp,0x560bedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560bed: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x560bf1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560bf4: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560bf8: jne 0x560c0e
  if ((fa!=fb)) goto L_00560c0e;
  // 0x560bfa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560bfc: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560bff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560c00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560c01: call 0x5b5820
  esp-=4; W32(esp,0x560c06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560c06: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560c09: jmp 0x560e67
  goto L_00560e67;
L_00560c0e:;
  // 0x560c0e: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560c12: je 0x560e67
  if ((fa==fb)) goto L_00560e67;
  // 0x560c18: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560c1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560c1b: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560c1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560c1f: jmp 0x560e5e
  goto L_00560e5e;
L_00560c24:;
  // 0x560c24: call 0x60d8e0
  esp-=4; W32(esp,0x560c29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560c29: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560c2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560c31: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560c34: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560c3a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560c3c: call 0x558a50
  esp-=4; W32(esp,0x560c41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560c41: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560c45: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x560c49: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560c4d: jbe 0x560c55
  if ((fa<=fb)) goto L_00560c55;
  // 0x560c4f: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_00560c55:;
  // 0x560c55: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x560c57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560c58: call 0x5d2550
  esp-=4; W32(esp,0x560c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560c5d: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x560c5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560c60: call 0x5d2530
  esp-=4; W32(esp,0x560c65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560c65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560c67: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560c68: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560c6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560c6c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560c6d: call 0x4ed1b0
  esp-=4; W32(esp,0x560c72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560c72: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560c75: jmp 0x560e67
  goto L_00560e67;
L_00560c7a:;
  // 0x560c7a: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560c7d: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x560c83: call 0x60d8e0
  esp-=4; W32(esp,0x560c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560c88: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560c8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560c90: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560c93: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560c99: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560c9b: call 0x558a50
  esp-=4; W32(esp,0x560ca0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560ca0: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560ca4: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ca9: jb 0x560f2a
  if ((fa<fb)) goto L_00560f2a;
  // 0x560caf: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x560cb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560cb2: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x560cb8: call 0x5d2550
  esp-=4; W32(esp,0x560cbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560cbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560cbf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560cc0: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560cc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560cc4: jmp 0x560f0f
  goto L_00560f0f;
L_00560cc9:;
  // 0x560cc9: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x560ccc: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ccf: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x560cd5: movzx edx, byte ptr [eax + 0x561080]
  edx=(uint32_t)(R8((uint32_t)(eax+0x561080u)));
  // 0x560cdc: jmp dword ptr [edx*4 + 0x561078]
  { uint32_t t=R32((uint32_t)(edx*4u+0x561078u)); switch (t) { case 0x560ce3u: goto L_00560ce3; case 0x560d47u: goto L_00560d47; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00560ce3:;
  // 0x560ce3: call 0x60d8e0
  esp-=4; W32(esp,0x560ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560ce8: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560cee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560cf0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560cf3: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560cf9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560cfb: call 0x558a50
  esp-=4; W32(esp,0x560d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d00: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x560d02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560d03: call 0x5d2550
  esp-=4; W32(esp,0x560d08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d08: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x560d0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560d0b: call 0x5d2530
  esp-=4; W32(esp,0x560d10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d10: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x560d14: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560d17: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560d1b: jne 0x560d31
  if ((fa!=fb)) goto L_00560d31;
  // 0x560d1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560d1f: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560d22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560d23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560d24: call 0x5b5820
  esp-=4; W32(esp,0x560d29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560d2c: jmp 0x560e67
  goto L_00560e67;
L_00560d31:;
  // 0x560d31: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560d35: je 0x560e67
  if ((fa==fb)) goto L_00560e67;
  // 0x560d3b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560d3d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560d3e: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560d41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560d42: jmp 0x560e5e
  goto L_00560e5e;
L_00560d47:;
  // 0x560d47: call 0x60d8e0
  esp-=4; W32(esp,0x560d4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560d4c: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560d52: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560d54: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560d57: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560d5d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560d5f: call 0x558a50
  esp-=4; W32(esp,0x560d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d64: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560d68: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x560d6c: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560d70: jbe 0x560d78
  if ((fa<=fb)) goto L_00560d78;
  // 0x560d72: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_00560d78:;
  // 0x560d78: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x560d7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560d7b: call 0x5d2550
  esp-=4; W32(esp,0x560d80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d80: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x560d82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560d83: call 0x5d2530
  esp-=4; W32(esp,0x560d88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560d8a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560d8b: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560d8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560d8f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560d90: call 0x4ed1b0
  esp-=4; W32(esp,0x560d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560d95: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560d98: jmp 0x560e67
  goto L_00560e67;
L_00560d9d:;
  // 0x560d9d: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560da0: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x560da6: call 0x60d8e0
  esp-=4; W32(esp,0x560dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560dab: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560db1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560db3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560db6: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560dbc: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560dbe: call 0x558a50
  esp-=4; W32(esp,0x560dc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560dc3: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560dc7: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560dcc: jb 0x560f2a
  if ((fa<fb)) goto L_00560f2a;
  // 0x560dd2: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x560dd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560dd5: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x560ddb: call 0x5d2550
  esp-=4; W32(esp,0x560de0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560de0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560de2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560de3: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560de6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x560de7: jmp 0x560f0f
  goto L_00560f0f;
L_00560dec:;
  // 0x560dec: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x560def: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560df2: ja 0x560f2a
  if ((fa>fb)) goto L_00560f2a;
  // 0x560df8: movzx ecx, byte ptr [eax + 0x561094]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x561094u)));
  // 0x560dff: jmp dword ptr [ecx*4 + 0x56108c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x56108cu)); switch (t) { case 0x560e06u: goto L_00560e06; case 0x560e7eu: goto L_00560e7e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00560e06:;
  // 0x560e06: call 0x60d8e0
  esp-=4; W32(esp,0x560e0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560e0b: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560e11: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560e13: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560e16: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560e1c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560e1e: call 0x558a50
  esp-=4; W32(esp,0x560e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560e23: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x560e25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560e26: call 0x5d2550
  esp-=4; W32(esp,0x560e2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560e2b: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x560e2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560e2e: call 0x5d2530
  esp-=4; W32(esp,0x560e33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560e33: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x560e37: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560e3a: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560e3e: jne 0x560e51
  if ((fa!=fb)) goto L_00560e51;
  // 0x560e40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560e42: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560e45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x560e46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560e47: call 0x5b5820
  esp-=4; W32(esp,0x560e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560e4c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560e4f: jmp 0x560e67
  goto L_00560e67;
L_00560e51:;
  // 0x560e51: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560e55: je 0x560e67
  if ((fa==fb)) goto L_00560e67;
  // 0x560e57: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560e59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560e5a: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560e5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00560e5e:;
  // 0x560e5e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560e5f: call 0x4ed1b0
  esp-=4; W32(esp,0x560e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560e64: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560e67:;
  // 0x560e67: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x560e6d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x560e73: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x560e79: jmp 0x560f2a
  goto L_00560f2a;
L_00560e7e:;
  // 0x560e7e: call 0x60d8e0
  esp-=4; W32(esp,0x560e83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560e83: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560e89: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560e8b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560e8e: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560e94: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560e96: call 0x558a50
  esp-=4; W32(esp,0x560e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560e9b: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560e9f: mov ax, word ptr [edi + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x64u)))&0xffffu);
  // 0x560ea3: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ea7: jbe 0x560eaf
  if ((fa<=fb)) goto L_00560eaf;
  // 0x560ea9: mov word ptr [edi + 0x64], 0x1e
  W16((uint32_t)(edi+0x64u),0x1eu);
L_00560eaf:;
  // 0x560eaf: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x560eb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560eb2: call 0x5d2550
  esp-=4; W32(esp,0x560eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560eb7: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x560eb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560eba: call 0x5d2530
  esp-=4; W32(esp,0x560ebfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560ebf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560ec1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560ec2: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560ec5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x560ec6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560ec7: call 0x4ed1b0
  esp-=4; W32(esp,0x560eccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560ecc: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560ecf: jmp 0x560e67
  goto L_00560e67;
L_00560ed1:;
  // 0x560ed1: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ed4: jne 0x560f2a
  if ((fa!=fb)) goto L_00560f2a;
  // 0x560ed6: call 0x60d8e0
  esp-=4; W32(esp,0x560edbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x560edb: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x560ee1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x560ee3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x560ee6: jp 0x560f2a
  if (pf) goto L_00560f2a;
  // 0x560ee8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x560eea: call 0x558a50
  esp-=4; W32(esp,0x560eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00558a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560eef: inc word ptr [edi + 0x64]
  { uint32_t r=(R16((uint32_t)(edi+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x64u),r); }
  // 0x560ef3: cmp word ptr [edi + 0x64], 3
  { uint32_t a=R16((uint32_t)(edi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x560ef8: jb 0x560f2a
  if ((fa<fb)) goto L_00560f2a;
  // 0x560efa: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x560efc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x560efd: mov word ptr [edi + 0x64], 0
  W16((uint32_t)(edi+0x64u),0x0u);
  // 0x560f03: call 0x5d2550
  esp-=4; W32(esp,0x560f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560f08: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x560f0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x560f0b: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x560f0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00560f0f:;
  // 0x560f0f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560f10: call 0x4ed1b0
  esp-=4; W32(esp,0x560f15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560f15: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x560f1b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x560f21: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
L_00560f27:;
  // 0x560f27: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00560f2a:;
  // 0x560f2a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x560f2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x560f2f: mov dword ptr [edi + 0x70], eax
  W32((uint32_t)(edi+0x70u),eax);
  // 0x560f32: call 0x5d21f0
  esp-=4; W32(esp,0x560f37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x560f37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560f3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x560f3b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x560f3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x560f3d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x560f40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
