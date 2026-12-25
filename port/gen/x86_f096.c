#include "x86rt.h"
#include "x86_funcs.h"

void F_00539730(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539730: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539733: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539734: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x539736: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53973d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539740: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539741: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539744: je 0x539766
  if ((fa==fb)) goto L_00539766;
  // 0x539746: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539747: je 0x5397aa
  if (zf) goto L_005397aa;
  // 0x539749: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53974a: jne 0x5397b1
  if (!zf) goto L_005397b1;
  // 0x53974c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53974d: call 0x475250
  esp-=4; W32(esp,0x539752u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539752: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539755: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539757: je 0x5397b1
  if ((fr==0)) goto L_005397b1;
  // 0x539759: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53975b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53975c: call 0x5d2550
  esp-=4; W32(esp,0x539761u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539761: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539764: jmp 0x5397b1
  goto L_005397b1;
L_00539766:;
  // 0x539766: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539767: call 0x5d2a40
  esp-=4; W32(esp,0x53976cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53976c: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x53976f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539772: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539773: call 0x473b20
  esp-=4; W32(esp,0x539778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539778: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53977b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53977c: push 0x71d2bc
  { uint32_t v=0x71d2bcu; esp-=4; W32(esp,v); }
  // 0x539781: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539783: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539785: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539786: call 0x474260
  esp-=4; W32(esp,0x53978bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53978b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53978e: mov dword ptr [esi + 0x58], 0x14b7
  W32((uint32_t)(esi+0x58u),0x14b7u);
  // 0x539795: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53979e: call 0x538590
  esp-=4; W32(esp,0x5397a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5397a3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005397aa:;
  // 0x5397aa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005397b1:;
  // 0x5397b1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5397b4: call 0x60d8e0
  esp-=4; W32(esp,0x5397b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5397b9: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x5397bf: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x5397c5: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5397c7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5397c9: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x5397cb: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x5397cd: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x5397d3: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5397d5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5397d7: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x5397da: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5397dd: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5397e0: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5397e3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5397e6: fstp st(0)
  y1=y1; (void)0;
  // 0x5397e8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5397eb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5397ee: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5397f1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5397f4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5397f7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5397fa: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5397fd: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539800: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539803: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539804: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539808: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x539809: call 0x60bf30
  esp-=4; W32(esp,0x53980eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53980e: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x539814: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x539818: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53981d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53981f: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539824: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x539828: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53982c: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53982f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539832: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539833: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539834: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539836: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53983b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53983c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53983d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53983e: call 0x5d2310
  esp-=4; W32(esp,0x539843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539843: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539846: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539847: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539848: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53984b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00539850(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539850: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x539853: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539854: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53985a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x53985c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53985e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539861: jp 0x539937
  if (pf) goto L_00539937;
  // 0x539867: mov eax, dword ptr [esi + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x53986d: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539870: je 0x5398f8
  if ((fa==fb)) goto L_005398f8;
  // 0x539876: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539879: je 0x5398b9
  if ((fa==fb)) goto L_005398b9;
  // 0x53987b: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53987e: jne 0x539937
  if ((fa!=fb)) goto L_00539937;
  // 0x539884: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539887: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x53988a: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x53988f: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x539894: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539895: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539896: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539897: call 0x5d6440
  esp-=4; W32(esp,0x53989cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53989c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53989f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5398a1: je 0x539937
  if ((fr==0)) goto L_00539937;
  // 0x5398a7: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5398a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5398aa: call 0x5d2550
  esp-=4; W32(esp,0x5398afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5398af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5398b2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5398b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5398b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005398b9:;
  // 0x5398b9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5398bb: call 0x5381d0
  esp-=4; W32(esp,0x5398c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005381d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5398c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5398c2: je 0x539937
  if ((fr==0)) goto L_00539937;
  // 0x5398c4: call 0x60bc10
  esp-=4; W32(esp,0x5398c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5398c9: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5398cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5398cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5398d2: jp 0x5398e6
  if (pf) goto L_005398e6;
  // 0x5398d4: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5398d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5398d7: call 0x5d2550
  esp-=4; W32(esp,0x5398dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5398dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5398df: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5398e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5398e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005398e6:;
  // 0x5398e6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5398e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5398e9: call 0x5d2550
  esp-=4; W32(esp,0x5398eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5398ee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5398f1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5398f6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5398f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005398f8:;
  // 0x5398f8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5398fa: call 0x5380e0
  esp-=4; W32(esp,0x5398ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005380e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5398ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539901: je 0x539937
  if ((fr==0)) goto L_00539937;
  // 0x539903: call 0x60bc10
  esp-=4; W32(esp,0x539908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539908: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53990c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53990e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539911: jp 0x539925
  if (pf) goto L_00539925;
  // 0x539913: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x539915: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539916: call 0x5d2550
  esp-=4; W32(esp,0x53991bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53991b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53991e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x539923: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539924: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00539925:;
  // 0x539925: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x539927: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539928: call 0x5d2550
  esp-=4; W32(esp,0x53992du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53992d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539930: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x539935: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539936: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00539937:;
  // 0x539937: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x539939: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53993a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00539940(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539940: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539943: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539944: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x539946: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53994d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539950: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539951: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539954: je 0x5399ca
  if ((fa==fb)) goto L_005399ca;
  // 0x539956: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539957: je 0x539a02
  if (zf) goto L_00539a02;
  // 0x53995d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53995e: jne 0x539a09
  if (!zf) goto L_00539a09;
  // 0x539964: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539965: call 0x475250
  esp-=4; W32(esp,0x53996au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53996a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53996d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53996f: je 0x539a09
  if ((fr==0)) goto L_00539a09;
  // 0x539975: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53997b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539981: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539983: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539986: jp 0x53999d
  if (pf) goto L_0053999d;
  // 0x539988: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x53998a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53998b: call 0x5d2550
  esp-=4; W32(esp,0x539990u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539990: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x539992: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539993: call 0x5d2530
  esp-=4; W32(esp,0x539998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539998: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53999b: jmp 0x539a09
  goto L_00539a09;
L_0053999d:;
  // 0x53999d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53999f: call 0x537d10
  esp-=4; W32(esp,0x5399a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5399a6: je 0x5399b5
  if ((fr==0)) goto L_005399b5;
  // 0x5399a8: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5399aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5399ab: call 0x5d2550
  esp-=4; W32(esp,0x5399b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5399b3: jmp 0x539a09
  goto L_00539a09;
L_005399b5:;
  // 0x5399b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5399b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5399b8: call 0x5d2550
  esp-=4; W32(esp,0x5399bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5399bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5399c0: call 0x5d2530
  esp-=4; W32(esp,0x5399c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5399c8: jmp 0x539a09
  goto L_00539a09;
L_005399ca:;
  // 0x5399ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5399cb: call 0x473b20
  esp-=4; W32(esp,0x5399d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5399d1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5399d4: push 0x71d1c0
  { uint32_t v=0x71d1c0u; esp-=4; W32(esp,v); }
  // 0x5399d9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5399db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5399dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5399de: call 0x474260
  esp-=4; W32(esp,0x5399e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399e3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5399e6: mov dword ptr [esi + 0x58], 0x14a2
  W32((uint32_t)(esi+0x58u),0x14a2u);
  // 0x5399ed: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x5399f6: call 0x538590
  esp-=4; W32(esp,0x5399fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5399fb: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539a02:;
  // 0x539a02: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539a09:;
  // 0x539a09: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539a0c: call 0x60d8e0
  esp-=4; W32(esp,0x539a11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539a11: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x539a17: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539a1d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x539a1f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539a21: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x539a23: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x539a25: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539a2b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x539a2d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539a2f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x539a32: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x539a35: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539a38: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x539a3b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539a3e: fstp st(0)
  y1=y1; (void)0;
  // 0x539a40: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539a43: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539a46: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539a49: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539a4c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539a4f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539a52: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539a55: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539a58: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539a5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539a5c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539a60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539a61: call 0x60bf30
  esp-=4; W32(esp,0x539a66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539a66: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x539a6c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x539a70: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x539a75: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539a77: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539a7c: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x539a80: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x539a84: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x539a87: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539a8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539a8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539a8c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539a8e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539a93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539a94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539a95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539a96: call 0x5d2310
  esp-=4; W32(esp,0x539a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539a9b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539a9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539a9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539aa0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539aa3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00539ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539ab0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539ab3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539ab4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x539ab6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x539abd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539ac0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539ac1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539ac4: je 0x539b54
  if ((fa==fb)) goto L_00539b54;
  // 0x539aca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539acb: je 0x539b8c
  if (zf) goto L_00539b8c;
  // 0x539ad1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539ad2: jne 0x539ba1
  if (!zf) goto L_00539ba1;
  // 0x539ad8: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x539add: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539ade: call 0x4751c0
  esp-=4; W32(esp,0x539ae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539ae3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539ae4: call 0x475250
  esp-=4; W32(esp,0x539ae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539ae9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539aec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539aee: je 0x539ba1
  if ((fr==0)) goto L_00539ba1;
  // 0x539af4: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x539afa: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539b00: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539b02: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539b05: jp 0x539b1f
  if (pf) goto L_00539b1f;
  // 0x539b07: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x539b09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539b0a: call 0x5d2550
  esp-=4; W32(esp,0x539b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b0f: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x539b11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539b12: call 0x5d2530
  esp-=4; W32(esp,0x539b17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539b1a: jmp 0x539ba1
  goto L_00539ba1;
L_00539b1f:;
  // 0x539b1f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x539b21: call 0x537d10
  esp-=4; W32(esp,0x539b26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539b28: je 0x539b3f
  if ((fr==0)) goto L_00539b3f;
  // 0x539b2a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x539b2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539b2d: call 0x5d2550
  esp-=4; W32(esp,0x539b32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b32: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x539b34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539b35: call 0x5d2530
  esp-=4; W32(esp,0x539b3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b3a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539b3d: jmp 0x539ba1
  goto L_00539ba1;
L_00539b3f:;
  // 0x539b3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x539b41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539b42: call 0x5d2550
  esp-=4; W32(esp,0x539b47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b47: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539b49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539b4a: call 0x5d2530
  esp-=4; W32(esp,0x539b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b4f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539b52: jmp 0x539ba1
  goto L_00539ba1;
L_00539b54:;
  // 0x539b54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539b55: call 0x473b20
  esp-=4; W32(esp,0x539b5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539b5b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539b5e: push 0x71d1c0
  { uint32_t v=0x71d1c0u; esp-=4; W32(esp,v); }
  // 0x539b63: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539b65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539b67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539b68: call 0x474260
  esp-=4; W32(esp,0x539b6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b6d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539b70: mov dword ptr [esi + 0x58], 0x14a2
  W32((uint32_t)(esi+0x58u),0x14a2u);
  // 0x539b77: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x539b80: call 0x538590
  esp-=4; W32(esp,0x539b85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b85: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539b8c:;
  // 0x539b8c: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x539b91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539b92: call 0x4751c0
  esp-=4; W32(esp,0x539b97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539b97: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539b9a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539ba1:;
  // 0x539ba1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539ba4: call 0x60d8e0
  esp-=4; W32(esp,0x539ba9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539ba9: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x539baf: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539bb5: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x539bb7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539bb9: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x539bbb: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x539bbd: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539bc3: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x539bc5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539bc7: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x539bca: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x539bcd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539bd0: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x539bd3: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539bd6: fstp st(0)
  y1=y1; (void)0;
  // 0x539bd8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539bdb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539bde: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539be1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539be4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539be7: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539bea: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539bed: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539bf0: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539bf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539bf4: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539bf8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539bf9: call 0x60bf30
  esp-=4; W32(esp,0x539bfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539bfe: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x539c04: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x539c08: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x539c0d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539c0f: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539c14: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x539c18: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x539c1c: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x539c1f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539c22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539c23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539c24: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539c26: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539c2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539c2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539c2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539c2e: call 0x5d2310
  esp-=4; W32(esp,0x539c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539c33: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539c36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539c37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539c38: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539c3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00539c40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539c40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539c43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539c44: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x539c46: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x539c4d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539c50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539c51: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539c54: je 0x539cca
  if ((fa==fb)) goto L_00539cca;
  // 0x539c56: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539c57: je 0x539d02
  if (zf) goto L_00539d02;
  // 0x539c5d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539c5e: jne 0x539d09
  if (!zf) goto L_00539d09;
  // 0x539c64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539c65: call 0x475250
  esp-=4; W32(esp,0x539c6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539c6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539c6d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539c6f: je 0x539d09
  if ((fr==0)) goto L_00539d09;
  // 0x539c75: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x539c7b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539c81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539c83: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539c86: jp 0x539c9d
  if (pf) goto L_00539c9d;
  // 0x539c88: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x539c8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539c8b: call 0x5d2550
  esp-=4; W32(esp,0x539c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539c90: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x539c92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539c93: call 0x5d2530
  esp-=4; W32(esp,0x539c98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539c98: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539c9b: jmp 0x539d09
  goto L_00539d09;
L_00539c9d:;
  // 0x539c9d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x539c9f: call 0x537d10
  esp-=4; W32(esp,0x539ca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539ca4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539ca6: je 0x539cb5
  if ((fr==0)) goto L_00539cb5;
  // 0x539ca8: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x539caa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539cab: call 0x5d2550
  esp-=4; W32(esp,0x539cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539cb0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539cb3: jmp 0x539d09
  goto L_00539d09;
L_00539cb5:;
  // 0x539cb5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x539cb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539cb8: call 0x5d2550
  esp-=4; W32(esp,0x539cbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539cbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539cbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539cc0: call 0x5d2530
  esp-=4; W32(esp,0x539cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539cc5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539cc8: jmp 0x539d09
  goto L_00539d09;
L_00539cca:;
  // 0x539cca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539ccb: call 0x473b20
  esp-=4; W32(esp,0x539cd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539cd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539cd1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539cd4: push 0x71d1d8
  { uint32_t v=0x71d1d8u; esp-=4; W32(esp,v); }
  // 0x539cd9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x539cdb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539cdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539cde: call 0x474260
  esp-=4; W32(esp,0x539ce3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539ce3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539ce6: mov dword ptr [esi + 0x58], 0x14a4
  W32((uint32_t)(esi+0x58u),0x14a4u);
  // 0x539ced: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x539cf6: call 0x538590
  esp-=4; W32(esp,0x539cfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539cfb: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539d02:;
  // 0x539d02: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539d09:;
  // 0x539d09: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539d0c: call 0x60d8e0
  esp-=4; W32(esp,0x539d11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539d11: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x539d17: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539d1d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x539d1f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539d21: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x539d23: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x539d25: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539d2b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x539d2d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539d2f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x539d32: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x539d35: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539d38: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x539d3b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539d3e: fstp st(0)
  y1=y1; (void)0;
  // 0x539d40: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539d43: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539d46: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539d49: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539d4c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539d4f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539d52: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539d55: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539d58: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539d5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539d5c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539d60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539d61: call 0x60bf30
  esp-=4; W32(esp,0x539d66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539d66: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x539d6c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x539d70: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x539d75: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539d77: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539d7c: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x539d80: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x539d84: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x539d87: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539d8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539d8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539d8c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539d8e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539d93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539d94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539d95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539d96: call 0x5d2310
  esp-=4; W32(esp,0x539d9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539d9b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539d9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539d9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539da0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539da3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00539db0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539db0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539db3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539db4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x539db6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x539dbd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539dc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539dc1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539dc4: je 0x539e3a
  if ((fa==fb)) goto L_00539e3a;
  // 0x539dc6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539dc7: je 0x539e72
  if (zf) goto L_00539e72;
  // 0x539dcd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539dce: jne 0x539e79
  if (!zf) goto L_00539e79;
  // 0x539dd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539dd5: call 0x475250
  esp-=4; W32(esp,0x539ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539dda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539ddd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539ddf: je 0x539e79
  if ((fr==0)) goto L_00539e79;
  // 0x539de5: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x539deb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539df1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539df3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539df6: jp 0x539e0d
  if (pf) goto L_00539e0d;
  // 0x539df8: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x539dfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539dfb: call 0x5d2550
  esp-=4; W32(esp,0x539e00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e00: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x539e02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539e03: call 0x5d2530
  esp-=4; W32(esp,0x539e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e08: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539e0b: jmp 0x539e79
  goto L_00539e79;
L_00539e0d:;
  // 0x539e0d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x539e0f: call 0x537d10
  esp-=4; W32(esp,0x539e14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539e16: je 0x539e25
  if ((fr==0)) goto L_00539e25;
  // 0x539e18: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x539e1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539e1b: call 0x5d2550
  esp-=4; W32(esp,0x539e20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e20: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539e23: jmp 0x539e79
  goto L_00539e79;
L_00539e25:;
  // 0x539e25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x539e27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539e28: call 0x5d2550
  esp-=4; W32(esp,0x539e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539e2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539e30: call 0x5d2530
  esp-=4; W32(esp,0x539e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e35: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539e38: jmp 0x539e79
  goto L_00539e79;
L_00539e3a:;
  // 0x539e3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539e3b: call 0x473b20
  esp-=4; W32(esp,0x539e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539e41: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539e44: push 0x71d1e4
  { uint32_t v=0x71d1e4u; esp-=4; W32(esp,v); }
  // 0x539e49: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x539e4b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539e4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539e4e: call 0x474260
  esp-=4; W32(esp,0x539e53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e53: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539e56: mov dword ptr [esi + 0x58], 0x14a5
  W32((uint32_t)(esi+0x58u),0x14a5u);
  // 0x539e5d: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x539e66: call 0x538590
  esp-=4; W32(esp,0x539e6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539e6b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539e72:;
  // 0x539e72: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539e79:;
  // 0x539e79: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539e7c: call 0x60d8e0
  esp-=4; W32(esp,0x539e81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539e81: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x539e87: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539e8d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x539e8f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539e91: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x539e93: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x539e95: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539e9b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x539e9d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x539e9f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x539ea2: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x539ea5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539ea8: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x539eab: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539eae: fstp st(0)
  y1=y1; (void)0;
  // 0x539eb0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539eb3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539eb6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539eb9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539ebc: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539ebf: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x539ec2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x539ec5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x539ec8: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539ecb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539ecc: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x539ed0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x539ed1: call 0x60bf30
  esp-=4; W32(esp,0x539ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539ed6: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x539edc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x539ee0: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x539ee5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539ee7: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539eec: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x539ef0: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x539ef4: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x539ef7: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539efa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539efb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539efc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x539efe: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x539f03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539f04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f06: call 0x5d2310
  esp-=4; W32(esp,0x539f0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f0b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539f0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x539f0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x539f10: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539f13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00539f20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x539f20: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539f23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f24: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x539f26: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x539f2d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x539f30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539f31: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539f34: je 0x539faa
  if ((fa==fb)) goto L_00539faa;
  // 0x539f36: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539f37: je 0x539fe2
  if (zf) goto L_00539fe2;
  // 0x539f3d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x539f3e: jne 0x539fe9
  if (!zf) goto L_00539fe9;
  // 0x539f44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539f45: call 0x475250
  esp-=4; W32(esp,0x539f4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f4a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539f4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539f4f: je 0x539fe9
  if ((fr==0)) goto L_00539fe9;
  // 0x539f55: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x539f5b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x539f61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x539f63: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x539f66: jp 0x539f7d
  if (pf) goto L_00539f7d;
  // 0x539f68: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x539f6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f6b: call 0x5d2550
  esp-=4; W32(esp,0x539f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f70: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x539f72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f73: call 0x5d2530
  esp-=4; W32(esp,0x539f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f78: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539f7b: jmp 0x539fe9
  goto L_00539fe9;
L_00539f7d:;
  // 0x539f7d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x539f7f: call 0x537d10
  esp-=4; W32(esp,0x539f84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x539f86: je 0x539f95
  if ((fr==0)) goto L_00539f95;
  // 0x539f88: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x539f8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f8b: call 0x5d2550
  esp-=4; W32(esp,0x539f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539f93: jmp 0x539fe9
  goto L_00539fe9;
L_00539f95:;
  // 0x539f95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x539f97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539f98: call 0x5d2550
  esp-=4; W32(esp,0x539f9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539f9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539f9f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x539fa0: call 0x5d2530
  esp-=4; W32(esp,0x539fa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539fa5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539fa8: jmp 0x539fe9
  goto L_00539fe9;
L_00539faa:;
  // 0x539faa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x539fab: call 0x473b20
  esp-=4; W32(esp,0x539fb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539fb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539fb1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539fb4: push 0x71d1f0
  { uint32_t v=0x71d1f0u; esp-=4; W32(esp,v); }
  // 0x539fb9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x539fbb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x539fbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x539fbe: call 0x474260
  esp-=4; W32(esp,0x539fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539fc3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x539fc6: mov dword ptr [esi + 0x58], 0x14a6
  W32((uint32_t)(esi+0x58u),0x14a6u);
  // 0x539fcd: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x539fd6: call 0x538590
  esp-=4; W32(esp,0x539fdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x539fdb: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539fe2:;
  // 0x539fe2: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00539fe9:;
  // 0x539fe9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x539fec: call 0x60d8e0
  esp-=4; W32(esp,0x539ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x539ff1: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x539ff7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x539ffd: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x539fff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53a001: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53a003: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53a005: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53a00b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53a00d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53a00f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53a012: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53a015: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a018: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53a01b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a01e: fstp st(0)
  y1=y1; (void)0;
  // 0x53a020: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a023: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a026: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a029: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a02c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a02f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a032: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a035: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a038: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a03b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a03c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53a040: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a041: call 0x60bf30
  esp-=4; W32(esp,0x53a046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a046: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a04c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53a050: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a055: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a057: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a05c: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53a060: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53a064: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a067: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a06a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a06b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a06c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a06e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a073: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a075: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a076: call 0x5d2310
  esp-=4; W32(esp,0x53a07bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a07b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a07e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a07f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a080: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a083: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a090(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a090: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a093: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a094: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a096: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a09d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a0a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a0a1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a0a4: je 0x53a11a
  if ((fa==fb)) goto L_0053a11a;
  // 0x53a0a6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a0a7: je 0x53a152
  if (zf) goto L_0053a152;
  // 0x53a0ad: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a0ae: jne 0x53a159
  if (!zf) goto L_0053a159;
  // 0x53a0b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a0b5: call 0x475250
  esp-=4; W32(esp,0x53a0bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a0ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a0bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a0bf: je 0x53a159
  if ((fr==0)) goto L_0053a159;
  // 0x53a0c5: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53a0cb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53a0d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53a0d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53a0d6: jp 0x53a0ed
  if (pf) goto L_0053a0ed;
  // 0x53a0d8: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x53a0da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a0db: call 0x5d2550
  esp-=4; W32(esp,0x53a0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a0e0: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53a0e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a0e3: call 0x5d2530
  esp-=4; W32(esp,0x53a0e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a0e8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a0eb: jmp 0x53a159
  goto L_0053a159;
L_0053a0ed:;
  // 0x53a0ed: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53a0ef: call 0x537d10
  esp-=4; W32(esp,0x53a0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a0f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a0f6: je 0x53a105
  if ((fr==0)) goto L_0053a105;
  // 0x53a0f8: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x53a0fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a0fb: call 0x5d2550
  esp-=4; W32(esp,0x53a100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a100: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a103: jmp 0x53a159
  goto L_0053a159;
L_0053a105:;
  // 0x53a105: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53a107: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a108: call 0x5d2550
  esp-=4; W32(esp,0x53a10du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a10d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a10f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a110: call 0x5d2530
  esp-=4; W32(esp,0x53a115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a115: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a118: jmp 0x53a159
  goto L_0053a159;
L_0053a11a:;
  // 0x53a11a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a11b: call 0x473b20
  esp-=4; W32(esp,0x53a120u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a120: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a121: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a124: push 0x71d1fc
  { uint32_t v=0x71d1fcu; esp-=4; W32(esp,v); }
  // 0x53a129: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a12b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a12d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a12e: call 0x474260
  esp-=4; W32(esp,0x53a133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a133: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a136: mov dword ptr [esi + 0x58], 0x14a7
  W32((uint32_t)(esi+0x58u),0x14a7u);
  // 0x53a13d: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53a146: call 0x538590
  esp-=4; W32(esp,0x53a14bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a14b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a152:;
  // 0x53a152: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a159:;
  // 0x53a159: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a15c: call 0x60d8e0
  esp-=4; W32(esp,0x53a161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53a161: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53a167: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53a16d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53a16f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53a171: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53a173: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53a175: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53a17b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53a17d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53a17f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53a182: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53a185: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a188: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53a18b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a18e: fstp st(0)
  y1=y1; (void)0;
  // 0x53a190: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a193: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a196: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a199: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a19c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a19f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a1a2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a1a5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a1a8: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a1ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a1ac: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53a1b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a1b1: call 0x60bf30
  esp-=4; W32(esp,0x53a1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a1b6: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a1bc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53a1c0: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a1c5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a1c7: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a1cc: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53a1d0: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53a1d4: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a1d7: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a1da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a1db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a1dc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a1de: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a1e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a1e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a1e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a1e6: call 0x5d2310
  esp-=4; W32(esp,0x53a1ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a1eb: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a1ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a1ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a1f0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a1f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a200(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a200: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a203: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a204: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a206: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a20d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a210: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a211: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a214: je 0x53a28a
  if ((fa==fb)) goto L_0053a28a;
  // 0x53a216: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a217: je 0x53a2c2
  if (zf) goto L_0053a2c2;
  // 0x53a21d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a21e: jne 0x53a2c9
  if (!zf) goto L_0053a2c9;
  // 0x53a224: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a225: call 0x475250
  esp-=4; W32(esp,0x53a22au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a22a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a22d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a22f: je 0x53a2c9
  if ((fr==0)) goto L_0053a2c9;
  // 0x53a235: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53a23b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53a241: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53a243: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53a246: jp 0x53a25d
  if (pf) goto L_0053a25d;
  // 0x53a248: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x53a24a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a24b: call 0x5d2550
  esp-=4; W32(esp,0x53a250u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a250: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53a252: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a253: call 0x5d2530
  esp-=4; W32(esp,0x53a258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a258: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a25b: jmp 0x53a2c9
  goto L_0053a2c9;
L_0053a25d:;
  // 0x53a25d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x53a25f: call 0x537d10
  esp-=4; W32(esp,0x53a264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a264: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a266: je 0x53a275
  if ((fr==0)) goto L_0053a275;
  // 0x53a268: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x53a26a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a26b: call 0x5d2550
  esp-=4; W32(esp,0x53a270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a270: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a273: jmp 0x53a2c9
  goto L_0053a2c9;
L_0053a275:;
  // 0x53a275: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53a277: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a278: call 0x5d2550
  esp-=4; W32(esp,0x53a27du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a27d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a27f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a280: call 0x5d2530
  esp-=4; W32(esp,0x53a285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a285: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a288: jmp 0x53a2c9
  goto L_0053a2c9;
L_0053a28a:;
  // 0x53a28a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a28b: call 0x473b20
  esp-=4; W32(esp,0x53a290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a290: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a291: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a294: push 0x71d208
  { uint32_t v=0x71d208u; esp-=4; W32(esp,v); }
  // 0x53a299: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a29b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a29d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a29e: call 0x474260
  esp-=4; W32(esp,0x53a2a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a2a3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a2a6: mov dword ptr [esi + 0x58], 0x14a8
  W32((uint32_t)(esi+0x58u),0x14a8u);
  // 0x53a2ad: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53a2b6: call 0x538590
  esp-=4; W32(esp,0x53a2bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a2bb: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a2c2:;
  // 0x53a2c2: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a2c9:;
  // 0x53a2c9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a2cc: call 0x60d8e0
  esp-=4; W32(esp,0x53a2d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53a2d1: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x53a2d7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53a2dd: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x53a2df: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53a2e1: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x53a2e3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x53a2e5: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x53a2eb: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x53a2ed: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x53a2ef: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x53a2f2: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x53a2f5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a2f8: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53a2fb: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a2fe: fstp st(0)
  y1=y1; (void)0;
  // 0x53a300: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a303: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a306: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a309: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a30c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a30f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a312: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a315: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a318: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a31b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a31c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53a320: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a321: call 0x60bf30
  esp-=4; W32(esp,0x53a326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a326: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a32c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53a330: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a335: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a337: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a33c: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53a340: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53a344: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a347: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a34a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a34b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a34c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a34e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a353: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a354: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a355: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a356: call 0x5d2310
  esp-=4; W32(esp,0x53a35bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a35b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a35e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a35f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a360: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a363: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a370: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a373: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53a374: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a375: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a377: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a37e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x53a380: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a382: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a383: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a386: je 0x53a38d
  if ((fa==fb)) goto L_0053a38d;
  // 0x53a388: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a389: je 0x53a3d1
  if (zf) goto L_0053a3d1;
  // 0x53a38b: jmp 0x53a407
  goto L_0053a407;
L_0053a38d:;
  // 0x53a38d: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x53a393: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a396: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a397: call 0x473b20
  esp-=4; W32(esp,0x53a39cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a39c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a39f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a3a0: push 0x71d244
  { uint32_t v=0x71d244u; esp-=4; W32(esp,v); }
  // 0x53a3a5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a3a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53a3a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a3a9: call 0x474260
  esp-=4; W32(esp,0x53a3aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a3ae: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53a3b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a3b1: mov dword ptr [esi + 0x58], 0x14ad
  W32((uint32_t)(esi+0x58u),0x14adu);
  // 0x53a3b8: mov word ptr [esi + 0xac], bx
  W16((uint32_t)(esi+0xacu),(ebx&0xffffu));
  // 0x53a3bf: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x53a3c2: call 0x5d2210
  esp-=4; W32(esp,0x53a3c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a3c7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a3ca: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a3d1:;
  // 0x53a3d1: call 0x60d8e0
  esp-=4; W32(esp,0x53a3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53a3d6: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x53a3d9: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x53a3dc: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53a3e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53a3e4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53a3e7: jne 0x53a407
  if ((fr!=0)) goto L_0053a407;
  // 0x53a3e9: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x53a3eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a3ec: call 0x5d2550
  esp-=4; W32(esp,0x53a3f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a3f1: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x53a3f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a3f4: call 0x5d2530
  esp-=4; W32(esp,0x53a3f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a3f9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53a3fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a3fc: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x53a3ff: call 0x5d2230
  esp-=4; W32(esp,0x53a404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a404: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053a407:;
  // 0x53a407: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a40a: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53a40d: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a410: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a413: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a416: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a419: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a41c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a41f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a422: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a425: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a428: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a42b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a42c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53a430: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53a431: call 0x60bf30
  esp-=4; W32(esp,0x53a436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a436: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a43c: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53a440: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a445: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a447: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a44c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53a450: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53a454: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a457: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a45a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a45b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a45c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a45e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a464: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a465: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a466: call 0x5d2310
  esp-=4; W32(esp,0x53a46bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a46b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a46e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a46f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a470: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53a471: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a474: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a480(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a480: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a483: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53a484: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a485: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a487: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a48e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x53a490: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a492: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a493: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a496: je 0x53a49d
  if ((fa==fb)) goto L_0053a49d;
  // 0x53a498: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a499: je 0x53a4e1
  if (zf) goto L_0053a4e1;
  // 0x53a49b: jmp 0x53a517
  goto L_0053a517;
L_0053a49d:;
  // 0x53a49d: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x53a4a3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a4a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a4a7: call 0x473b20
  esp-=4; W32(esp,0x53a4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a4ac: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a4af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a4b0: push 0x71d268
  { uint32_t v=0x71d268u; esp-=4; W32(esp,v); }
  // 0x53a4b5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a4b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53a4b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a4b9: call 0x474260
  esp-=4; W32(esp,0x53a4beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a4be: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53a4c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a4c1: mov dword ptr [esi + 0x58], 0x14b0
  W32((uint32_t)(esi+0x58u),0x14b0u);
  // 0x53a4c8: mov word ptr [esi + 0xac], bx
  W16((uint32_t)(esi+0xacu),(ebx&0xffffu));
  // 0x53a4cf: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x53a4d2: call 0x5d2210
  esp-=4; W32(esp,0x53a4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a4d7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a4da: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a4e1:;
  // 0x53a4e1: call 0x60d8e0
  esp-=4; W32(esp,0x53a4e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53a4e6: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x53a4e9: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x53a4ec: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53a4f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53a4f4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53a4f7: jne 0x53a517
  if ((fr!=0)) goto L_0053a517;
  // 0x53a4f9: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x53a4fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a4fc: call 0x5d2550
  esp-=4; W32(esp,0x53a501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a501: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x53a503: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a504: call 0x5d2530
  esp-=4; W32(esp,0x53a509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a509: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53a50b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a50c: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x53a50f: call 0x5d2230
  esp-=4; W32(esp,0x53a514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a514: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053a517:;
  // 0x53a517: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a51a: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53a51d: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a520: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a523: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a526: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a529: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a52c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a52f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a532: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a535: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a538: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a53b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a53c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x53a540: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53a541: call 0x60bf30
  esp-=4; W32(esp,0x53a546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a546: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a54c: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x53a550: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a555: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a557: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a55c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x53a560: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x53a564: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a567: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a56a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a56b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a56c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a56e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a573: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a574: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a575: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a576: call 0x5d2310
  esp-=4; W32(esp,0x53a57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a57b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a57e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a57f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a580: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53a581: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a584: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a590(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a590: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a593: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a594: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a596: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a59d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a5a0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a5a3: je 0x53a5cd
  if ((fa==fb)) goto L_0053a5cd;
  // 0x53a5a5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a5a6: je 0x53a612
  if (zf) goto L_0053a612;
  // 0x53a5a8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a5a9: jne 0x53a619
  if (!zf) goto L_0053a619;
  // 0x53a5ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a5ac: call 0x475250
  esp-=4; W32(esp,0x53a5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a5b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a5b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a5b6: je 0x53a619
  if ((fr==0)) goto L_0053a619;
  // 0x53a5b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53a5ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a5bb: call 0x5d2550
  esp-=4; W32(esp,0x53a5c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a5c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a5c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a5c3: call 0x5d2530
  esp-=4; W32(esp,0x53a5c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a5c8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a5cb: jmp 0x53a619
  goto L_0053a619;
L_0053a5cd:;
  // 0x53a5cd: mov dword ptr [ecx + 0x118], 0
  W32((uint32_t)(ecx+0x118u),0x0u);
  // 0x53a5d7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a5da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a5db: call 0x473b20
  esp-=4; W32(esp,0x53a5e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a5e0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a5e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a5e4: push 0x71d25c
  { uint32_t v=0x71d25cu; esp-=4; W32(esp,v); }
  // 0x53a5e9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a5eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a5ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a5ee: call 0x474260
  esp-=4; W32(esp,0x53a5f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a5f3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a5f6: mov dword ptr [esi + 0x58], 0x14af
  W32((uint32_t)(esi+0x58u),0x14afu);
  // 0x53a5fd: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53a606: call 0x538590
  esp-=4; W32(esp,0x53a60bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a60b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a612:;
  // 0x53a612: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a619:;
  // 0x53a619: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a61c: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53a61f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a622: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a625: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a628: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a62b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a62e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a631: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a634: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a637: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a63a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a63d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a63e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53a642: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53a643: call 0x60bf30
  esp-=4; W32(esp,0x53a648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a648: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a64e: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53a652: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a657: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a659: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a65e: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x53a662: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x53a666: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a669: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a66c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a66d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a66e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a670: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a676: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a677: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a678: call 0x5d2310
  esp-=4; W32(esp,0x53a67du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a67d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a680: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a681: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a690(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a690: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a693: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a694: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a696: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a69d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a6a0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a6a3: je 0x53a6cd
  if ((fa==fb)) goto L_0053a6cd;
  // 0x53a6a5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a6a6: je 0x53a712
  if (zf) goto L_0053a712;
  // 0x53a6a8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a6a9: jne 0x53a719
  if (!zf) goto L_0053a719;
  // 0x53a6ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a6ac: call 0x475250
  esp-=4; W32(esp,0x53a6b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a6b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a6b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a6b6: je 0x53a719
  if ((fr==0)) goto L_0053a719;
  // 0x53a6b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53a6ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a6bb: call 0x5d2550
  esp-=4; W32(esp,0x53a6c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a6c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a6c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a6c3: call 0x5d2530
  esp-=4; W32(esp,0x53a6c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a6c8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a6cb: jmp 0x53a719
  goto L_0053a719;
L_0053a6cd:;
  // 0x53a6cd: mov dword ptr [ecx + 0x118], 0
  W32((uint32_t)(ecx+0x118u),0x0u);
  // 0x53a6d7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a6da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a6db: call 0x473b20
  esp-=4; W32(esp,0x53a6e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a6e0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a6e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a6e4: push 0x71d280
  { uint32_t v=0x71d280u; esp-=4; W32(esp,v); }
  // 0x53a6e9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a6eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a6ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a6ee: call 0x474260
  esp-=4; W32(esp,0x53a6f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a6f3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a6f6: mov dword ptr [esi + 0x58], 0x14b2
  W32((uint32_t)(esi+0x58u),0x14b2u);
  // 0x53a6fd: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x53a706: call 0x538590
  esp-=4; W32(esp,0x53a70bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a70b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a712:;
  // 0x53a712: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a719:;
  // 0x53a719: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a71c: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x53a71f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a722: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a725: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a728: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a72b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a72e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a731: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a734: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a737: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a73a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a73d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a73e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53a742: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53a743: call 0x60bf30
  esp-=4; W32(esp,0x53a748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a748: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a74e: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53a752: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a757: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a759: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a75e: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x53a762: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x53a766: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a769: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a76c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a76d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a76e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a770: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a775: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a776: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a777: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a778: call 0x5d2310
  esp-=4; W32(esp,0x53a77du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a77d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a780: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a781: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a784: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a790(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a790: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a793: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a794: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a796: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a79d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a7a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a7a1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a7a4: je 0x53a811
  if ((fa==fb)) goto L_0053a811;
  // 0x53a7a6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a7a7: je 0x53a844
  if (zf) goto L_0053a844;
  // 0x53a7ad: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a7ae: jne 0x53a84b
  if (!zf) goto L_0053a84b;
  // 0x53a7b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a7b5: call 0x475250
  esp-=4; W32(esp,0x53a7bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a7ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a7bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a7bf: je 0x53a84b
  if ((fr==0)) goto L_0053a84b;
  // 0x53a7c5: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53a7cb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53a7d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53a7d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53a7d6: jp 0x53a7ed
  if (pf) goto L_0053a7ed;
  // 0x53a7d8: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53a7da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a7db: call 0x5d2550
  esp-=4; W32(esp,0x53a7e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a7e0: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53a7e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a7e3: call 0x5d2530
  esp-=4; W32(esp,0x53a7e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a7e8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a7eb: jmp 0x53a84b
  goto L_0053a84b;
L_0053a7ed:;
  // 0x53a7ed: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x53a7ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a7f0: call 0x5d2550
  esp-=4; W32(esp,0x53a7f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a7f5: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x53a7f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a7f8: call 0x5d2530
  esp-=4; W32(esp,0x53a7fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a7fd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53a7ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a800: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53a807: call 0x5d2230
  esp-=4; W32(esp,0x53a80cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a80c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a80f: jmp 0x53a84b
  goto L_0053a84b;
L_0053a811:;
  // 0x53a811: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a812: call 0x473b20
  esp-=4; W32(esp,0x53a817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a817: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a818: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a81b: push 0x71d250
  { uint32_t v=0x71d250u; esp-=4; W32(esp,v); }
  // 0x53a820: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53a822: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a824: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a825: call 0x474260
  esp-=4; W32(esp,0x53a82au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a82a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a82d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53a834: mov dword ptr [esi + 0x58], 0x14ae
  W32((uint32_t)(esi+0x58u),0x14aeu);
  // 0x53a83b: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053a844:;
  // 0x53a844: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a84b:;
  // 0x53a84b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a84e: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53a851: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a854: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a857: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a85a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a85d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a860: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a863: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a866: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a869: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a86c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a86f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a870: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53a874: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a875: call 0x60bf30
  esp-=4; W32(esp,0x53a87au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a87a: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a880: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53a884: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a889: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a88b: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a890: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53a894: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53a898: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a89b: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a89e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a89f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a8a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a8a2: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a8a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a8a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a8a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a8aa: call 0x5d2310
  esp-=4; W32(esp,0x53a8afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a8af: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a8b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a8b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a8b4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a8b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053a8c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53a8c0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a8c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a8c4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53a8c6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53a8cd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a8d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a8d1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a8d4: je 0x53a94c
  if ((fa==fb)) goto L_0053a94c;
  // 0x53a8d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a8d7: je 0x53a97f
  if (zf) goto L_0053a97f;
  // 0x53a8dd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53a8de: jne 0x53a994
  if (!zf) goto L_0053a994;
  // 0x53a8e4: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53a8e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a8ea: call 0x4751c0
  esp-=4; W32(esp,0x53a8efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a8ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a8f0: call 0x475250
  esp-=4; W32(esp,0x53a8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a8f5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a8f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53a8fa: je 0x53a994
  if ((fr==0)) goto L_0053a994;
  // 0x53a900: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53a906: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53a90c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53a90e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53a911: jp 0x53a928
  if (pf) goto L_0053a928;
  // 0x53a913: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53a915: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a916: call 0x5d2550
  esp-=4; W32(esp,0x53a91bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a91b: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53a91d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a91e: call 0x5d2530
  esp-=4; W32(esp,0x53a923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a923: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a926: jmp 0x53a994
  goto L_0053a994;
L_0053a928:;
  // 0x53a928: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x53a92a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a92b: call 0x5d2550
  esp-=4; W32(esp,0x53a930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a930: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x53a932: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a933: call 0x5d2530
  esp-=4; W32(esp,0x53a938u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a938: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53a93a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a93b: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53a942: call 0x5d2230
  esp-=4; W32(esp,0x53a947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a947: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a94a: jmp 0x53a994
  goto L_0053a994;
L_0053a94c:;
  // 0x53a94c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a94d: call 0x473b20
  esp-=4; W32(esp,0x53a952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a952: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a953: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a956: push 0x71d250
  { uint32_t v=0x71d250u; esp-=4; W32(esp,v); }
  // 0x53a95b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a95d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53a95f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a960: call 0x474260
  esp-=4; W32(esp,0x53a965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a965: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a968: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53a96f: mov dword ptr [esi + 0x58], 0x14ae
  W32((uint32_t)(esi+0x58u),0x14aeu);
  // 0x53a976: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053a97f:;
  // 0x53a97f: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53a984: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53a985: call 0x4751c0
  esp-=4; W32(esp,0x53a98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a98a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a98d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053a994:;
  // 0x53a994: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a997: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53a99a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a99d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a9a0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a9a3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a9a6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a9a9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a9ac: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53a9af: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53a9b2: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53a9b5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53a9b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a9b9: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53a9bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53a9be: call 0x60bf30
  esp-=4; W32(esp,0x53a9c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a9c3: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53a9c9: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53a9cd: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53a9d2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a9d4: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a9d9: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53a9dd: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53a9e1: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53a9e4: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53a9e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a9e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a9e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53a9eb: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53a9f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53a9f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a9f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53a9f3: call 0x5d2310
  esp-=4; W32(esp,0x53a9f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53a9f8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53a9fb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53a9fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53a9fd: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aa00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053aa10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53aa10: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aa13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aa14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53aa16: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53aa1d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53aa20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aa21: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53aa24: je 0x53aa91
  if ((fa==fb)) goto L_0053aa91;
  // 0x53aa26: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53aa27: je 0x53aac4
  if (zf) goto L_0053aac4;
  // 0x53aa2d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53aa2e: jne 0x53aacb
  if (!zf) goto L_0053aacb;
  // 0x53aa34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aa35: call 0x475250
  esp-=4; W32(esp,0x53aa3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa3a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aa3d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53aa3f: je 0x53aacb
  if ((fr==0)) goto L_0053aacb;
  // 0x53aa45: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53aa4b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53aa51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53aa53: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53aa56: jp 0x53aa6d
  if (pf) goto L_0053aa6d;
  // 0x53aa58: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53aa5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aa5b: call 0x5d2550
  esp-=4; W32(esp,0x53aa60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa60: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53aa62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aa63: call 0x5d2530
  esp-=4; W32(esp,0x53aa68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa68: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aa6b: jmp 0x53aacb
  goto L_0053aacb;
L_0053aa6d:;
  // 0x53aa6d: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x53aa6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aa70: call 0x5d2550
  esp-=4; W32(esp,0x53aa75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa75: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x53aa77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aa78: call 0x5d2530
  esp-=4; W32(esp,0x53aa7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa7d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53aa7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aa80: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53aa87: call 0x5d2230
  esp-=4; W32(esp,0x53aa8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa8c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aa8f: jmp 0x53aacb
  goto L_0053aacb;
L_0053aa91:;
  // 0x53aa91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aa92: call 0x473b20
  esp-=4; W32(esp,0x53aa97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aa97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53aa98: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53aa9b: push 0x71d274
  { uint32_t v=0x71d274u; esp-=4; W32(esp,v); }
  // 0x53aaa0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53aaa2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53aaa4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53aaa5: call 0x474260
  esp-=4; W32(esp,0x53aaaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aaaa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aaad: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53aab4: mov dword ptr [esi + 0x58], 0x14b1
  W32((uint32_t)(esi+0x58u),0x14b1u);
  // 0x53aabb: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053aac4:;
  // 0x53aac4: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053aacb:;
  // 0x53aacb: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53aace: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53aad1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53aad4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53aad7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53aada: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53aadd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53aae0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53aae3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53aae6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53aae9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53aaec: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53aaef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53aaf0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53aaf4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53aaf5: call 0x60bf30
  esp-=4; W32(esp,0x53aafau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aafa: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ab00: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53ab04: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ab09: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ab0b: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ab10: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53ab14: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53ab18: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ab1b: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ab1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ab1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ab20: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ab22: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ab27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ab28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ab29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ab2a: call 0x5d2310
  esp-=4; W32(esp,0x53ab2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ab2f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ab32: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ab33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ab34: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ab37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ab40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53ab40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ab43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ab44: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53ab46: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53ab4d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ab50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ab51: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ab54: je 0x53abcc
  if ((fa==fb)) goto L_0053abcc;
  // 0x53ab56: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53ab57: je 0x53abff
  if (zf) goto L_0053abff;
  // 0x53ab5d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53ab5e: jne 0x53ac14
  if (!zf) goto L_0053ac14;
  // 0x53ab64: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53ab69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ab6a: call 0x4751c0
  esp-=4; W32(esp,0x53ab6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ab6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ab70: call 0x475250
  esp-=4; W32(esp,0x53ab75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ab75: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ab78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ab7a: je 0x53ac14
  if ((fr==0)) goto L_0053ac14;
  // 0x53ab80: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x53ab86: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53ab8c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53ab8e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53ab91: jp 0x53aba8
  if (pf) goto L_0053aba8;
  // 0x53ab93: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53ab95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ab96: call 0x5d2550
  esp-=4; W32(esp,0x53ab9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ab9b: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53ab9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ab9e: call 0x5d2530
  esp-=4; W32(esp,0x53aba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aba3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aba6: jmp 0x53ac14
  goto L_0053ac14;
L_0053aba8:;
  // 0x53aba8: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x53abaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53abab: call 0x5d2550
  esp-=4; W32(esp,0x53abb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53abb0: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x53abb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53abb3: call 0x5d2530
  esp-=4; W32(esp,0x53abb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53abb8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53abba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53abbb: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x53abc2: call 0x5d2230
  esp-=4; W32(esp,0x53abc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53abc7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53abca: jmp 0x53ac14
  goto L_0053ac14;
L_0053abcc:;
  // 0x53abcc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53abcd: call 0x473b20
  esp-=4; W32(esp,0x53abd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53abd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53abd3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53abd6: push 0x71d274
  { uint32_t v=0x71d274u; esp-=4; W32(esp,v); }
  // 0x53abdb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53abdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53abdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53abe0: call 0x474260
  esp-=4; W32(esp,0x53abe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53abe5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53abe8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53abef: mov dword ptr [esi + 0x58], 0x14b1
  W32((uint32_t)(esi+0x58u),0x14b1u);
  // 0x53abf6: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053abff:;
  // 0x53abff: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53ac04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ac05: call 0x4751c0
  esp-=4; W32(esp,0x53ac0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ac0a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ac0d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053ac14:;
  // 0x53ac14: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ac17: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53ac1a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ac1d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ac20: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ac23: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ac26: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ac29: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ac2c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ac2f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ac32: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ac35: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ac38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ac39: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53ac3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ac3e: call 0x60bf30
  esp-=4; W32(esp,0x53ac43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ac43: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ac49: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53ac4d: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ac52: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ac54: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ac59: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53ac5d: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53ac61: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53ac64: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ac67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ac68: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ac69: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ac6b: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ac70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ac71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ac72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ac73: call 0x5d2310
  esp-=4; W32(esp,0x53ac78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ac78: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ac7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53ac7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53ac7d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ac80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ac90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53ac90: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ac93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ac94: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53ac96: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53ac9d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53aca0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aca1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53aca4: je 0x53acaf
  if ((fa==fb)) goto L_0053acaf;
  // 0x53aca6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53aca7: je 0x53acfc
  if (zf) goto L_0053acfc;
  // 0x53aca9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53acaa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53acab: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53acae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0053acaf:;
  // 0x53acaf: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53acb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53acb2: call 0x5d2210
  esp-=4; W32(esp,0x53acb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53acb7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53acb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53acba: call 0x5d2210
  esp-=4; W32(esp,0x53acbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53acbf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53acc2: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x53accc: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x53acd6: cmp word ptr [esi + 0x8a], 0
  { uint32_t a=R16((uint32_t)(esi+0x8au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53acde: jne 0x53acf5
  if ((fa!=fb)) goto L_0053acf5;
  // 0x53ace0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ace2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ace3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ace4: call 0x4bb980
  esp-=4; W32(esp,0x53ace9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ace9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53acec: mov word ptr [esi + 0x8a], 1
  W16((uint32_t)(esi+0x8au),0x1u);
L_0053acf5:;
  // 0x53acf5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053acfc:;
  // 0x53acfc: mov eax, dword ptr [esi + 0x148]
  eax=(uint32_t)(R32((uint32_t)(esi+0x148u)));
  // 0x53ad02: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x53ad06: call 0x60d8e0
  esp-=4; W32(esp,0x53ad0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53ad0b: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x53ad0f: fst dword ptr [esi + 0x148]
  W32((uint32_t)(esi+0x148u), rt_u32f((float)y1));
  // 0x53ad15: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53ad1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53ad1d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53ad20: jp 0x53ad65
  if (pf) goto L_0053ad65;
  // 0x53ad22: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x53ad24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ad25: call 0x5d2550
  esp-=4; W32(esp,0x53ad2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ad2a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x53ad2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ad2d: call 0x5d2230
  esp-=4; W32(esp,0x53ad32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ad32: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53ad34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ad35: call 0x5d2230
  esp-=4; W32(esp,0x53ad3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ad3a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ad3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ad3d: call 0x5d2210
  esp-=4; W32(esp,0x53ad42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ad42: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ad45: cmp word ptr [esi + 0x14e], 0xf
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53ad4d: jne 0x53ad53
  if ((fa!=fb)) goto L_0053ad53;
  // 0x53ad4f: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x53ad51: jmp 0x53ad55
  goto L_0053ad55;
L_0053ad53:;
  // 0x53ad53: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
L_0053ad55:;
  // 0x53ad55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ad56: call 0x5d2530
  esp-=4; W32(esp,0x53ad5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ad5b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ad5e: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053ad65:;
  // 0x53ad65: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ad68: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53ad6b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ad6e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ad71: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ad74: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ad77: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ad7a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ad7d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ad80: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ad83: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ad86: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ad89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ad8a: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53ad8e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ad8f: call 0x60bf30
  esp-=4; W32(esp,0x53ad94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ad94: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ad9a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53ad9e: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ada3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ada5: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53adaa: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53adae: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53adb2: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53adb5: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53adb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53adb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53adba: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53adbc: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53adc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53adc2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53adc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53adc4: call 0x5d2310
  esp-=4; W32(esp,0x53adc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53adc9: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53adcc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53adcd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53adce: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53add1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053ade0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53ade0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ade3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ade4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53ade6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53aded: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53adf0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53adf3: je 0x53ae1d
  if ((fa==fb)) goto L_0053ae1d;
  // 0x53adf5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53adf6: je 0x53ae50
  if (zf) goto L_0053ae50;
  // 0x53adf8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53adf9: jne 0x53ae57
  if (!zf) goto L_0053ae57;
  // 0x53adfb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53adfc: call 0x475250
  esp-=4; W32(esp,0x53ae01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ae01: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ae04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ae06: je 0x53ae57
  if ((fr==0)) goto L_0053ae57;
  // 0x53ae08: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53ae0a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ae0b: call 0x5d2550
  esp-=4; W32(esp,0x53ae10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ae10: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53ae12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ae13: call 0x5d2530
  esp-=4; W32(esp,0x53ae18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ae18: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ae1b: jmp 0x53ae57
  goto L_0053ae57;
L_0053ae1d:;
  // 0x53ae1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ae1e: call 0x473b20
  esp-=4; W32(esp,0x53ae23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ae23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ae24: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ae27: push 0x71d334
  { uint32_t v=0x71d334u; esp-=4; W32(esp,v); }
  // 0x53ae2c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53ae2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ae30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ae31: call 0x474260
  esp-=4; W32(esp,0x53ae36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ae36: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ae39: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53ae40: mov dword ptr [esi + 0x58], 0x14c1
  W32((uint32_t)(esi+0x58u),0x14c1u);
  // 0x53ae47: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053ae50:;
  // 0x53ae50: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053ae57:;
  // 0x53ae57: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53ae5a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53ae5d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ae60: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ae63: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ae66: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ae69: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ae6c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ae6f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53ae72: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53ae75: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53ae78: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53ae7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53ae7c: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53ae80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53ae81: call 0x60bf30
  esp-=4; W32(esp,0x53ae86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ae86: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53ae8c: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53ae90: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53ae95: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53ae97: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53ae9c: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x53aea0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x53aea4: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53aea7: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53aeaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53aeab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aeac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53aeae: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53aeb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53aeb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aeb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aeb6: call 0x5d2310
  esp-=4; W32(esp,0x53aebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aebb: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aebe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53aebf: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aec2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053aed0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53aed0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aed3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53aed4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53aed6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53aedd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53aee0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aee1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53aee4: je 0x53af19
  if ((fa==fb)) goto L_0053af19;
  // 0x53aee6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53aee7: je 0x53af4c
  if (zf) goto L_0053af4c;
  // 0x53aee9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53aeea: jne 0x53af61
  if (!zf) goto L_0053af61;
  // 0x53aeec: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53aef1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aef2: call 0x4751c0
  esp-=4; W32(esp,0x53aef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aef7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53aef8: call 0x475250
  esp-=4; W32(esp,0x53aefdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aefd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53af00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53af02: je 0x53af61
  if ((fr==0)) goto L_0053af61;
  // 0x53af04: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53af06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53af07: call 0x5d2550
  esp-=4; W32(esp,0x53af0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53af0c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53af0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53af0f: call 0x5d2530
  esp-=4; W32(esp,0x53af14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53af14: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53af17: jmp 0x53af61
  goto L_0053af61;
L_0053af19:;
  // 0x53af19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53af1a: call 0x473b20
  esp-=4; W32(esp,0x53af1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53af1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53af20: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53af23: push 0x71d334
  { uint32_t v=0x71d334u; esp-=4; W32(esp,v); }
  // 0x53af28: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53af2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53af2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53af2d: call 0x474260
  esp-=4; W32(esp,0x53af32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53af32: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53af35: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53af3c: mov dword ptr [esi + 0x58], 0x14c1
  W32((uint32_t)(esi+0x58u),0x14c1u);
  // 0x53af43: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053af4c:;
  // 0x53af4c: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53af51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53af52: call 0x4751c0
  esp-=4; W32(esp,0x53af57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53af57: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53af5a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053af61:;
  // 0x53af61: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53af64: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53af67: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53af6a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53af6d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53af70: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53af73: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53af76: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53af79: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53af7c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53af7f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53af82: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53af85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53af86: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53af8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53af8b: call 0x60bf30
  esp-=4; W32(esp,0x53af90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53af90: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53af96: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53af9a: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53af9f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53afa1: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53afa6: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53afaa: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53afae: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53afb1: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53afb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53afb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53afb6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53afb8: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53afbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53afbe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53afbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53afc0: call 0x5d2310
  esp-=4; W32(esp,0x53afc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53afc5: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53afc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53afc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53afca: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53afcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053afd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53afd0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53afd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53afd4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53afd6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53afdd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53afe0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53afe3: je 0x53b00d
  if ((fa==fb)) goto L_0053b00d;
  // 0x53afe5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53afe6: je 0x53b040
  if (zf) goto L_0053b040;
  // 0x53afe8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53afe9: jne 0x53b047
  if (!zf) goto L_0053b047;
  // 0x53afeb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53afec: call 0x475250
  esp-=4; W32(esp,0x53aff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53aff1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53aff4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53aff6: je 0x53b047
  if ((fr==0)) goto L_0053b047;
  // 0x53aff8: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53affa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53affb: call 0x5d2550
  esp-=4; W32(esp,0x53b000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b000: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53b002: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b003: call 0x5d2530
  esp-=4; W32(esp,0x53b008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b008: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b00b: jmp 0x53b047
  goto L_0053b047;
L_0053b00d:;
  // 0x53b00d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b00e: call 0x473b20
  esp-=4; W32(esp,0x53b013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b013: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b014: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b017: push 0x71d340
  { uint32_t v=0x71d340u; esp-=4; W32(esp,v); }
  // 0x53b01c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53b01e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b021: call 0x474260
  esp-=4; W32(esp,0x53b026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b026: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b029: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53b030: mov dword ptr [esi + 0x58], 0x14c2
  W32((uint32_t)(esi+0x58u),0x14c2u);
  // 0x53b037: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053b040:;
  // 0x53b040: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053b047:;
  // 0x53b047: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b04a: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53b04d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b050: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53b053: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b056: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53b059: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53b05c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b05f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53b062: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53b065: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b068: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53b06b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b06c: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x53b070: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b071: call 0x60bf30
  esp-=4; W32(esp,0x53b076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b076: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53b07c: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x53b080: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53b085: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b087: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53b08c: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x53b090: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x53b094: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53b097: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b09a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b09b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b09c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b09e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53b0a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b0a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b0a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b0a6: call 0x5d2310
  esp-=4; W32(esp,0x53b0abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b0ab: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b0ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53b0af: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b0b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053b0c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53b0c0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b0c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b0c4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53b0c6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x53b0cd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53b0d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b0d1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b0d4: je 0x53b109
  if ((fa==fb)) goto L_0053b109;
  // 0x53b0d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53b0d7: je 0x53b13c
  if (zf) goto L_0053b13c;
  // 0x53b0d9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53b0da: jne 0x53b151
  if (!zf) goto L_0053b151;
  // 0x53b0dc: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53b0e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b0e2: call 0x4751c0
  esp-=4; W32(esp,0x53b0e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b0e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b0e8: call 0x475250
  esp-=4; W32(esp,0x53b0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b0ed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b0f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b0f2: je 0x53b151
  if ((fr==0)) goto L_0053b151;
  // 0x53b0f4: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x53b0f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b0f7: call 0x5d2550
  esp-=4; W32(esp,0x53b0fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b0fc: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53b0fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b0ff: call 0x5d2530
  esp-=4; W32(esp,0x53b104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b104: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b107: jmp 0x53b151
  goto L_0053b151;
L_0053b109:;
  // 0x53b109: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b10a: call 0x473b20
  esp-=4; W32(esp,0x53b10fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b10f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b110: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b113: push 0x71d340
  { uint32_t v=0x71d340u; esp-=4; W32(esp,v); }
  // 0x53b118: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b11a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b11c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b11d: call 0x474260
  esp-=4; W32(esp,0x53b122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b122: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b125: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x53b12c: mov dword ptr [esi + 0x58], 0x14c2
  W32((uint32_t)(esi+0x58u),0x14c2u);
  // 0x53b133: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
L_0053b13c:;
  // 0x53b13c: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x53b141: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b142: call 0x4751c0
  esp-=4; W32(esp,0x53b147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b147: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b14a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0053b151:;
  // 0x53b151: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b154: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x53b157: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b15a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53b15d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b160: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53b163: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53b166: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b169: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x53b16c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x53b16f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x53b172: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53b175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b176: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x53b17a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b17b: call 0x60bf30
  esp-=4; W32(esp,0x53b180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b180: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x53b186: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x53b18a: push 0x537ef0
  { uint32_t v=0x537ef0u; esp-=4; W32(esp,v); }
  // 0x53b18f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b191: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53b196: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x53b19a: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x53b19e: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x53b1a1: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b1a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b1a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b1a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b1a8: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x53b1ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b1ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b1af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b1b0: call 0x5d2310
  esp-=4; W32(esp,0x53b1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b1b5: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b1b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53b1b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53b1ba: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b1bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0053b1c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53b1c0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b1c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b1c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b1c5: call 0x4752b0
  esp-=4; W32(esp,0x53b1cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b1ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b1cd: cmp word ptr [esi + 0xae], 0
  { uint32_t a=R16((uint32_t)(esi+0xaeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b1d5: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x53b1d8: je 0x53b215
  if ((fa==fb)) goto L_0053b215;
  // 0x53b1da: cmp edi, 0x13
  { uint32_t a=edi, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b1dd: jl 0x53b24d
  if (((int32_t)fa<(int32_t)fb)) goto L_0053b24d;
  // 0x53b1df: cmp edi, 0x26
  { uint32_t a=edi, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b1e2: jge 0x53b24d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0053b24d;
  // 0x53b1e4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b1e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b1e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b1eb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b1f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b1f1: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x53b1f6: push 0x155
  { uint32_t v=0x155u; esp-=4; W32(esp,v); }
  // 0x53b1fb: call 0x46cdf0
  esp-=4; W32(esp,0x53b200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b200: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b203: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x53b20a: mov word ptr [esi + 0xae], 0
  W16((uint32_t)(esi+0xaeu),0x0u);
  // 0x53b213: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53b214: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0053b215:;
  // 0x53b215: cmp edi, 0x26
  { uint32_t a=edi, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b218: jge 0x53b225
  if (((int32_t)fa>=(int32_t)fb)) goto L_0053b225;
  // 0x53b21a: movzx edx, word ptr [esi + 0xac]
  edx=(uint32_t)(R16((uint32_t)(esi+0xacu)));
  // 0x53b221: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b223: jge 0x53b24d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0053b24d;
L_0053b225:;
  // 0x53b225: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b228: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b22a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b22c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b231: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b232: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x53b237: push 0x155
  { uint32_t v=0x155u; esp-=4; W32(esp,v); }
  // 0x53b23c: call 0x46cdf0
  esp-=4; W32(esp,0x53b241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b241: mov word ptr [esi + 0xae], 1
  W16((uint32_t)(esi+0xaeu),0x1u);
  // 0x53b24a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053b24d:;
  // 0x53b24d: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x53b254: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53b255: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053b260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53b260: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b263: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b265: call 0x4752b0
  esp-=4; W32(esp,0x53b26au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b26a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b26d: cmp word ptr [esi + 0xae], 0
  { uint32_t a=R16((uint32_t)(esi+0xaeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b275: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x53b278: je 0x53b2b0
  if ((fa==fb)) goto L_0053b2b0;
  // 0x53b27a: cmp edi, 9
  { uint32_t a=edi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b27d: jl 0x53b2e1
  if (((int32_t)fa<(int32_t)fb)) goto L_0053b2e1;
  // 0x53b27f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b282: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b284: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b286: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b28b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b28c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b291: push 0x155
  { uint32_t v=0x155u; esp-=4; W32(esp,v); }
  // 0x53b296: call 0x46cdf0
  esp-=4; W32(esp,0x53b29bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b29b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b29e: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x53b2a5: mov word ptr [esi + 0xae], 0
  W16((uint32_t)(esi+0xaeu),0x0u);
  // 0x53b2ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53b2af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0053b2b0:;
  // 0x53b2b0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b2b2: jl 0x53b2e1
  if ((((fr>>31)&1u))) goto L_0053b2e1;
  // 0x53b2b4: cmp edi, 9
  { uint32_t a=edi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b2b7: jge 0x53b2e1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0053b2e1;
  // 0x53b2b9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x53b2bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b2be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b2c0: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b2c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53b2c6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b2cb: push 0x155
  { uint32_t v=0x155u; esp-=4; W32(esp,v); }
  // 0x53b2d0: call 0x46cdf0
  esp-=4; W32(esp,0x53b2d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b2d5: mov word ptr [esi + 0xae], 1
  W16((uint32_t)(esi+0xaeu),0x1u);
  // 0x53b2de: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053b2e1:;
  // 0x53b2e1: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x53b2e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53b2e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053b310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53b310: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b311: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x53b313: cmp word ptr [esi + 0xb0], 4
  { uint32_t a=R16((uint32_t)(esi+0xb0u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b31b: je 0x53b32b
  if ((fa==fb)) goto L_0053b32b;
  // 0x53b31d: call 0x538590
  esp-=4; W32(esp,0x53b322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00538590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x53b322: mov word ptr [esi + 0xb0], 3
  W16((uint32_t)(esi+0xb0u),0x3u);
L_0053b32b:;
  // 0x53b32b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53b32c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0053b330(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x53b330: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b333: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b334: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b335: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b336: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x53b338: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x53b33b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b33c: call 0x4b6810
  esp-=4; W32(esp,0x53b341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b341: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53b343: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x53b34a: lea ebx, [esi + 0x134]
  ebx=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x53b350: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b351: call 0x46e4f0
  esp-=4; W32(esp,0x53b356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b356: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x53b35a: movzx eax, word ptr [edi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(edi+0x14eu)));
  // 0x53b361: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b364: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b367: ja 0x53c566
  if ((fa>fb)) goto L_0053c566;
  // 0x53b36d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b36e: jmp dword ptr [eax*4 + 0x53c580]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53c580u)); switch (t) { case 0x53b375u: goto L_0053b375; case 0x53bc45u: goto L_0053bc45; case 0x53bc8cu: goto L_0053bc8c; case 0x53bd70u: goto L_0053bd70; case 0x53be17u: goto L_0053be17; case 0x53be72u: goto L_0053be72; case 0x53bfdau: goto L_0053bfda; case 0x53c075u: goto L_0053c075; case 0x53c1c2u: goto L_0053c1c2; case 0x53c23bu: goto L_0053c23b; case 0x53c278u: goto L_0053c278; case 0x53c326u: goto L_0053c326; case 0x53c3ffu: goto L_0053c3ff; case 0x53c449u: goto L_0053c449; case 0x53c511u: goto L_0053c511; case 0x53c565u: goto L_0053c565; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053b375:;
  // 0x53b375: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53b379: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53b37a: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b37d: ja 0x53c565
  if ((fa>fb)) goto L_0053c565;
  // 0x53b383: jmp dword ptr [eax*4 + 0x53c5cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53c5ccu)); switch (t) { case 0x53b38au: goto L_0053b38a; case 0x53b4c9u: goto L_0053b4c9; case 0x53b5b9u: goto L_0053b5b9; case 0x53b7c3u: goto L_0053b7c3; case 0x53b8bdu: goto L_0053b8bd; case 0x53b9e9u: goto L_0053b9e9; case 0x53baa5u: goto L_0053baa5; case 0x53bb27u: goto L_0053bb27; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053b38a:;
  // 0x53b38a: call 0x537e10
  esp-=4; W32(esp,0x53b38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b38f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b391: je 0x53b3db
  if ((fr==0)) goto L_0053b3db;
  // 0x53b393: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x53b395: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b396: call 0x5d2550
  esp-=4; W32(esp,0x53b39bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b39b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b39d: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b3a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b3a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b3a2: call 0x4f1e40
  esp-=4; W32(esp,0x53b3a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b3a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b3a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b3ab: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b3b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b3b1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b3b6: push 0x15b
  { uint32_t v=0x15bu; esp-=4; W32(esp,v); }
  // 0x53b3bb: call 0x46cdf0
  esp-=4; W32(esp,0x53b3c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b3c0: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b3c3: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b3c6: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b3d0: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53b3d6: jmp 0x53c565
  goto L_0053c565;
L_0053b3db:;
  // 0x53b3db: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b3dd: call 0x537cd0
  esp-=4; W32(esp,0x53b3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b3e2: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53b3e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b3e7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b3e9: call 0x5388c0
  esp-=4; W32(esp,0x53b3eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b3ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b3f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b3f3: je 0x53b41d
  if ((fr==0)) goto L_0053b41d;
  // 0x53b3f5: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b3f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b3f8: call 0x5d2550
  esp-=4; W32(esp,0x53b3fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b3fd: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b3ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b400: call 0x5d2530
  esp-=4; W32(esp,0x53b405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b405: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b408: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b40b: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b415: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
  // 0x53b41b: jmp 0x53b48c
  goto L_0053b48c;
L_0053b41d:;
  // 0x53b41d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b41f: call 0x537d50
  esp-=4; W32(esp,0x53b424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b424: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b426: je 0x53b469
  if ((fr==0)) goto L_0053b469;
  // 0x53b428: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b42a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b42b: call 0x5d2550
  esp-=4; W32(esp,0x53b430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b430: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53b432: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b433: call 0x5d2530
  esp-=4; W32(esp,0x53b438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b438: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b43b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b43d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b43f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b444: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b445: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b44a: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
  // 0x53b44f: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b459: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53b45f: call 0x46cdf0
  esp-=4; W32(esp,0x53b464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b464: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b467: jmp 0x53b48c
  goto L_0053b48c;
L_0053b469:;
  // 0x53b469: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b46b: call 0x538940
  esp-=4; W32(esp,0x53b470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b470: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b472: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b474: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b479: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b47a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b47f: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
  // 0x53b484: call 0x46cdf0
  esp-=4; W32(esp,0x53b489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b489: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053b48c:;
  // 0x53b48c: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x53b490: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b494: jne 0x53b4aa
  if ((fa!=fb)) goto L_0053b4aa;
  // 0x53b496: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b498: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b49c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b49d: call 0x5b5820
  esp-=4; W32(esp,0x53b4a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b4a2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b4a5: jmp 0x53c565
  goto L_0053c565;
L_0053b4aa:;
  // 0x53b4aa: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b4ae: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
L_0053b4b4:;
  // 0x53b4b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b4b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b4b7: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b4ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b4bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b4bc: call 0x4ed1b0
  esp-=4; W32(esp,0x53b4c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b4c1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b4c4: jmp 0x53c565
  goto L_0053c565;
L_0053b4c9:;
  // 0x53b4c9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b4cb: call 0x537cd0
  esp-=4; W32(esp,0x53b4d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b4d0: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53b4d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53b4d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b4d7: call 0x5388c0
  esp-=4; W32(esp,0x53b4dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b4dc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b4df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b4e1: je 0x53b51b
  if ((fr==0)) goto L_0053b51b;
  // 0x53b4e3: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_0053b4e5:;
  // 0x53b4e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b4e6: call 0x5d2550
  esp-=4; W32(esp,0x53b4ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b4eb: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b4ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b4ee: call 0x5d2530
  esp-=4; W32(esp,0x53b4f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b4f3: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b4f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b4f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b4f9: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b4fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b4fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b4fe: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b508: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x53b50e: call 0x4ed1b0
  esp-=4; W32(esp,0x53b513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b513: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b516: jmp 0x53c565
  goto L_0053c565;
L_0053b51b:;
  // 0x53b51b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b51d: call 0x537d50
  esp-=4; W32(esp,0x53b522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b522: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b524: je 0x53b577
  if ((fr==0)) goto L_0053b577;
  // 0x53b526: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b528: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b529: call 0x5d2550
  esp-=4; W32(esp,0x53b52eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b52e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b530: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b531: call 0x5d2530
  esp-=4; W32(esp,0x53b536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b536: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b538: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b53a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b53f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b540: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b545: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
L_0053b54a:;
  // 0x53b54a: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b54d: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b557: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53b55d: call 0x46cdf0
  esp-=4; W32(esp,0x53b562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b562: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b564: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b565: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b568: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b569: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b56a: call 0x4ed1b0
  esp-=4; W32(esp,0x53b56fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b56f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b572: jmp 0x53c565
  goto L_0053c565;
L_0053b577:;
  // 0x53b577: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b579: call 0x538940
  esp-=4; W32(esp,0x53b57eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b57e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53b582: cmp dword ptr [edi + 0x74], ecx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b585: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53b58b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b58d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b58f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b594: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b595: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b59a: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
L_0053b59f:;
  // 0x53b59f: call 0x46cdf0
  esp-=4; W32(esp,0x53b5a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b5a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b5a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b5a7: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b5aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53b5ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b5ac: call 0x4ed1b0
  esp-=4; W32(esp,0x53b5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b5b1: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b5b4: jmp 0x53c565
  goto L_0053c565;
L_0053b5b9:;
  // 0x53b5b9: call 0x537e10
  esp-=4; W32(esp,0x53b5beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b5be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b5c0: je 0x53b624
  if ((fr==0)) goto L_0053b624;
  // 0x53b5c2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x53b5c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b5c5: call 0x5d2550
  esp-=4; W32(esp,0x53b5cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b5ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b5cc: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b5cf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b5d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b5d1: call 0x4f1e40
  esp-=4; W32(esp,0x53b5d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b5d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b5d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b5da: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b5df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b5e0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b5e5: push 0x15b
  { uint32_t v=0x15bu; esp-=4; W32(esp,v); }
  // 0x53b5ea: call 0x46cdf0
  esp-=4; W32(esp,0x53b5efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b5ef: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b5f2: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b5f7: jne 0x53b60c
  if ((fa!=fb)) goto L_0053b60c;
  // 0x53b5f9: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x53b5fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b5fd: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x53b5ff: call 0x537de0
  esp-=4; W32(esp,0x53b604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b604: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b607: jmp 0x53c565
  goto L_0053c565;
L_0053b60c:;
  // 0x53b60c: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b60f: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b619: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
  // 0x53b61f: jmp 0x53c565
  goto L_0053c565;
L_0053b624:;
  // 0x53b624: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b626: call 0x537cd0
  esp-=4; W32(esp,0x53b62bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b62b: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b62e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b62f: call 0x60bae0
  esp-=4; W32(esp,0x53b634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53b634: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x53b637: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53b63a: call 0x60baa0
  esp-=4; W32(esp,0x53b63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53b63f: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53b643: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53b647: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53b648: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b64a: call 0x5388c0
  esp-=4; W32(esp,0x53b64fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b64f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b652: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b654: je 0x53b6b3
  if ((fr==0)) goto L_0053b6b3;
  // 0x53b656: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b65a: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x53b65c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b662: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b664: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b667: jp 0x53b675
  if (pf) goto L_0053b675;
  // 0x53b669: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x53b66b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b66c: call 0x5d2550
  esp-=4; W32(esp,0x53b671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b671: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53b673: jmp 0x53b67f
  goto L_0053b67f;
L_0053b675:;
  // 0x53b675: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x53b677: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b678: call 0x5d2550
  esp-=4; W32(esp,0x53b67du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b67d: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_0053b67f:;
  // 0x53b67f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b680: call 0x5d2530
  esp-=4; W32(esp,0x53b685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b685: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b688: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b68d: jne 0x53b820
  if ((fa!=fb)) goto L_0053b820;
  // 0x53b693: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x53b696: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b697: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x53b699: call 0x537de0
  esp-=4; W32(esp,0x53b69eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b69e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b6a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b6a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b6a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b6a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b6a6: call 0x4ed1b0
  esp-=4; W32(esp,0x53b6abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b6ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b6ae: jmp 0x53c565
  goto L_0053c565;
L_0053b6b3:;
  // 0x53b6b3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b6b5: call 0x537d10
  esp-=4; W32(esp,0x53b6bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b6ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b6bc: je 0x53b722
  if ((fr==0)) goto L_0053b722;
  // 0x53b6be: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b6c2: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x53b6c4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b6ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b6cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b6cf: jp 0x53b6d5
  if (pf) goto L_0053b6d5;
  // 0x53b6d1: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x53b6d3: jmp 0x53b6d7
  goto L_0053b6d7;
L_0053b6d5:;
  // 0x53b6d5: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_0053b6d7:;
  // 0x53b6d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b6d8: call 0x5d2550
  esp-=4; W32(esp,0x53b6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b6dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b6e0: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b6e5: jne 0x53b702
  if ((fa!=fb)) goto L_0053b702;
  // 0x53b6e7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x53b6e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b6ea: call 0x5d2530
  esp-=4; W32(esp,0x53b6efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b6ef: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x53b6f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53b6f3: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x53b6f5: call 0x537de0
  esp-=4; W32(esp,0x53b6fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b6fa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b6fd: jmp 0x53b795
  goto L_0053b795;
L_0053b702:;
  // 0x53b702: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53b704: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b705: call 0x5d2530
  esp-=4; W32(esp,0x53b70au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b70a: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b70d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b710: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b71a: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x53b720: jmp 0x53b795
  goto L_0053b795;
L_0053b722:;
  // 0x53b722: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b724: call 0x537d50
  esp-=4; W32(esp,0x53b729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b729: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b72b: je 0x53b78e
  if ((fr==0)) goto L_0053b78e;
  // 0x53b72d: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b731: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x53b733: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b739: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b73b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b73e: jp 0x53b744
  if (pf) goto L_0053b744;
  // 0x53b740: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x53b742: jmp 0x53b746
  goto L_0053b746;
L_0053b744:;
  // 0x53b744: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_0053b746:;
  // 0x53b746: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b747: call 0x5d2550
  esp-=4; W32(esp,0x53b74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b74c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b74f: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b754: jne 0x53b76e
  if ((fa!=fb)) goto L_0053b76e;
  // 0x53b756: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x53b758: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b759: call 0x5d2530
  esp-=4; W32(esp,0x53b75eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b75e: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x53b761: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b762: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x53b764: call 0x537de0
  esp-=4; W32(esp,0x53b769u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b769: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b76c: jmp 0x53b795
  goto L_0053b795;
L_0053b76e:;
  // 0x53b76e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53b770: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b771: call 0x5d2530
  esp-=4; W32(esp,0x53b776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b776: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b779: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b77c: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b786: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53b78c: jmp 0x53b795
  goto L_0053b795;
L_0053b78e:;
  // 0x53b78e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b790: call 0x538940
  esp-=4; W32(esp,0x53b795u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0053b795:;
  // 0x53b795: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b797: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b799: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b79e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b79f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b7a4: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53b7a9: call 0x46cdf0
  esp-=4; W32(esp,0x53b7aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b7ae: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b7b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b7b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b7b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b7b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b7b6: call 0x4ed1b0
  esp-=4; W32(esp,0x53b7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b7bb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b7be: jmp 0x53c565
  goto L_0053c565;
L_0053b7c3:;
  // 0x53b7c3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b7c5: call 0x537cd0
  esp-=4; W32(esp,0x53b7cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b7ca: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b7cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b7ce: call 0x60bae0
  esp-=4; W32(esp,0x53b7d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53b7d3: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x53b7d6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53b7d9: call 0x60baa0
  esp-=4; W32(esp,0x53b7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53b7de: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53b7e2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53b7e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b7e7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b7e9: call 0x5388c0
  esp-=4; W32(esp,0x53b7eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b7ee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b7f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b7f3: je 0x53b845
  if ((fr==0)) goto L_0053b845;
  // 0x53b7f5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b7f9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b7ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b801: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b804: jne 0x53b80a
  if ((fr!=0)) goto L_0053b80a;
  // 0x53b806: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53b808: jmp 0x53b80c
  goto L_0053b80c;
L_0053b80a:;
  // 0x53b80a: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0053b80c:;
  // 0x53b80c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b80d: call 0x5d2550
  esp-=4; W32(esp,0x53b812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b812: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b815: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b817: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b818: call 0x5d2530
  esp-=4; W32(esp,0x53b81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b81d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053b820:;
  // 0x53b820: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b823: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b825: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b826: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b827: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b828: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b832: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
  // 0x53b838: call 0x4ed1b0
  esp-=4; W32(esp,0x53b83du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b83d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b840: jmp 0x53c565
  goto L_0053c565;
L_0053b845:;
  // 0x53b845: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b847: call 0x537d50
  esp-=4; W32(esp,0x53b84cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b84c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b84e: je 0x53b78e
  if ((fr==0)) goto L_0053b78e;
  // 0x53b854: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b858: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b85e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b860: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b863: jne 0x53b869
  if ((fr!=0)) goto L_0053b869;
  // 0x53b865: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53b867: jmp 0x53b86b
  goto L_0053b86b;
L_0053b869:;
  // 0x53b869: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0053b86b:;
  // 0x53b86b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b86c: call 0x5d2550
  esp-=4; W32(esp,0x53b871u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b871: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b874: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53b876: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b877: call 0x5d2530
  esp-=4; W32(esp,0x53b87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b87c: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b87f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b881: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b883: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b888: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b889: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b88e: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53b893: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b89d: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53b8a3: call 0x46cdf0
  esp-=4; W32(esp,0x53b8a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b8a8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b8ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b8ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b8ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b8af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b8b0: call 0x4ed1b0
  esp-=4; W32(esp,0x53b8b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b8b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b8b8: jmp 0x53c565
  goto L_0053c565;
L_0053b8bd:;
  // 0x53b8bd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b8bf: call 0x537cd0
  esp-=4; W32(esp,0x53b8c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b8c4: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53b8c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b8c8: call 0x60bae0
  esp-=4; W32(esp,0x53b8cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53b8cd: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x53b8d0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53b8d3: call 0x60baa0
  esp-=4; W32(esp,0x53b8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53b8d8: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53b8dc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53b8e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53b8e1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b8e3: call 0x5388c0
  esp-=4; W32(esp,0x53b8e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b8e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b8eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b8ed: je 0x53b939
  if ((fr==0)) goto L_0053b939;
  // 0x53b8ef: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b8f3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b8f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b8fb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b8fe: jne 0x53b904
  if ((fr!=0)) goto L_0053b904;
  // 0x53b900: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53b902: jmp 0x53b906
  goto L_0053b906;
L_0053b904:;
  // 0x53b904: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0053b906:;
  // 0x53b906: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b907: call 0x5d2550
  esp-=4; W32(esp,0x53b90cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b90c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b90f: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53b911: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b912: call 0x5d2530
  esp-=4; W32(esp,0x53b917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b917: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b91a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b91c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b91d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b91e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b91f: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b929: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
  // 0x53b92f: call 0x4ed1b0
  esp-=4; W32(esp,0x53b934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b934: jmp 0x53c562
  goto L_0053c562;
L_0053b939:;
  // 0x53b939: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b93b: call 0x537d50
  esp-=4; W32(esp,0x53b940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b940: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53b942: je 0x53b9aa
  if ((fr==0)) goto L_0053b9aa;
  // 0x53b944: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53b948: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53b94e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53b950: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53b953: jne 0x53b959
  if ((fr!=0)) goto L_0053b959;
  // 0x53b955: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x53b957: jmp 0x53b95b
  goto L_0053b95b;
L_0053b959:;
  // 0x53b959: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0053b95b:;
  // 0x53b95b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b95c: call 0x5d2550
  esp-=4; W32(esp,0x53b961u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b961: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b964: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53b966: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53b967: call 0x5d2530
  esp-=4; W32(esp,0x53b96cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b96c: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53b96f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b971: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b973: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b978: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b979: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b97e: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53b983: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53b98d: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53b993: call 0x46cdf0
  esp-=4; W32(esp,0x53b998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b998: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b99a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b99b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b99c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b99d: call 0x4ed1b0
  esp-=4; W32(esp,0x53b9a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b9a2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b9a5: jmp 0x53c565
  goto L_0053c565;
L_0053b9aa:;
  // 0x53b9aa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b9ac: call 0x538940
  esp-=4; W32(esp,0x53b9b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b9b1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53b9b5: cmp dword ptr [edi + 0x74], eax
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53b9b8: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53b9be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b9c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b9c2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53b9c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b9c8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53b9cd: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53b9d2: call 0x46cdf0
  esp-=4; W32(esp,0x53b9d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b9d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53b9d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53b9da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53b9db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53b9dc: call 0x4ed1b0
  esp-=4; W32(esp,0x53b9e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b9e1: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b9e4: jmp 0x53c565
  goto L_0053c565;
L_0053b9e9:;
  // 0x53b9e9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53b9eb: call 0x537cd0
  esp-=4; W32(esp,0x53b9f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b9f0: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53b9f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53b9f5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53b9f7: call 0x5388c0
  esp-=4; W32(esp,0x53b9fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53b9fc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53b9ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ba01: je 0x53ba2e
  if ((fr==0)) goto L_0053ba2e;
  // 0x53ba03: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x53ba05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ba06: call 0x5d2550
  esp-=4; W32(esp,0x53ba0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba0b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53ba0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ba0e: call 0x5d2530
  esp-=4; W32(esp,0x53ba13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba13: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53ba16: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ba19: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53ba23: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53ba29: jmp 0x53b4b4
  goto L_0053b4b4;
L_0053ba2e:;
  // 0x53ba2e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53ba30: call 0x537d50
  esp-=4; W32(esp,0x53ba35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53ba37: je 0x53ba7d
  if ((fr==0)) goto L_0053ba7d;
  // 0x53ba39: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x53ba3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ba3c: call 0x5d2550
  esp-=4; W32(esp,0x53ba41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x53ba43: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53ba44: call 0x5d2530
  esp-=4; W32(esp,0x53ba49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba49: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53ba4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ba4e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ba50: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53ba55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ba56: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53ba5b: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53ba60: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53ba6a: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x53ba70: call 0x46cdf0
  esp-=4; W32(esp,0x53ba75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba75: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53ba78: jmp 0x53b4b4
  goto L_0053b4b4;
L_0053ba7d:;
  // 0x53ba7d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53ba7f: call 0x538940
  esp-=4; W32(esp,0x53ba84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba84: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ba86: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53ba88: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53ba8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53ba8e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53ba93: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53ba98: call 0x46cdf0
  esp-=4; W32(esp,0x53ba9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53ba9d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53baa0: jmp 0x53b4b4
  goto L_0053b4b4;
L_0053baa5:;
  // 0x53baa5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53baa7: call 0x537cd0
  esp-=4; W32(esp,0x53baacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53baac: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bab0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53bab1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bab3: call 0x5388c0
  esp-=4; W32(esp,0x53bab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bab8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53babb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53babd: je 0x53bac6
  if ((fr==0)) goto L_0053bac6;
  // 0x53babf: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x53bac1: jmp 0x53b4e5
  goto L_0053b4e5;
L_0053bac6:;
  // 0x53bac6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53bac8: call 0x537d50
  esp-=4; W32(esp,0x53bacdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bacd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bacf: je 0x53bafa
  if ((fr==0)) goto L_0053bafa;
  // 0x53bad1: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x53bad3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bad4: call 0x5d2550
  esp-=4; W32(esp,0x53bad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bad9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53badb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53badc: call 0x5d2530
  esp-=4; W32(esp,0x53bae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bae1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bae3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bae5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53baea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53baeb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53baf0: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53baf5: jmp 0x53b54a
  goto L_0053b54a;
L_0053bafa:;
  // 0x53bafa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bafc: call 0x538940
  esp-=4; W32(esp,0x53bb01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb01: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53bb05: cmp dword ptr [edi + 0x74], ecx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bb08: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53bb0e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bb10: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bb12: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53bb17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bb18: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53bb1d: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53bb22: jmp 0x53b59f
  goto L_0053b59f;
L_0053bb27:;
  // 0x53bb27: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53bb29: call 0x537cd0
  esp-=4; W32(esp,0x53bb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb2e: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bb32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53bb33: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bb35: call 0x5388c0
  esp-=4; W32(esp,0x53bb3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb3a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bb3d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bb3f: je 0x53bb90
  if ((fr==0)) goto L_0053bb90;
  // 0x53bb41: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53bb43: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bb44: call 0x5d2550
  esp-=4; W32(esp,0x53bb49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb49: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x53bb4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bb4c: call 0x5d2530
  esp-=4; W32(esp,0x53bb51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb51: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bb54: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53bb58: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53bb5c: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bb60: jbe 0x53bb68
  if ((fa<=fb)) goto L_0053bb68;
  // 0x53bb62: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053bb68:;
  // 0x53bb68: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53bb6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bb6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bb6e: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bb71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53bb72: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bb73: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53bb7d: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
  // 0x53bb83: call 0x4ed1b0
  esp-=4; W32(esp,0x53bb88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb88: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bb8b: jmp 0x53c565
  goto L_0053c565;
L_0053bb90:;
  // 0x53bb90: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53bb92: call 0x537d50
  esp-=4; W32(esp,0x53bb97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bb97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bb99: je 0x53bc03
  if ((fr==0)) goto L_0053bc03;
  // 0x53bb9b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53bb9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bb9e: call 0x5d2550
  esp-=4; W32(esp,0x53bba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bba3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53bba5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bba6: call 0x5d2530
  esp-=4; W32(esp,0x53bbabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bbab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bbae: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53bbb2: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53bbb6: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bbba: jbe 0x53bbc2
  if ((fa<=fb)) goto L_0053bbc2;
  // 0x53bbbc: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053bbc2:;
  // 0x53bbc2: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53bbc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bbc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bbc9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53bbce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bbcf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53bbd4: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
  // 0x53bbd9: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x53bbe3: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x53bbe9: call 0x46cdf0
  esp-=4; W32(esp,0x53bbeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bbee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bbf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bbf1: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bbf4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53bbf5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bbf6: call 0x4ed1b0
  esp-=4; W32(esp,0x53bbfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bbfb: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bbfe: jmp 0x53c565
  goto L_0053c565;
L_0053bc03:;
  // 0x53bc03: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bc05: call 0x538940
  esp-=4; W32(esp,0x53bc0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00538940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bc0a: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53bc0e: cmp dword ptr [edi + 0x74], edx
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bc11: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53bc17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bc19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bc1b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53bc20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bc21: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53bc26: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
  // 0x53bc2b: call 0x46cdf0
  esp-=4; W32(esp,0x53bc30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bc30: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bc32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bc33: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bc36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53bc37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bc38: call 0x4ed1b0
  esp-=4; W32(esp,0x53bc3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bc3d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bc40: jmp 0x53c565
  goto L_0053c565;
L_0053bc45:;
  // 0x53bc45: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53bc49: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53bc4c: je 0x53bc5c
  if ((fa==fb)) goto L_0053bc5c;
  // 0x53bc4e: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53bc51: je 0x53bc5c
  if ((fa==fb)) goto L_0053bc5c;
  // 0x53bc53: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x53bc56: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
L_0053bc5c:;
  // 0x53bc5c: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53bc5f: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bc63: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53bc66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53bc67: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bc69: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53bc6c: call 0x5388c0
  esp-=4; W32(esp,0x53bc71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bc71: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bc74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bc76: je 0x53c565
  if ((fr==0)) goto L_0053c565;
  // 0x53bc7c: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53bc7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bc7f: call 0x5d2530
  esp-=4; W32(esp,0x53bc84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bc84: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bc87: jmp 0x53c565
  goto L_0053c565;
L_0053bc8c:;
  // 0x53bc8c: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bc91: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53bc97: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53bc99: call 0x537cd0
  esp-=4; W32(esp,0x53bc9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bc9e: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bca1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bca2: call 0x60bae0
  esp-=4; W32(esp,0x53bca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53bca7: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x53bcaa: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x53bcad: call 0x60baa0
  esp-=4; W32(esp,0x53bcb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53bcb2: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bcb6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x53bcba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53bcbb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bcbd: call 0x5388c0
  esp-=4; W32(esp,0x53bcc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bcc2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bcc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bcc7: je 0x53bd26
  if ((fr==0)) goto L_0053bd26;
  // 0x53bcc9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53bccd: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x53bccf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53bcd5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53bcd7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53bcda: jp 0x53bd01
  if (pf) goto L_0053bd01;
  // 0x53bcdc: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x53bcde: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bcdf: call 0x5d2550
  esp-=4; W32(esp,0x53bce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bce4: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53bce6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bce7: call 0x5d2530
  esp-=4; W32(esp,0x53bcecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bcec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bcef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bcf1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bcf2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bcf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bcf4: call 0x4ed1b0
  esp-=4; W32(esp,0x53bcf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bcf9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bcfc: jmp 0x53c565
  goto L_0053c565;
L_0053bd01:;
  // 0x53bd01: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x53bd03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bd04: call 0x5d2550
  esp-=4; W32(esp,0x53bd09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd09: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53bd0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bd0c: call 0x5d2530
  esp-=4; W32(esp,0x53bd11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd11: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bd14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bd16: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bd17: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bd18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bd19: call 0x4ed1b0
  esp-=4; W32(esp,0x53bd1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd1e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bd21: jmp 0x53c565
  goto L_0053c565;
L_0053bd26:;
  // 0x53bd26: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53bd28: call 0x537d10
  esp-=4; W32(esp,0x53bd2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bd2f: je 0x53bd5e
  if ((fr==0)) goto L_0053bd5e;
  // 0x53bd31: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x53bd35: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x53bd37: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53bd3d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53bd3f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53bd42: jp 0x53bd48
  if (pf) goto L_0053bd48;
  // 0x53bd44: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x53bd46: jmp 0x53bd4a
  goto L_0053bd4a;
L_0053bd48:;
  // 0x53bd48: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
L_0053bd4a:;
  // 0x53bd4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bd4b: call 0x5d2550
  esp-=4; W32(esp,0x53bd50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bd53: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x53bd55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bd56: call 0x5d2530
  esp-=4; W32(esp,0x53bd5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd5b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053bd5e:;
  // 0x53bd5e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bd60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bd61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bd62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bd63: call 0x4ed1b0
  esp-=4; W32(esp,0x53bd68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd68: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bd6b: jmp 0x53c565
  goto L_0053c565;
L_0053bd70:;
  // 0x53bd70: cmp dword ptr [esp + 0x10], 8
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bd75: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53bd7b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x53bd7d: call 0x537cd0
  esp-=4; W32(esp,0x53bd82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00537cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bd82: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53bd86: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53bd8a: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bd8e: jbe 0x53bd96
  if ((fa<=fb)) goto L_0053bd96;
  // 0x53bd90: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053bd96:;
  // 0x53bd96: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bd9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53bd9b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bd9d: call 0x5388c0
  esp-=4; W32(esp,0x53bda2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bda2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bda5: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x53bda7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bda9: je 0x53bdca
  if ((fr==0)) goto L_0053bdca;
  // 0x53bdab: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x53bdad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bdae: call 0x5d2530
  esp-=4; W32(esp,0x53bdb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bdb3: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53bdb6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bdb9: mov dword ptr [esi + 0x118], ebp
  W32((uint32_t)(esi+0x118u),ebp);
  // 0x53bdbf: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53bdc5: jmp 0x53c565
  goto L_0053c565;
L_0053bdca:;
  // 0x53bdca: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bdcf: jb 0x53be03
  if ((fa<fb)) goto L_0053be03;
  // 0x53bdd1: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x53bdd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bdd4: mov word ptr [edi + 0x5c], bp
  W16((uint32_t)(edi+0x5cu),(ebp&0xffffu));
  // 0x53bdd8: call 0x5d2550
  esp-=4; W32(esp,0x53bdddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bddd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bdde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bddf: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bde2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53bde3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bde4: call 0x4ed1b0
  esp-=4; W32(esp,0x53bde9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bde9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bdea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x53bdeb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53bdf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bdf1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53bdf6: push 0x15c
  { uint32_t v=0x15cu; esp-=4; W32(esp,v); }
  // 0x53bdfb: call 0x46cdf0
  esp-=4; W32(esp,0x53be00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53be00: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053be03:;
  // 0x53be03: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x53be06: mov dword ptr [esi + 0x118], ebp
  W32((uint32_t)(esi+0x118u),ebp);
  // 0x53be0c: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x53be12: jmp 0x53c565
  goto L_0053c565;
L_0053be17:;
  // 0x53be17: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53be1c: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53be22: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53be25: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53be27: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53be2a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53be2c: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53be2f: call 0x5388c0
  esp-=4; W32(esp,0x53be34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53be34: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53be37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53be39: je 0x53be54
  if ((fr==0)) goto L_0053be54;
  // 0x53be3b: cmp word ptr [edi + 0x152], 0x15
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53be43: jne 0x53be49
  if ((fa!=fb)) goto L_0053be49;
  // 0x53be45: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53be47: jmp 0x53be4b
  goto L_0053be4b;
L_0053be49:;
  // 0x53be49: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_0053be4b:;
  // 0x53be4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53be4c: call 0x5d2530
  esp-=4; W32(esp,0x53be51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53be51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053be54:;
  // 0x53be54: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53be57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53be58: call 0x472fe0
  esp-=4; W32(esp,0x53be5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53be5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53be5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53be60: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53be63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53be64: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53be65: call 0x4ed1b0
  esp-=4; W32(esp,0x53be6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53be6a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53be6d: jmp 0x53c565
  goto L_0053c565;
L_0053be72:;
  // 0x53be72: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53be76: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53be77: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53be7a: ja 0x53c565
  if ((fa>fb)) goto L_0053c565;
  // 0x53be80: movzx edx, byte ptr [eax + 0x53c5f8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x53c5f8u)));
  // 0x53be87: jmp dword ptr [edx*4 + 0x53c5ec]
  { uint32_t t=R32((uint32_t)(edx*4u+0x53c5ecu)); switch (t) { case 0x53be8eu: goto L_0053be8e; case 0x53bf3au: goto L_0053bf3a; case 0x53bfadu: goto L_0053bfad; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053be8e:;
  // 0x53be8e: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53be91: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53be95: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53be98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53be99: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53be9b: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53be9e: call 0x5388c0
  esp-=4; W32(esp,0x53bea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bea3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bea6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bea8: je 0x53beb7
  if ((fr==0)) goto L_0053beb7;
  // 0x53beaa: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53beac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bead: call 0x5d2530
  esp-=4; W32(esp,0x53beb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53beb2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53beb5: jmp 0x53bee9
  goto L_0053bee9;
L_0053beb7:;
  // 0x53beb7: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bebc: jne 0x53bec2
  if ((fa!=fb)) goto L_0053bec2;
  // 0x53bebe: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x53bec0: jmp 0x53bec4
  goto L_0053bec4;
L_0053bec2:;
  // 0x53bec2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0053bec4:;
  // 0x53bec4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bec5: call 0x5d2530
  esp-=4; W32(esp,0x53becau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53beca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53becd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53becf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bed1: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53bed6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bed7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53bedc: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53bee1: call 0x46cdf0
  esp-=4; W32(esp,0x53bee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bee6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053bee9:;
  // 0x53bee9: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x53beeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53beec: call 0x5d2550
  esp-=4; W32(esp,0x53bef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bef1: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53bef4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53bef5: call 0x472fe0
  esp-=4; W32(esp,0x53befau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53befa: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x53befe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bf01: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bf05: jne 0x53bf1b
  if ((fa!=fb)) goto L_0053bf1b;
  // 0x53bf07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bf09: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bf0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53bf0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bf0e: call 0x5b5820
  esp-=4; W32(esp,0x53bf13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf13: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bf16: jmp 0x53c565
  goto L_0053c565;
L_0053bf1b:;
  // 0x53bf1b: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bf1f: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53bf25: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bf27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bf28: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bf2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53bf2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bf2d: call 0x4ed1b0
  esp-=4; W32(esp,0x53bf32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bf35: jmp 0x53c565
  goto L_0053c565;
L_0053bf3a:;
  // 0x53bf3a: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53bf3d: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bf41: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53bf44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53bf45: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bf47: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53bf4a: call 0x5388c0
  esp-=4; W32(esp,0x53bf4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bf52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bf54: je 0x53bf63
  if ((fr==0)) goto L_0053bf63;
  // 0x53bf56: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53bf58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bf59: call 0x5d2530
  esp-=4; W32(esp,0x53bf5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf5e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bf61: jmp 0x53bf87
  goto L_0053bf87;
L_0053bf63:;
  // 0x53bf63: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0053bf65:;
  // 0x53bf65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bf66: call 0x5d2530
  esp-=4; W32(esp,0x53bf6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bf6d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bf6f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53bf74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bf75: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53bf7a: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53bf7f: call 0x46cdf0
  esp-=4; W32(esp,0x53bf84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf84: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053bf87:;
  // 0x53bf87: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x53bf89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bf8a: call 0x5d2550
  esp-=4; W32(esp,0x53bf8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf8f: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53bf92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53bf93: call 0x472fe0
  esp-=4; W32(esp,0x53bf98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bf98: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53bf9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53bf9b: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53bf9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53bf9f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53bfa0: call 0x4ed1b0
  esp-=4; W32(esp,0x53bfa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bfa5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bfa8: jmp 0x53c565
  goto L_0053c565;
L_0053bfad:;
  // 0x53bfad: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53bfb0: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53bfb4: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53bfb7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53bfb8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53bfba: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53bfbd: call 0x5388c0
  esp-=4; W32(esp,0x53bfc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bfc2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bfc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53bfc7: je 0x53bfd6
  if ((fr==0)) goto L_0053bfd6;
  // 0x53bfc9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x53bfcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53bfcc: call 0x5d2530
  esp-=4; W32(esp,0x53bfd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53bfd1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53bfd4: jmp 0x53bf87
  goto L_0053bf87;
L_0053bfd6:;
  // 0x53bfd6: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x53bfd8: jmp 0x53bf65
  goto L_0053bf65;
L_0053bfda:;
  // 0x53bfda: cmp dword ptr [esp + 0x10], 8
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bfdf: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53bfe5: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53bfe8: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53bfeb: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53bfee: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53bff2: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53bff6: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53bffa: jbe 0x53c002
  if ((fa<=fb)) goto L_0053c002;
  // 0x53bffc: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053c002:;
  // 0x53c002: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53c006: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c007: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53c009: call 0x5388c0
  esp-=4; W32(esp,0x53c00eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c00e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c011: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c013: je 0x53c025
  if ((fr==0)) goto L_0053c025;
  // 0x53c015: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x53c017: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c018: call 0x5d2530
  esp-=4; W32(esp,0x53c01du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c01d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c020: jmp 0x53c565
  goto L_0053c565;
L_0053c025:;
  // 0x53c025: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c02a: jb 0x53c565
  if ((fa<fb)) goto L_0053c565;
  // 0x53c030: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x53c032: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c033: mov word ptr [edi + 0x5c], 0
  W16((uint32_t)(edi+0x5cu),0x0u);
  // 0x53c039: call 0x5d2550
  esp-=4; W32(esp,0x53c03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c03e: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53c041: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c042: call 0x472fe0
  esp-=4; W32(esp,0x53c047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c047: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c049: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c04a: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c04d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0053c04e:;
  // 0x53c04e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c04f: call 0x4ed1b0
  esp-=4; W32(esp,0x53c054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c054: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c056: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c058: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53c05d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c05e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53c063: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53c068: call 0x46cdf0
  esp-=4; W32(esp,0x53c06du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c06d: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c070: jmp 0x53c565
  goto L_0053c565;
L_0053c075:;
  // 0x53c075: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53c079: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53c07a: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c07d: ja 0x53c565
  if ((fa>fb)) goto L_0053c565;
  // 0x53c083: movzx ecx, byte ptr [eax + 0x53c610]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x53c610u)));
  // 0x53c08a: jmp dword ptr [ecx*4 + 0x53c604]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x53c604u)); switch (t) { case 0x53c091u: goto L_0053c091; case 0x53c122u: goto L_0053c122; case 0x53c14fu: goto L_0053c14f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053c091:;
  // 0x53c091: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c094: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53c098: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53c09b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c09c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53c09e: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53c0a1: call 0x5388c0
  esp-=4; W32(esp,0x53c0a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c0a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c0a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c0ab: je 0x53c0ba
  if ((fr==0)) goto L_0053c0ba;
  // 0x53c0ad: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53c0af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c0b0: call 0x5d2530
  esp-=4; W32(esp,0x53c0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c0b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c0b8: jmp 0x53c0ec
  goto L_0053c0ec;
L_0053c0ba:;
  // 0x53c0ba: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c0bf: jne 0x53c0c5
  if ((fa!=fb)) goto L_0053c0c5;
  // 0x53c0c1: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x53c0c3: jmp 0x53c0c7
  goto L_0053c0c7;
L_0053c0c5:;
  // 0x53c0c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0053c0c7:;
  // 0x53c0c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c0c8: call 0x5d2530
  esp-=4; W32(esp,0x53c0cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c0cd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c0d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c0d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c0d4: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53c0d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c0da: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53c0df: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53c0e4: call 0x46cdf0
  esp-=4; W32(esp,0x53c0e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c0e9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053c0ec:;
  // 0x53c0ec: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53c0ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c0ef: call 0x5d2550
  esp-=4; W32(esp,0x53c0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c0f4: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53c0f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c0f8: call 0x472fe0
  esp-=4; W32(esp,0x53c0fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c0fd: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x53c101: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c104: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c108: jne 0x53c2c5
  if ((fa!=fb)) goto L_0053c2c5;
L_0053c10e:;
  // 0x53c10e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c110: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c113: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c114: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c115: call 0x5b5820
  esp-=4; W32(esp,0x53c11au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c11a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c11d: jmp 0x53c565
  goto L_0053c565;
L_0053c122:;
  // 0x53c122: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c125: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53c129: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53c12c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c12d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53c12f: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53c132: call 0x5388c0
  esp-=4; W32(esp,0x53c137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c137: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c13a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c13c: je 0x53c14b
  if ((fr==0)) goto L_0053c14b;
  // 0x53c13e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53c140: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c141: call 0x5d2530
  esp-=4; W32(esp,0x53c146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c146: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c149: jmp 0x53c19c
  goto L_0053c19c;
L_0053c14b:;
  // 0x53c14b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x53c14d: jmp 0x53c17a
  goto L_0053c17a;
L_0053c14f:;
  // 0x53c14f: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c152: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53c156: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53c159: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c15a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53c15c: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53c15f: call 0x5388c0
  esp-=4; W32(esp,0x53c164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c164: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c167: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c169: je 0x53c178
  if ((fr==0)) goto L_0053c178;
  // 0x53c16b: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x53c16d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c16e: call 0x5d2530
  esp-=4; W32(esp,0x53c173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c173: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c176: jmp 0x53c19c
  goto L_0053c19c;
L_0053c178:;
  // 0x53c178: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_0053c17a:;
  // 0x53c17a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c17b: call 0x5d2530
  esp-=4; W32(esp,0x53c180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c180: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c182: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c184: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x53c189: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c18a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x53c18f: push 0x15a
  { uint32_t v=0x15au; esp-=4; W32(esp,v); }
  // 0x53c194: call 0x46cdf0
  esp-=4; W32(esp,0x53c199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c199: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053c19c:;
  // 0x53c19c: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x53c19e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c19f: call 0x5d2550
  esp-=4; W32(esp,0x53c1a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c1a4: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53c1a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c1a8: call 0x472fe0
  esp-=4; W32(esp,0x53c1adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c1ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c1af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c1b0: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c1b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c1b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c1b5: call 0x4ed1b0
  esp-=4; W32(esp,0x53c1bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c1ba: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c1bd: jmp 0x53c565
  goto L_0053c565;
L_0053c1c2:;
  // 0x53c1c2: cmp dword ptr [esp + 0x10], 8
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c1c7: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53c1cd: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c1d0: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53c1d3: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53c1d6: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53c1da: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53c1de: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c1e2: jbe 0x53c1ea
  if ((fa<=fb)) goto L_0053c1ea;
  // 0x53c1e4: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053c1ea:;
  // 0x53c1ea: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x53c1ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c1ef: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53c1f1: call 0x5388c0
  esp-=4; W32(esp,0x53c1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c1f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c1f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c1fb: je 0x53c20d
  if ((fr==0)) goto L_0053c20d;
  // 0x53c1fd: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x53c1ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c200: call 0x5d2530
  esp-=4; W32(esp,0x53c205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c205: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c208: jmp 0x53c565
  goto L_0053c565;
L_0053c20d:;
  // 0x53c20d: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c212: jb 0x53c565
  if ((fa<fb)) goto L_0053c565;
  // 0x53c218: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x53c21a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c21b: mov word ptr [edi + 0x5c], 0
  W16((uint32_t)(edi+0x5cu),0x0u);
  // 0x53c221: call 0x5d2550
  esp-=4; W32(esp,0x53c226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c226: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53c229: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c22a: call 0x472fe0
  esp-=4; W32(esp,0x53c22fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c22f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c231: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c232: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c235: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c236: jmp 0x53c04e
  goto L_0053c04e;
L_0053c23b:;
  // 0x53c23b: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c240: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53c246: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c249: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x53c24b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x53c24e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x53c250: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x53c253: call 0x5388c0
  esp-=4; W32(esp,0x53c258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005388c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c258: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c25b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x53c25d: je 0x53be54
  if ((fr==0)) goto L_0053be54;
  // 0x53c263: cmp word ptr [edi + 0x152], 0x1c
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c26b: jne 0x53be49
  if ((fa!=fb)) goto L_0053be49;
  // 0x53c271: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53c273: jmp 0x53be4b
  goto L_0053be4b;
L_0053c278:;
  // 0x53c278: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53c27c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53c27d: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c280: ja 0x53c565
  if ((fa>fb)) goto L_0053c565;
  // 0x53c286: movzx edx, byte ptr [eax + 0x53c624]
  edx=(uint32_t)(R8((uint32_t)(eax+0x53c624u)));
  // 0x53c28d: jmp dword ptr [edx*4 + 0x53c61c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x53c61cu)); switch (t) { case 0x53c294u: goto L_0053c294; case 0x53c2e4u: goto L_0053c2e4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053c294:;
  // 0x53c294: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c297: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c29d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c29f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c2a2: jp 0x53c2ab
  if (pf) goto L_0053c2ab;
  // 0x53c2a4: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_0053c2ab:;
  // 0x53c2ab: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53c2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c2af: call 0x472fe0
  esp-=4; W32(esp,0x53c2b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c2b4: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x53c2b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c2bb: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c2bf: je 0x53c10e
  if ((fa==fb)) goto L_0053c10e;
L_0053c2c5:;
  // 0x53c2c5: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c2c9: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53c2cf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c2d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c2d2: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c2d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c2d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c2d7: call 0x4ed1b0
  esp-=4; W32(esp,0x53c2dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c2dc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c2df: jmp 0x53c565
  goto L_0053c565;
L_0053c2e4:;
  // 0x53c2e4: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x53c2e7: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c2ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c2ef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c2f2: jp 0x53c2fb
  if (pf) goto L_0053c2fb;
  // 0x53c2f4: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_0053c2fb:;
  // 0x53c2fb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53c2ff: cmp dword ptr [edi + 0x74], eax
  { uint32_t a=R32((uint32_t)(edi+0x74u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c302: je 0x53c565
  if ((fa==fb)) goto L_0053c565;
  // 0x53c308: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x53c30b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c30c: call 0x472fe0
  esp-=4; W32(esp,0x53c311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c311: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c313: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c314: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c317: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c318: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c319: call 0x4ed1b0
  esp-=4; W32(esp,0x53c31eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c31e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c321: jmp 0x53c565
  goto L_0053c565;
L_0053c326:;
  // 0x53c326: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53c32a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53c32b: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c32e: ja 0x53c565
  if ((fa>fb)) goto L_0053c565;
  // 0x53c334: movzx eax, byte ptr [eax + 0x53c638]
  eax=(uint32_t)(R8((uint32_t)(eax+0x53c638u)));
  // 0x53c33b: jmp dword ptr [eax*4 + 0x53c630]
  { uint32_t t=R32((uint32_t)(eax*4u+0x53c630u)); switch (t) { case 0x53c342u: goto L_0053c342; case 0x53c3b3u: goto L_0053c3b3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053c342:;
  // 0x53c342: call 0x60d8e0
  esp-=4; W32(esp,0x53c347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c347: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c34d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c34f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c352: jp 0x53c565
  if (pf) goto L_0053c565;
  // 0x53c358: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x53c35a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c35b: call 0x5d2550
  esp-=4; W32(esp,0x53c360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c360: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x53c362: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c363: call 0x5d2530
  esp-=4; W32(esp,0x53c368u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c368: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x53c36c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c36f: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c373: jne 0x53c386
  if ((fa!=fb)) goto L_0053c386;
  // 0x53c375: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c377: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c37a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c37b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c37c: call 0x5b5820
  esp-=4; W32(esp,0x53c381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c381: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c384: jmp 0x53c39c
  goto L_0053c39c;
L_0053c386:;
  // 0x53c386: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c38a: je 0x53c39c
  if ((fa==fb)) goto L_0053c39c;
  // 0x53c38c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c38e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c38f: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c392: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0053c393:;
  // 0x53c393: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c394: call 0x4ed1b0
  esp-=4; W32(esp,0x53c399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c399: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053c39c:;
  // 0x53c39c: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x53c3a2: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x53c3a8: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x53c3ae: jmp 0x53c565
  goto L_0053c565;
L_0053c3b3:;
  // 0x53c3b3: call 0x60d8e0
  esp-=4; W32(esp,0x53c3b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c3b8: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c3be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c3c0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c3c3: jp 0x53c565
  if (pf) goto L_0053c565;
  // 0x53c3c9: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53c3cd: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53c3d1: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c3d5: jbe 0x53c3dd
  if ((fa<=fb)) goto L_0053c3dd;
  // 0x53c3d7: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053c3dd:;
  // 0x53c3dd: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x53c3df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c3e0: call 0x5d2550
  esp-=4; W32(esp,0x53c3e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c3e5: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x53c3e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c3e8: call 0x5d2530
  esp-=4; W32(esp,0x53c3edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c3ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c3ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c3f0: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c3f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c3f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c3f5: call 0x4ed1b0
  esp-=4; W32(esp,0x53c3fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c3fa: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c3fd: jmp 0x53c39c
  goto L_0053c39c;
L_0053c3ff:;
  // 0x53c3ff: cmp dword ptr [esp + 0x10], 8
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c404: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53c40a: call 0x60d8e0
  esp-=4; W32(esp,0x53c40fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c40f: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c415: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c417: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c41a: jp 0x53c565
  if (pf) goto L_0053c565;
  // 0x53c420: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53c424: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c429: jb 0x53c565
  if ((fa<fb)) goto L_0053c565;
  // 0x53c42f: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x53c431: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c432: mov word ptr [edi + 0x5c], 0
  W16((uint32_t)(edi+0x5cu),0x0u);
  // 0x53c438: call 0x5d2550
  esp-=4; W32(esp,0x53c43du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c43d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c43f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c440: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c443: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c444: jmp 0x53c54a
  goto L_0053c54a;
L_0053c449:;
  // 0x53c449: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x53c44d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x53c44e: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c451: ja 0x53c565
  if ((fa>fb)) goto L_0053c565;
  // 0x53c457: movzx edx, byte ptr [eax + 0x53c64c]
  edx=(uint32_t)(R8((uint32_t)(eax+0x53c64cu)));
  // 0x53c45e: jmp dword ptr [edx*4 + 0x53c644]
  { uint32_t t=R32((uint32_t)(edx*4u+0x53c644u)); switch (t) { case 0x53c465u: goto L_0053c465; case 0x53c4c2u: goto L_0053c4c2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0053c465:;
  // 0x53c465: call 0x60d8e0
  esp-=4; W32(esp,0x53c46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c46a: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c470: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c472: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c475: jp 0x53c565
  if (pf) goto L_0053c565;
  // 0x53c47b: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x53c47d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c47e: call 0x5d2550
  esp-=4; W32(esp,0x53c483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c483: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x53c485: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c486: call 0x5d2530
  esp-=4; W32(esp,0x53c48bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c48b: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x53c48f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c492: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c496: jne 0x53c4ac
  if ((fa!=fb)) goto L_0053c4ac;
  // 0x53c498: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c49a: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c49d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x53c49e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c49f: call 0x5b5820
  esp-=4; W32(esp,0x53c4a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c4a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c4a7: jmp 0x53c39c
  goto L_0053c39c;
L_0053c4ac:;
  // 0x53c4ac: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c4b0: je 0x53c39c
  if ((fa==fb)) goto L_0053c39c;
  // 0x53c4b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c4b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c4b9: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c4bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x53c4bd: jmp 0x53c393
  goto L_0053c393;
L_0053c4c2:;
  // 0x53c4c2: call 0x60d8e0
  esp-=4; W32(esp,0x53c4c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c4c7: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c4cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c4cf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c4d2: jp 0x53c565
  if (pf) goto L_0053c565;
  // 0x53c4d8: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53c4dc: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x53c4e0: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c4e4: jbe 0x53c4ec
  if ((fa<=fb)) goto L_0053c4ec;
  // 0x53c4e6: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_0053c4ec:;
  // 0x53c4ec: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x53c4ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c4ef: call 0x5d2550
  esp-=4; W32(esp,0x53c4f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c4f4: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x53c4f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c4f7: call 0x5d2530
  esp-=4; W32(esp,0x53c4fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c4fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c4fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c4ff: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c502: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x53c503: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c504: call 0x4ed1b0
  esp-=4; W32(esp,0x53c509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c509: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c50c: jmp 0x53c39c
  goto L_0053c39c;
L_0053c511:;
  // 0x53c511: cmp dword ptr [esp + 0x10], 8
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c516: jne 0x53c565
  if ((fa!=fb)) goto L_0053c565;
  // 0x53c518: call 0x60d8e0
  esp-=4; W32(esp,0x53c51du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x53c51d: fcomp dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x53c523: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x53c525: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x53c528: jp 0x53c565
  if (pf) goto L_0053c565;
  // 0x53c52a: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x53c52e: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x53c533: jb 0x53c565
  if ((fa<fb)) goto L_0053c565;
  // 0x53c535: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x53c537: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x53c538: mov word ptr [edi + 0x5c], 0
  W16((uint32_t)(edi+0x5cu),0x0u);
  // 0x53c53e: call 0x5d2550
  esp-=4; W32(esp,0x53c543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c543: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x53c545: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x53c546: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x53c549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0053c54a:;
  // 0x53c54a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c54b: call 0x4ed1b0
  esp-=4; W32(esp,0x53c550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c550: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x53c556: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x53c55c: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
L_0053c562:;
  // 0x53c562: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0053c565:;
  // 0x53c565: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0053c566:;
  // 0x53c566: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x53c56a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x53c56b: mov dword ptr [edi + 0x74], ecx
  W32((uint32_t)(edi+0x74u),ecx);
  // 0x53c56e: call 0x5d21f0
  esp-=4; W32(esp,0x53c573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x53c573: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c576: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x53c577: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x53c578: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x53c579: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x53c57c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
