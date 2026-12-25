#include "x86rt.h"
#include "x86_funcs.h"

void F_00545600(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545600: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545603: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x545604: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545605: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545606: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x54560a: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54560d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54560e: call 0x60d8e0
  esp-=4; W32(esp,0x545613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545613: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x545619: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545620: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x545622: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545624: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x545628: mov edi, 0x13f7
  edi=(uint32_t)(0x13f7u);
  // 0x54562d: je 0x545637
  if ((fa==fb)) goto L_00545637;
  // 0x54562f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545630: je 0x545686
  if (zf) goto L_00545686;
  // 0x545632: jmp 0x545701
  goto L_00545701;
L_00545637:;
  // 0x545637: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54563a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54563b: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x54563e: call 0x473b20
  esp-=4; W32(esp,0x545643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545643: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545646: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545647: push 0x71c9bc
  { uint32_t v=0x71c9bcu; esp-=4; W32(esp,v); }
  // 0x54564c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54564e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54564f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x545650: call 0x474260
  esp-=4; W32(esp,0x545655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545655: mov al, byte ptr [esi + 0x132]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x132u)))&0xffu);
  // 0x54565b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54565e: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545660: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x545663: jne 0x545679
  if ((fa!=fb)) goto L_00545679;
  // 0x545665: mov edx, dword ptr [esi + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x54566b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54566c: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x545671: call 0x46b270
  esp-=4; W32(esp,0x545676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545676: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545679:;
  // 0x545679: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x545680: mov byte ptr [esi + 0x132], bl
  W8((uint32_t)(esi+0x132u),(ebx&0xffu));
L_00545686:;
  // 0x545686: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545687: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x545689: call 0x5415f0
  esp-=4; W32(esp,0x54568eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54568e: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x545694: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x545698: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54569b: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x5456a1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5456a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5456a9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5456ac: jp 0x5456b4
  if (pf) goto L_005456b4;
  // 0x5456ae: mov dword ptr [ebp + 0x118], ebx
  W32((uint32_t)(ebp+0x118u),ebx);
L_005456b4:;
  // 0x5456b4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5456b6: mov ax, word ptr [esi + 0x10a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10au)))&0xffffu);
  // 0x5456bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5456be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5456bf: call 0x4751c0
  esp-=4; W32(esp,0x5456c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5456c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5456c5: call 0x475250
  esp-=4; W32(esp,0x5456cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5456ca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5456cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5456cf: je 0x545701
  if ((fr==0)) goto L_00545701;
  // 0x5456d1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5456d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5456d4: call 0x5d2550
  esp-=4; W32(esp,0x5456d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5456d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5456da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5456db: call 0x5d2530
  esp-=4; W32(esp,0x5456e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5456e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5456e3: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x5456e6: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x5456ed: mov word ptr [esi + 0x10a], bx
  W16((uint32_t)(esi+0x10au),(ebx&0xffffu));
  // 0x5456f4: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x5456fb: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
L_00545701:;
  // 0x545701: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545704: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x545707: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54570a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54570d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545710: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545713: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545716: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545719: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54571c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54571f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545720: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x545724: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x545725: call 0x60bf30
  esp-=4; W32(esp,0x54572au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54572a: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54572d: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545733: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545736: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54573a: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54573d: call 0x5414e0
  esp-=4; W32(esp,0x545742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545742: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545743: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545744: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x545745: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x545746: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545749: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545750(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545750: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545753: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x545754: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545756: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x54575a: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54575d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54575e: call 0x60d8e0
  esp-=4; W32(esp,0x545763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545763: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x545769: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545770: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x545772: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545774: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x545778: mov edi, 0x13fa
  edi=(uint32_t)(0x13fau);
  // 0x54577d: je 0x545787
  if ((fa==fb)) goto L_00545787;
  // 0x54577f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545780: je 0x5457dc
  if (zf) goto L_005457dc;
  // 0x545782: jmp 0x5458ae
  goto L_005458ae;
L_00545787:;
  // 0x545787: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54578a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54578b: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x54578e: call 0x473b20
  esp-=4; W32(esp,0x545793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545793: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545796: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545797: push 0x71c9e0
  { uint32_t v=0x71c9e0u; esp-=4; W32(esp,v); }
  // 0x54579c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54579e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54579f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5457a0: call 0x474260
  esp-=4; W32(esp,0x5457a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5457a5: mov al, byte ptr [esi + 0x132]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x132u)))&0xffu);
  // 0x5457ab: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5457ae: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5457b0: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x5457b3: jne 0x5457c9
  if ((fa!=fb)) goto L_005457c9;
  // 0x5457b5: mov edx, dword ptr [esi + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x5457bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5457bc: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x5457c1: call 0x46b270
  esp-=4; W32(esp,0x5457c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5457c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005457c9:;
  // 0x5457c9: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5457d0: mov byte ptr [esi + 0x132], bl
  W8((uint32_t)(esi+0x132u),(ebx&0xffu));
  // 0x5457d6: mov byte ptr [esi + 0x12f], bl
  W8((uint32_t)(esi+0x12fu),(ebx&0xffu));
L_005457dc:;
  // 0x5457dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5457dd: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5457df: call 0x5415f0
  esp-=4; W32(esp,0x5457e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5457e4: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x5457ea: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5457ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5457f1: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x5457f7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5457fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5457ff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545802: jp 0x54580a
  if (pf) goto L_0054580a;
  // 0x545804: mov dword ptr [ebp + 0x118], ebx
  W32((uint32_t)(ebp+0x118u),ebx);
L_0054580a:;
  // 0x54580a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54580c: mov ax, word ptr [esi + 0x10a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10au)))&0xffffu);
  // 0x545813: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545814: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545815: call 0x4751c0
  esp-=4; W32(esp,0x54581au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54581a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54581b: call 0x4752b0
  esp-=4; W32(esp,0x545820u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545820: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545823: cmp ax, 0x21
  { uint32_t a=(eax&0xffffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545827: jb 0x545831
  if ((fa<fb)) goto L_00545831;
  // 0x545829: cmp byte ptr [esi + 0x12f], bl
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54582f: je 0x545849
  if ((fa==fb)) goto L_00545849;
L_00545831:;
  // 0x545831: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545832: call 0x4752b0
  esp-=4; W32(esp,0x545837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545837: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54583a: cmp ax, 0x2a
  { uint32_t a=(eax&0xffffu), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54583e: jb 0x545871
  if ((fa<fb)) goto L_00545871;
  // 0x545840: cmp byte ptr [esi + 0x12f], 1
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545847: jne 0x545871
  if ((fa!=fb)) goto L_00545871;
L_00545849:;
  // 0x545849: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54584a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54584b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x545850: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545851: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x545856: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x54585b: call 0x46cdf0
  esp-=4; W32(esp,0x545860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545860: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x545866: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545869: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54586b: mov byte ptr [esi + 0x12f], al
  W8((uint32_t)(esi+0x12fu),(eax&0xffu));
L_00545871:;
  // 0x545871: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545872: call 0x475250
  esp-=4; W32(esp,0x545877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545877: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54587a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54587c: je 0x5458ae
  if ((fr==0)) goto L_005458ae;
  // 0x54587e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x545880: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545881: call 0x5d2550
  esp-=4; W32(esp,0x545886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545886: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x545887: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545888: call 0x5d2530
  esp-=4; W32(esp,0x54588du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54588d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545890: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x545893: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x54589a: mov word ptr [esi + 0x10a], bx
  W16((uint32_t)(esi+0x10au),(ebx&0xffffu));
  // 0x5458a1: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x5458a8: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
L_005458ae:;
  // 0x5458ae: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5458b1: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x5458b4: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5458b7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5458ba: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5458bd: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5458c0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5458c3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5458c6: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5458c9: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5458cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5458cd: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5458d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5458d2: call 0x60bf30
  esp-=4; W32(esp,0x5458d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5458d7: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x5458da: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5458e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5458e3: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5458e7: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5458ea: call 0x5414e0
  esp-=4; W32(esp,0x5458efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5458ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5458f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5458f1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5458f2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5458f3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5458f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545900(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545900: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545903: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545904: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x545908: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54590f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545912: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545913: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545916: je 0x545985
  if ((fa==fb)) goto L_00545985;
  // 0x545918: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545919: je 0x5459b6
  if (zf) goto L_005459b6;
  // 0x54591f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545920: jne 0x5459bd
  if (!zf) goto L_005459bd;
  // 0x545926: call 0x60d8e0
  esp-=4; W32(esp,0x54592bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54592b: fadd dword ptr [esi + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xccu))); y1=y1+v; }
  // 0x545931: fst dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1));
  // 0x545937: fcomp dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x54593d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54593f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545942: jne 0x545961
  if ((fr!=0)) goto L_00545961;
  // 0x545944: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x545946: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545947: call 0x5d2550
  esp-=4; W32(esp,0x54594cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54594c: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x54594e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54594f: call 0x5d2530
  esp-=4; W32(esp,0x545954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545954: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x545956: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545957: call 0x5d2230
  esp-=4; W32(esp,0x54595cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54595c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54595f: jmp 0x5459bd
  goto L_005459bd;
L_00545961:;
  // 0x545961: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545962: call 0x4752b0
  esp-=4; W32(esp,0x545967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545967: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54596a: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54596e: jb 0x5459bd
  if ((fa<fb)) goto L_005459bd;
  // 0x545970: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x545972: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545973: call 0x5d2550
  esp-=4; W32(esp,0x545978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545978: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x54597a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54597b: call 0x5d2530
  esp-=4; W32(esp,0x545980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545980: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545983: jmp 0x5459bd
  goto L_005459bd;
L_00545985:;
  // 0x545985: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545986: mov dword ptr [esi + 0x5c], 0x13f9
  W32((uint32_t)(esi+0x5cu),0x13f9u);
  // 0x54598d: call 0x473b20
  esp-=4; W32(esp,0x545992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545992: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545993: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545996: push 0x71c9d4
  { uint32_t v=0x71c9d4u; esp-=4; W32(esp,v); }
  // 0x54599b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54599d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54599f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5459a0: call 0x474260
  esp-=4; W32(esp,0x5459a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5459a5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5459a8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5459af: mov dword ptr [esi + 0x58], 0x13f9
  W32((uint32_t)(esi+0x58u),0x13f9u);
L_005459b6:;
  // 0x5459b6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005459bd:;
  // 0x5459bd: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x5459c3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5459c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5459cb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5459ce: jp 0x545a07
  if (pf) goto L_00545a07;
  // 0x5459d0: cmp byte ptr [esi + 0x132], 2
  { uint32_t a=R8((uint32_t)(esi+0x132u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5459d7: jne 0x5459ed
  if ((fa!=fb)) goto L_005459ed;
  // 0x5459d9: mov ecx, dword ptr [esi + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x5459df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5459e0: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x5459e5: call 0x46b270
  esp-=4; W32(esp,0x5459eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5459ea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005459ed:;
  // 0x5459ed: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5459ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5459f0: mov byte ptr [esi + 0x132], 0
  W8((uint32_t)(esi+0x132u),0x0u);
  // 0x5459f7: call 0x5d2550
  esp-=4; W32(esp,0x5459fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5459fc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5459fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5459ff: call 0x5d2530
  esp-=4; W32(esp,0x545a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545a04: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545a07:;
  // 0x545a07: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545a0a: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545a0d: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545a10: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545a13: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545a16: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545a19: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545a1c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545a1f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545a22: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545a25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545a26: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x545a2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545a2b: call 0x60bf30
  esp-=4; W32(esp,0x545a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545a30: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x545a33: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545a39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545a3c: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x545a40: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x545a43: call 0x5414e0
  esp-=4; W32(esp,0x545a48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545a48: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545a49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545a4a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545a4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545a50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545a50: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545a53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545a54: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x545a58: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545a5f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545a62: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545a63: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545a66: je 0x545ae3
  if ((fa==fb)) goto L_00545ae3;
  // 0x545a68: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545a69: je 0x545b14
  if (zf) goto L_00545b14;
  // 0x545a6f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545a70: jne 0x545b29
  if (!zf) goto L_00545b29;
  // 0x545a76: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x545a7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545a7c: call 0x4751c0
  esp-=4; W32(esp,0x545a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545a81: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545a84: call 0x60d8e0
  esp-=4; W32(esp,0x545a89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545a89: fadd dword ptr [esi + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xccu))); y1=y1+v; }
  // 0x545a8f: fst dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1));
  // 0x545a95: fcomp dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x545a9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545a9d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545aa0: jne 0x545abf
  if ((fr!=0)) goto L_00545abf;
  // 0x545aa2: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x545aa4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545aa5: call 0x5d2550
  esp-=4; W32(esp,0x545aaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545aaa: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x545aac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545aad: call 0x5d2530
  esp-=4; W32(esp,0x545ab2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ab2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x545ab4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ab5: call 0x5d2230
  esp-=4; W32(esp,0x545abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545aba: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545abd: jmp 0x545b29
  goto L_00545b29;
L_00545abf:;
  // 0x545abf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ac0: call 0x4752b0
  esp-=4; W32(esp,0x545ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ac5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545ac8: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545acc: jb 0x545b29
  if ((fa<fb)) goto L_00545b29;
  // 0x545ace: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x545ad0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545ad1: call 0x5d2550
  esp-=4; W32(esp,0x545ad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ad6: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x545ad8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545ad9: call 0x5d2530
  esp-=4; W32(esp,0x545adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ade: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545ae1: jmp 0x545b29
  goto L_00545b29;
L_00545ae3:;
  // 0x545ae3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ae4: mov dword ptr [esi + 0x5c], 0x13f9
  W32((uint32_t)(esi+0x5cu),0x13f9u);
  // 0x545aeb: call 0x473b20
  esp-=4; W32(esp,0x545af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545af0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545af1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545af4: push 0x71c9d4
  { uint32_t v=0x71c9d4u; esp-=4; W32(esp,v); }
  // 0x545af9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x545afb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x545afd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545afe: call 0x474260
  esp-=4; W32(esp,0x545b03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545b03: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545b06: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x545b0d: mov dword ptr [esi + 0x58], 0x13f9
  W32((uint32_t)(esi+0x58u),0x13f9u);
L_00545b14:;
  // 0x545b14: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x545b19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545b1a: call 0x4751c0
  esp-=4; W32(esp,0x545b1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545b1f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545b22: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00545b29:;
  // 0x545b29: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x545b2f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x545b35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545b37: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545b3a: jp 0x545b73
  if (pf) goto L_00545b73;
  // 0x545b3c: cmp byte ptr [esi + 0x132], 2
  { uint32_t a=R8((uint32_t)(esi+0x132u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545b43: jne 0x545b59
  if ((fa!=fb)) goto L_00545b59;
  // 0x545b45: mov ecx, dword ptr [esi + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x545b4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x545b4c: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x545b51: call 0x46b270
  esp-=4; W32(esp,0x545b56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545b56: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545b59:;
  // 0x545b59: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x545b5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545b5c: mov byte ptr [esi + 0x132], 0
  W8((uint32_t)(esi+0x132u),0x0u);
  // 0x545b63: call 0x5d2550
  esp-=4; W32(esp,0x545b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545b68: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x545b6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545b6b: call 0x5d2530
  esp-=4; W32(esp,0x545b70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545b70: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545b73:;
  // 0x545b73: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545b76: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545b79: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545b7c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545b7f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545b82: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545b85: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545b88: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545b8b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545b8e: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545b91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545b92: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x545b96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545b97: call 0x60bf30
  esp-=4; W32(esp,0x545b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545b9c: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x545b9f: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545ba5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545ba8: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x545bac: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x545baf: call 0x5414e0
  esp-=4; W32(esp,0x545bb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545bb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545bb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545bb6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545bb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545bc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545bc0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545bc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545bc4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x545bc8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545bcf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545bd2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545bd3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545bd6: je 0x545c45
  if ((fa==fb)) goto L_00545c45;
  // 0x545bd8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545bd9: je 0x545c76
  if (zf) goto L_00545c76;
  // 0x545bdf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545be0: jne 0x545c7d
  if (!zf) goto L_00545c7d;
  // 0x545be6: call 0x60d8e0
  esp-=4; W32(esp,0x545bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545beb: fadd dword ptr [esi + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xccu))); y1=y1+v; }
  // 0x545bf1: fst dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1));
  // 0x545bf7: fcomp dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x545bfd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545bff: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545c02: jne 0x545c21
  if ((fr!=0)) goto L_00545c21;
  // 0x545c04: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x545c06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545c07: call 0x5d2550
  esp-=4; W32(esp,0x545c0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c0c: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x545c0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545c0f: call 0x5d2530
  esp-=4; W32(esp,0x545c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c14: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x545c16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545c17: call 0x5d2230
  esp-=4; W32(esp,0x545c1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c1c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545c1f: jmp 0x545c7d
  goto L_00545c7d;
L_00545c21:;
  // 0x545c21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545c22: call 0x4752b0
  esp-=4; W32(esp,0x545c27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c27: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545c2a: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545c2e: jb 0x545c7d
  if ((fa<fb)) goto L_00545c7d;
  // 0x545c30: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x545c32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545c33: call 0x5d2550
  esp-=4; W32(esp,0x545c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c38: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x545c3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545c3b: call 0x5d2530
  esp-=4; W32(esp,0x545c40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c40: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545c43: jmp 0x545c7d
  goto L_00545c7d;
L_00545c45:;
  // 0x545c45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545c46: mov dword ptr [esi + 0x5c], 0x13fc
  W32((uint32_t)(esi+0x5cu),0x13fcu);
  // 0x545c4d: call 0x473b20
  esp-=4; W32(esp,0x545c52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545c53: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545c56: push 0x71c9f8
  { uint32_t v=0x71c9f8u; esp-=4; W32(esp,v); }
  // 0x545c5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x545c5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x545c5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545c60: call 0x474260
  esp-=4; W32(esp,0x545c65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545c65: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545c68: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x545c6f: mov dword ptr [esi + 0x58], 0x13fc
  W32((uint32_t)(esi+0x58u),0x13fcu);
L_00545c76:;
  // 0x545c76: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00545c7d:;
  // 0x545c7d: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x545c83: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x545c89: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545c8b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545c8e: jp 0x545cc7
  if (pf) goto L_00545cc7;
  // 0x545c90: cmp byte ptr [esi + 0x132], 2
  { uint32_t a=R8((uint32_t)(esi+0x132u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545c97: jne 0x545cad
  if ((fa!=fb)) goto L_00545cad;
  // 0x545c99: mov ecx, dword ptr [esi + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x545c9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x545ca0: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x545ca5: call 0x46b270
  esp-=4; W32(esp,0x545caau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545caa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545cad:;
  // 0x545cad: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x545caf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545cb0: mov byte ptr [esi + 0x132], 0
  W8((uint32_t)(esi+0x132u),0x0u);
  // 0x545cb7: call 0x5d2550
  esp-=4; W32(esp,0x545cbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545cbc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x545cbe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545cbf: call 0x5d2530
  esp-=4; W32(esp,0x545cc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545cc4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545cc7:;
  // 0x545cc7: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545cca: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545ccd: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545cd0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545cd3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545cd6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545cd9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545cdc: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545cdf: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545ce2: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545ce5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545ce6: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x545cea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545ceb: call 0x60bf30
  esp-=4; W32(esp,0x545cf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545cf0: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x545cf3: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545cf9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545cfc: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x545d00: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x545d03: call 0x5414e0
  esp-=4; W32(esp,0x545d08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545d08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545d09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545d0a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545d0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545d10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545d10: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545d13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545d14: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x545d18: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545d1f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545d22: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545d23: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545d26: je 0x545dad
  if ((fa==fb)) goto L_00545dad;
  // 0x545d2c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545d2d: je 0x545dde
  if (zf) goto L_00545dde;
  // 0x545d33: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545d34: jne 0x545df3
  if (!zf) goto L_00545df3;
  // 0x545d3a: call 0x60d8e0
  esp-=4; W32(esp,0x545d3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545d3f: fadd dword ptr [esi + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xccu))); y1=y1+v; }
  // 0x545d45: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x545d4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545d4b: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x545d51: call 0x4751c0
  esp-=4; W32(esp,0x545d56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545d56: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x545d5c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545d5f: fcomp dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x545d65: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545d67: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545d6a: jne 0x545d89
  if ((fr!=0)) goto L_00545d89;
  // 0x545d6c: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x545d6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545d6f: call 0x5d2550
  esp-=4; W32(esp,0x545d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545d74: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x545d76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545d77: call 0x5d2530
  esp-=4; W32(esp,0x545d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545d7c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x545d7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545d7f: call 0x5d2230
  esp-=4; W32(esp,0x545d84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545d84: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545d87: jmp 0x545df3
  goto L_00545df3;
L_00545d89:;
  // 0x545d89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545d8a: call 0x4752b0
  esp-=4; W32(esp,0x545d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545d8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545d92: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545d96: jb 0x545df3
  if ((fa<fb)) goto L_00545df3;
  // 0x545d98: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x545d9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545d9b: call 0x5d2550
  esp-=4; W32(esp,0x545da0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545da0: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x545da2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545da3: call 0x5d2530
  esp-=4; W32(esp,0x545da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545da8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545dab: jmp 0x545df3
  goto L_00545df3;
L_00545dad:;
  // 0x545dad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545dae: mov dword ptr [esi + 0x5c], 0x13fc
  W32((uint32_t)(esi+0x5cu),0x13fcu);
  // 0x545db5: call 0x473b20
  esp-=4; W32(esp,0x545dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545dba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545dbb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545dbe: push 0x71c9f8
  { uint32_t v=0x71c9f8u; esp-=4; W32(esp,v); }
  // 0x545dc3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x545dc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x545dc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545dc8: call 0x474260
  esp-=4; W32(esp,0x545dcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545dcd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545dd0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x545dd7: mov dword ptr [esi + 0x58], 0x13fc
  W32((uint32_t)(esi+0x58u),0x13fcu);
L_00545dde:;
  // 0x545dde: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x545de3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545de4: call 0x4751c0
  esp-=4; W32(esp,0x545de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545de9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545dec: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00545df3:;
  // 0x545df3: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x545df9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x545dff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545e01: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545e04: jp 0x545e3d
  if (pf) goto L_00545e3d;
  // 0x545e06: cmp byte ptr [esi + 0x132], 2
  { uint32_t a=R8((uint32_t)(esi+0x132u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x545e0d: jne 0x545e23
  if ((fa!=fb)) goto L_00545e23;
  // 0x545e0f: mov ecx, dword ptr [esi + 0xe4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xe4u)));
  // 0x545e15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x545e16: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x545e1b: call 0x46b270
  esp-=4; W32(esp,0x545e20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545e20: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545e23:;
  // 0x545e23: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x545e25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545e26: mov byte ptr [esi + 0x132], 0
  W8((uint32_t)(esi+0x132u),0x0u);
  // 0x545e2d: call 0x5d2550
  esp-=4; W32(esp,0x545e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545e32: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x545e34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545e35: call 0x5d2530
  esp-=4; W32(esp,0x545e3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545e3a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00545e3d:;
  // 0x545e3d: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545e40: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545e43: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545e46: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545e49: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545e4c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545e4f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545e52: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545e55: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545e58: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545e5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545e5c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x545e60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545e61: call 0x60bf30
  esp-=4; W32(esp,0x545e66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545e66: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x545e69: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545e6f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545e72: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x545e76: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x545e79: call 0x5414e0
  esp-=4; W32(esp,0x545e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545e7e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545e7f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545e80: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545e83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545e90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545e90: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545e93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545e94: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x545e98: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545e9f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545ea2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ea3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545ea6: je 0x545ec3
  if ((fa==fb)) goto L_00545ec3;
  // 0x545ea8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545ea9: je 0x545f31
  if (zf) goto L_00545f31;
  // 0x545eaf: mov al, byte ptr [esi + 0x131]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x131u)))&0xffu);
  // 0x545eb5: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x545eb7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545eb8: mov byte ptr [esi + 0x131], al
  W8((uint32_t)(esi+0x131u),(eax&0xffu));
  // 0x545ebe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545ebf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545ec2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00545ec3:;
  // 0x545ec3: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x545ec5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ec6: call 0x5d2210
  esp-=4; W32(esp,0x545ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ecb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x545ecd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ece: call 0x5d2210
  esp-=4; W32(esp,0x545ed3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ed3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x545ed5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ed6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ed7: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x545ee1: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x545eeb: call 0x4bb980
  esp-=4; W32(esp,0x545ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545ef0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545ef2: mov ax, word ptr [esi + 0x110]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x110u)))&0xffffu);
  // 0x545ef9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545efa: push 0x203
  { uint32_t v=0x203u; esp-=4; W32(esp,v); }
  // 0x545eff: call 0x4dc0d0
  esp-=4; W32(esp,0x545f04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545f04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x545f06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x545f08: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x545f0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545f0e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x545f13: push 0x10d
  { uint32_t v=0x10du; esp-=4; W32(esp,v); }
  // 0x545f18: call 0x46cdf0
  esp-=4; W32(esp,0x545f1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545f1d: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545f20: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x545f27: mov dword ptr [esi + 0x148], 0x41200000
  W32((uint32_t)(esi+0x148u),0x41200000u);
L_00545f31:;
  // 0x545f31: mov ecx, dword ptr [esi + 0x148]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x148u)));
  // 0x545f37: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x545f3b: call 0x60d8e0
  esp-=4; W32(esp,0x545f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545f40: fsubr dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=v-y1; }
  // 0x545f44: fst dword ptr [esi + 0x148]
  W32((uint32_t)(esi+0x148u), rt_u32f((float)y1));
  // 0x545f4a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x545f50: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545f52: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545f55: jp 0x545f81
  if (pf) goto L_00545f81;
  // 0x545f57: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x545f59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545f5a: call 0x5d2230
  esp-=4; W32(esp,0x545f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545f5f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x545f61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545f62: call 0x5d2230
  esp-=4; W32(esp,0x545f67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545f67: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x545f69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545f6a: call 0x5d2210
  esp-=4; W32(esp,0x545f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545f6f: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x545f71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545f72: call 0x5d2530
  esp-=4; W32(esp,0x545f77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545f77: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545f7a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00545f81:;
  // 0x545f81: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545f84: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545f87: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545f8a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545f8d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545f90: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545f93: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545f96: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545f99: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545f9c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545f9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545fa0: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x545fa4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545fa5: call 0x60bf30
  esp-=4; W32(esp,0x545faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545faa: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x545fad: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545fb3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545fb6: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x545fba: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x545fbd: call 0x5414e0
  esp-=4; W32(esp,0x545fc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545fc2: mov al, byte ptr [esi + 0x131]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x131u)))&0xffu);
  // 0x545fc8: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x545fca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545fcb: mov byte ptr [esi + 0x131], al
  W8((uint32_t)(esi+0x131u),(eax&0xffu));
  // 0x545fd1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545fd2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545fd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545fe0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545fe0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545fe3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545fe4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x545fe8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x545fef: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545ff2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ff3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545ff6: je 0x545ffd
  if ((fa==fb)) goto L_00545ffd;
  // 0x545ff8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545ff9: je 0x54602e
  if (zf) goto L_0054602e;
  // 0x545ffb: jmp 0x54604f
  goto L_0054604f;
L_00545ffd:;
  // 0x545ffd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545ffe: mov dword ptr [esi + 0x5c], 0x13ff
  W32((uint32_t)(esi+0x5cu),0x13ffu);
  // 0x546005: call 0x473b20
  esp-=4; W32(esp,0x54600au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54600a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54600b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54600e: push 0x71ca1c
  { uint32_t v=0x71ca1cu; esp-=4; W32(esp,v); }
  // 0x546013: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x546015: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546017: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546018: call 0x474260
  esp-=4; W32(esp,0x54601du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54601d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546020: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x546027: mov dword ptr [esi + 0x58], 0x13ff
  W32((uint32_t)(esi+0x58u),0x13ffu);
L_0054602e:;
  // 0x54602e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54602f: call 0x475250
  esp-=4; W32(esp,0x546034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546034: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546037: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546039: je 0x54604f
  if ((fr==0)) goto L_0054604f;
  // 0x54603b: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x54603d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54603e: call 0x5d2550
  esp-=4; W32(esp,0x546043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546043: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546046: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_0054604f:;
  // 0x54604f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546052: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x546055: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546058: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54605b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54605e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546061: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546064: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546067: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54606a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54606d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54606e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x546072: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546073: call 0x60bf30
  esp-=4; W32(esp,0x546078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546078: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54607b: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x546081: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546084: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x546088: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54608b: call 0x5414e0
  esp-=4; W32(esp,0x546090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546090: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x546091: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546092: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546095: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005460a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5460a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5460a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5460a4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5460a8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5460af: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5460b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5460b3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5460b6: je 0x5460bd
  if ((fa==fb)) goto L_005460bd;
  // 0x5460b8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5460b9: je 0x5460ee
  if (zf) goto L_005460ee;
  // 0x5460bb: jmp 0x54610f
  goto L_0054610f;
L_005460bd:;
  // 0x5460bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5460be: mov dword ptr [esi + 0x5c], 0x1400
  W32((uint32_t)(esi+0x5cu),0x1400u);
  // 0x5460c5: call 0x473b20
  esp-=4; W32(esp,0x5460cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5460ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5460cb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5460ce: push 0x71ca28
  { uint32_t v=0x71ca28u; esp-=4; W32(esp,v); }
  // 0x5460d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5460d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5460d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5460d8: call 0x474260
  esp-=4; W32(esp,0x5460ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5460dd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5460e0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5460e7: mov dword ptr [esi + 0x58], 0x1400
  W32((uint32_t)(esi+0x58u),0x1400u);
L_005460ee:;
  // 0x5460ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5460ef: call 0x475250
  esp-=4; W32(esp,0x5460f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5460f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5460f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5460f9: je 0x54610f
  if ((fr==0)) goto L_0054610f;
  // 0x5460fb: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5460fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5460fe: call 0x5d2550
  esp-=4; W32(esp,0x546103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546103: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546106: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_0054610f:;
  // 0x54610f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546112: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x546115: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546118: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54611b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54611e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546121: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546124: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546127: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54612a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54612d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54612e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x546132: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546133: call 0x60bf30
  esp-=4; W32(esp,0x546138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546138: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54613b: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x546141: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546144: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x546148: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54614b: call 0x5414e0
  esp-=4; W32(esp,0x546150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546150: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x546151: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546152: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546155: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00546160(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546160: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546163: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546164: mov esi, dword ptr [esp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x546168: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54616f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546172: ja 0x546319
  if ((fa>fb)) goto L_00546319;
  // 0x546178: jmp dword ptr [eax*4 + 0x546320]
  { uint32_t t=R32((uint32_t)(eax*4u+0x546320u)); switch (t) { case 0x54617fu: goto L_0054617f; case 0x54626eu: goto L_0054626e; case 0x54628eu: goto L_0054628e; case 0x5462dau: goto L_005462da; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054617f:;
  // 0x54617f: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x546182: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x546185: fadd dword ptr [0x694c38]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c38u))); y1=y1+v; }
  // 0x54618b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54618c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x546190: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546191: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x546194: call 0x60bf30
  esp-=4; W32(esp,0x546199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546199: call 0x60d8e0
  esp-=4; W32(esp,0x54619eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54619e: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5461a4: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5461a8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5461aa: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5461ae: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5461b2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5461b4: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5461b8: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5461bc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5461be: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5461c2: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5461c6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5461c8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5461cc: fstp st(0)
  y1=y1; (void)0;
  // 0x5461ce: call 0x60d8e0
  esp-=4; W32(esp,0x5461d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5461d3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5461d6: fmul dword ptr [esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6cu))); y1=y1*v; }
  // 0x5461d9: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5461dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5461de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5461df: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5461e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5461e4: call 0x60bee0
  esp-=4; W32(esp,0x5461e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5461e9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5461ec: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5461f0: mov dword ptr [eax + 0x110], ecx
  W32((uint32_t)(eax+0x110u),ecx);
  // 0x5461f6: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5461f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5461fa: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5461fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5461ff: call 0x60bf30
  esp-=4; W32(esp,0x546204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546204: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546207: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546208: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x54620c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54620d: call 0x60bf30
  esp-=4; W32(esp,0x546212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546212: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x546216: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x54621c: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x546221: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x546225: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546226: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x54622a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x54622e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54622f: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x546233: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546235: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546236: call 0x4b1a10
  esp-=4; W32(esp,0x54623bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54623b: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x54623f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546242: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546245: jne 0x546319
  if ((fa!=fb)) goto L_00546319;
  // 0x54624b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54624e: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x546255: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x546259: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x54625c: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54625f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x546263: mov dword ptr [edx + 0x110], eax
  W32((uint32_t)(edx+0x110u),eax);
  // 0x546269: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54626a: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54626d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054626e:;
  // 0x54626e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546271: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546272: call 0x475250
  esp-=4; W32(esp,0x546277u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546277: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54627a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54627c: je 0x546319
  if ((fr==0)) goto L_00546319;
  // 0x546282: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x546289: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54628a: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54628d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054628e:;
  // 0x54628e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546291: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546292: mov dword ptr [esi + 0x5c], 0x13fa
  W32((uint32_t)(esi+0x5cu),0x13fau);
  // 0x546299: call 0x473b20
  esp-=4; W32(esp,0x54629eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54629e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54629f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5462a2: push 0x71c9e0
  { uint32_t v=0x71c9e0u; esp-=4; W32(esp,v); }
  // 0x5462a7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5462a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5462ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5462ac: call 0x474260
  esp-=4; W32(esp,0x5462b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5462b1: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5462b4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5462b6: mov cx, word ptr [esi + 0x10a]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10au)))&0xffffu);
  // 0x5462bd: mov dword ptr [esi + 0x58], 0x13fa
  W32((uint32_t)(esi+0x58u),0x13fau);
  // 0x5462c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5462c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5462c6: call 0x4751c0
  esp-=4; W32(esp,0x5462cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5462cb: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5462ce: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5462d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5462d6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5462d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005462da:;
  // 0x5462da: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5462dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5462df: mov ax, word ptr [esi + 0x10a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10au)))&0xffffu);
  // 0x5462e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5462e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5462e8: call 0x4751c0
  esp-=4; W32(esp,0x5462edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5462ed: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5462f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5462f1: call 0x475250
  esp-=4; W32(esp,0x5462f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5462f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5462f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5462fb: je 0x546319
  if ((fr==0)) goto L_00546319;
  // 0x5462fd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5462ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546300: call 0x5d2550
  esp-=4; W32(esp,0x546305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546305: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546307: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546308: call 0x5d2530
  esp-=4; W32(esp,0x54630du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54630d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546310: mov word ptr [esi + 0x10a], 0
  W16((uint32_t)(esi+0x10au),0x0u);
L_00546319:;
  // 0x546319: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54631a: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54631d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00546330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546330: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546331: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x546335: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546338: cmp dword ptr [eax + 0xb8], 0xd
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54633f: jne 0x5463a8
  if ((fa!=fb)) goto L_005463a8;
  // 0x546341: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546349: jne 0x546407
  if ((fa!=fb)) goto L_00546407;
  // 0x54634f: test byte ptr [0x715d0b8], 4
  { uint32_t r=R8((uint32_t)(0x715d0b8u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546356: je 0x546407
  if ((fr==0)) goto L_00546407;
  // 0x54635c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54635d: mov dword ptr [esi + 0x5c], 0x1401
  W32((uint32_t)(esi+0x5cu),0x1401u);
  // 0x546364: call 0x473b20
  esp-=4; W32(esp,0x546369u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x546369: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54636a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54636d: push 0x71ca34
  { uint32_t v=0x71ca34u; esp-=4; W32(esp,v); }
  // 0x546372: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x546374: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546376: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546377: call 0x474260
  esp-=4; W32(esp,0x54637cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54637c: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x54637e: push 0x101f
  { uint32_t v=0x101fu; esp-=4; W32(esp,v); }
  // 0x546383: mov dword ptr [esi + 0x58], 0x1401
  W32((uint32_t)(esi+0x58u),0x1401u);
  // 0x54638a: call 0x46a8f0
  esp-=4; W32(esp,0x54638fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54638f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546391: push 0x2715
  { uint32_t v=0x2715u; esp-=4; W32(esp,v); }
  // 0x546396: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546397: call 0x4a1c90
  esp-=4; W32(esp,0x54639cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54639c: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54639f: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5463a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5463a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005463a8:;
  // 0x5463a8: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5463b0: jne 0x546407
  if ((fa!=fb)) goto L_00546407;
  // 0x5463b2: mov ecx, dword ptr [0x715d0c8]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0c8u)));
  // 0x5463b8: test ch, 0x40
  { uint32_t r=((ecx>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5463bb: je 0x546407
  if ((fr==0)) goto L_00546407;
  // 0x5463bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5463be: mov dword ptr [esi + 0x5c], 0x1402
  W32((uint32_t)(esi+0x5cu),0x1402u);
  // 0x5463c5: call 0x473b20
  esp-=4; W32(esp,0x5463cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5463ca: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5463cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5463ce: push 0x71ca40
  { uint32_t v=0x71ca40u; esp-=4; W32(esp,v); }
  // 0x5463d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5463d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5463d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5463d8: call 0x474260
  esp-=4; W32(esp,0x5463ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5463dd: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5463df: push 0x101f
  { uint32_t v=0x101fu; esp-=4; W32(esp,v); }
  // 0x5463e4: mov dword ptr [esi + 0x58], 0x1402
  W32((uint32_t)(esi+0x58u),0x1402u);
  // 0x5463eb: call 0x46a8f0
  esp-=4; W32(esp,0x5463f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5463f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5463f2: push 0x2717
  { uint32_t v=0x2717u; esp-=4; W32(esp,v); }
  // 0x5463f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5463f8: call 0x4a1c90
  esp-=4; W32(esp,0x5463fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5463fd: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546400: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00546407:;
  // 0x546407: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546408: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00546410(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546410: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546413: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x546414: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546415: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x546419: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54641a: call 0x5404a0
  esp-=4; W32(esp,0x54641fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005404a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54641f: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x546422: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x546428: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54642b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x54642f: call 0x60d8e0
  esp-=4; W32(esp,0x546434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546434: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x54643a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x54643e: call 0x60d8e0
  esp-=4; W32(esp,0x546443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546443: fstp st(0)
  y1=y1; (void)0;
  // 0x546445: call 0x60d8e0
  esp-=4; W32(esp,0x54644au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54644a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x546450: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x546454: call 0x60d8e0
  esp-=4; W32(esp,0x546459u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546459: fmul dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1*v; }
  // 0x54645c: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x546462: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x546466: call 0x60d8e0
  esp-=4; W32(esp,0x54646bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54646b: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x546472: fstp st(0)
  y1=y1; (void)0;
  // 0x546474: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x546476: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546479: ja 0x5469f6
  if ((fa>fb)) goto L_005469f6;
  // 0x54647f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x546480: jmp dword ptr [eax*4 + 0x546b14]
  { uint32_t t=R32((uint32_t)(eax*4u+0x546b14u)); switch (t) { case 0x546487u: goto L_00546487; case 0x5464beu: goto L_005464be; case 0x5467b2u: goto L_005467b2; case 0x54680du: goto L_0054680d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00546487:;
  // 0x546487: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x54648a: mov ebp, 0x13e3
  ebp=(uint32_t)(0x13e3u);
  // 0x54648f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546491: je 0x5464b7
  if ((fa==fb)) goto L_005464b7;
  // 0x546493: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546496: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546497: mov dword ptr [esi + 0x5c], ebp
  W32((uint32_t)(esi+0x5cu),ebp);
  // 0x54649a: call 0x473b20
  esp-=4; W32(esp,0x54649fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54649f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5464a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5464a3: push 0x71c8cc
  { uint32_t v=0x71c8ccu; esp-=4; W32(esp,v); }
  // 0x5464a8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5464aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5464ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5464ac: call 0x474260
  esp-=4; W32(esp,0x5464b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5464b1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5464b4: mov dword ptr [esi + 0x58], ebp
  W32((uint32_t)(esi+0x58u),ebp);
L_005464b7:;
  // 0x5464b7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005464be:;
  // 0x5464be: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5464c2: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x5464c8: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x5464ce: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5464d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5464d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5464d7: jne 0x5464e3
  if ((fr!=0)) goto L_005464e3;
  // 0x5464d9: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5464dd: mov dword ptr [edi + 0x118], edx
  W32((uint32_t)(edi+0x118u),edx);
L_005464e3:;
  // 0x5464e3: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5464e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5464e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5464e9: call 0x60bf30
  esp-=4; W32(esp,0x5464eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5464ee: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5464f2: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5464f8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5464fb: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5464ff: call 0x60d8e0
  esp-=4; W32(esp,0x546504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546504: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x546507: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x54650a: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x546510: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546512: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546515: jne 0x546670
  if ((fr!=0)) goto L_00546670;
  // 0x54651b: call 0x60bc50
  esp-=4; W32(esp,0x546520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546520: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x546523: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546526: je 0x54654b
  if ((fr==0)) goto L_0054654b;
  // 0x546528: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x54652e: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x546532: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x546538: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54653a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54653d: jne 0x546570
  if ((fr!=0)) goto L_00546570;
  // 0x54653f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x546543: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x546549: jmp 0x54656c
  goto L_0054656c;
L_0054654b:;
  // 0x54654b: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x546551: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x546555: fcomp dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54655b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54655d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546560: jp 0x546570
  if (pf) goto L_00546570;
  // 0x546562: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x546566: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_0054656c:;
  // 0x54656c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_00546570:;
  // 0x546570: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x546574: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x546579: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54657a: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x54657e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54657f: call 0x60bba0
  esp-=4; W32(esp,0x546584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546584: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x546588: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546589: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x54658d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54658e: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x546592: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546593: call 0x60bee0
  esp-=4; W32(esp,0x546598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546598: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x54659d: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x5465a2: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x5465a7: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5465ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5465ac: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5465b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5465b1: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5465b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5465b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5465b7: call 0x5d3510
  esp-=4; W32(esp,0x5465bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5465bc: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5465bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5465c1: je 0x546668
  if ((fr==0)) goto L_00546668;
  // 0x5465c7: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5465cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5465cc: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5465d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5465d1: call 0x60bf30
  esp-=4; W32(esp,0x5465d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5465d6: mov edx, dword ptr [esi + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x5465d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5465da: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5465de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5465df: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5465e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5465e4: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5465e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5465e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5465ea: call 0x5d31d0
  esp-=4; W32(esp,0x5465efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5465ef: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5465f3: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x5465f7: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5465fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5465fc: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x546600: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x546604: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x546608: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x54660c: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x546610: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x546614: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x546618: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x54661c: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x546620: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x546624: call 0x60bae0
  esp-=4; W32(esp,0x546629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546629: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x54662d: fst dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y1));
  // 0x546634: mov edx, dword ptr [esp + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x54663b: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x54663e: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x546641: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546642: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546643: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546644: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x54664b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54664c: call 0x5d2260
  esp-=4; W32(esp,0x546651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546651: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546654: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546656: jne 0x546661
  if ((fr!=0)) goto L_00546661;
  // 0x546658: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00546661:;
  // 0x546661: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x546665: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
L_00546668:;
  // 0x546668: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x54666b: jmp 0x5469f5
  goto L_005469f5;
L_00546670:;
  // 0x546670: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x546673: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x546678: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546679: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x54667d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54667e: call 0x60bba0
  esp-=4; W32(esp,0x546683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546683: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x546687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546688: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x54668c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54668d: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x546691: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546692: call 0x60bee0
  esp-=4; W32(esp,0x546697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546697: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x54669c: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x5466a1: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5466a5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5466a6: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5466aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5466ab: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5466af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5466b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5466b1: call 0x5d4140
  esp-=4; W32(esp,0x5466b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d4140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5466b6: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5466b9: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5466bb: je 0x54675b
  if ((fa==fb)) goto L_0054675b;
  // 0x5466c1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5466c2: je 0x546736
  if (zf) goto L_00546736;
  // 0x5466c4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5466c5: jne 0x5469f5
  if (!zf) goto L_005469f5;
  // 0x5466cb: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5466cf: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5466d3: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5466d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5466d8: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5466dc: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5466e0: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5466e4: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5466e8: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5466ec: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5466f0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5466f4: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5466f8: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5466fc: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x546700: call 0x60bae0
  esp-=4; W32(esp,0x546705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546705: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x546709: fst dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1));
  // 0x54670d: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x546711: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x546714: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x546717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546718: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546719: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54671a: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x546721: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546722: call 0x5d2260
  esp-=4; W32(esp,0x546727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546727: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x54672e: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x546731: jmp 0x5469f2
  goto L_005469f2;
L_00546736:;
  // 0x546736: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x54673a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54673b: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54673e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54673f: call 0x60bf30
  esp-=4; W32(esp,0x546744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546744: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546747: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54674a: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x54674d: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x546756: jmp 0x5469f5
  goto L_005469f5;
L_0054675b:;
  // 0x54675b: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x54675e: call 0x60bc10
  esp-=4; W32(esp,0x546763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546763: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x546769: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54676a: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x546770: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x546776: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x546779: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x54677c: call 0x60baa0
  esp-=4; W32(esp,0x546781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546781: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x546785: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x546789: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x54678d: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x546790: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x546793: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546794: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546795: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546796: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x54679d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54679e: call 0x5d2260
  esp-=4; W32(esp,0x5467a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5467a3: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5467aa: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5467ad: jmp 0x5469e9
  goto L_005469e9;
L_005467b2:;
  // 0x5467b2: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5467b6: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x5467bc: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x5467c2: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5467c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5467c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5467cb: jne 0x5467d7
  if ((fr!=0)) goto L_005467d7;
  // 0x5467cd: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5467d1: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_005467d7:;
  // 0x5467d7: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5467db: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x5467de: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5467e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5467e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5467e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5467e4: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5467eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5467ec: call 0x5d2260
  esp-=4; W32(esp,0x5467f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5467f1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5467f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5467f6: je 0x546801
  if ((fr==0)) goto L_00546801;
  // 0x5467f8: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_00546801:;
  // 0x546801: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x546805: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x546808: jmp 0x5469f5
  goto L_005469f5;
L_0054680d:;
  // 0x54680d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x546811: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x546817: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x54681d: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x546821: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546823: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546826: jne 0x546832
  if ((fr!=0)) goto L_00546832;
  // 0x546828: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x54682c: mov dword ptr [edi + 0x118], ecx
  W32((uint32_t)(edi+0x118u),ecx);
L_00546832:;
  // 0x546832: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x546836: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546837: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546838: call 0x60bf30
  esp-=4; W32(esp,0x54683du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54683d: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x546841: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x546847: lea ebp, [esi + 8]
  ebp=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54684a: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x54684e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54684f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546850: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x546854: call 0x60bf30
  esp-=4; W32(esp,0x546859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546859: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x54685d: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x546863: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546866: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x54686a: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x54686e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x546872: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x546876: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x546879: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x54687f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x546882: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546883: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546884: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546885: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546886: call 0x5d49b0
  esp-=4; W32(esp,0x54688bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54688b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54688e: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546890: je 0x546997
  if ((fa==fb)) goto L_00546997;
  // 0x546896: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x546897: je 0x546935
  if (zf) goto L_00546935;
  // 0x54689d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54689e: jne 0x5469f5
  if (!zf) goto L_005469f5;
  // 0x5468a4: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5468a8: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5468ac: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5468b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5468b1: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5468b5: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5468b9: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5468bd: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5468c1: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5468c5: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5468c9: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5468cd: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5468d1: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5468d5: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5468d9: call 0x60bae0
  esp-=4; W32(esp,0x5468deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5468de: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5468e2: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x5468e6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5468ea: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5468ed: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5468f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5468f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5468f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5468f3: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5468fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5468fb: call 0x5d2260
  esp-=4; W32(esp,0x546900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546900: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x546907: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x54690a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54690d: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x54690f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x546911: call 0x540090
  esp-=4; W32(esp,0x546916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00540090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546916: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x54691c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54691e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546921: jp 0x5469f5
  if (pf) goto L_005469f5;
  // 0x546927: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x546930: jmp 0x5469f5
  goto L_005469f5;
L_00546935:;
  // 0x546935: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x546939: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x54693d: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x546941: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546942: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x546946: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546947: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x54694b: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x54694f: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x546953: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x546957: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x54695b: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x54695f: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x546963: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x546967: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x54696b: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54696f: call 0x60bae0
  esp-=4; W32(esp,0x546974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546974: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x546977: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x54697a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54697b: lea ecx, [esp + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x546982: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546983: call 0x5d2260
  esp-=4; W32(esp,0x546988u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546988: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x54698f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546992: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x546995: jmp 0x5469f5
  goto L_005469f5;
L_00546997:;
  // 0x546997: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x54699a: call 0x60bc10
  esp-=4; W32(esp,0x54699fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54699f: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5469a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5469a6: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x5469ac: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5469b2: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x5469b5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5469b8: call 0x60baa0
  esp-=4; W32(esp,0x5469bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5469bd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5469c1: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x5469c5: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5469c9: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5469cc: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5469cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5469d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5469d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5469d2: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5469d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5469da: call 0x5d2260
  esp-=4; W32(esp,0x5469dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5469df: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5469e6: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
L_005469e9:;
  // 0x5469e9: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_005469f2:;
  // 0x5469f2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005469f5:;
  // 0x5469f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005469f6:;
  // 0x5469f6: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x5469f9: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x5469ff: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x546a03: call 0x60d8e0
  esp-=4; W32(esp,0x546a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546a08: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x546a0e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x546a12: call 0x60d8e0
  esp-=4; W32(esp,0x546a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546a17: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x546a1b: fdivr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v/y1; }
  // 0x546a1f: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x546a25: call 0x662c40
  esp-=4; W32(esp,0x546a2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546a2a: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x546a2f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x546a31: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546a37: jg 0x546a3e
  if (((int32_t)fa>(int32_t)fb)) goto L_00546a3e;
  // 0x546a39: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_00546a3e:;
  // 0x546a3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546a3f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546a40: call 0x4751c0
  esp-=4; W32(esp,0x546a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546a45: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x546a48: mov dword ptr [edi + 0x124], edx
  W32((uint32_t)(edi+0x124u),edx);
  // 0x546a4e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546a51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546a54: call 0x60d8e0
  esp-=4; W32(esp,0x546a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546a59: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x546a5f: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x546a65: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x546a67: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x546a69: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x546a6b: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x546a6d: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x546a73: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x546a75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x546a77: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x546a7a: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x546a7d: mov eax, dword ptr [esi + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc8u)));
  // 0x546a83: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x546a87: fstp st(0)
  y1=y1; (void)0;
  // 0x546a89: call 0x60d8e0
  esp-=4; W32(esp,0x546a8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546a8e: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v-y1; }
  // 0x546a92: fst dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1));
  // 0x546a98: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x546a9e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546aa0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546aa3: jp 0x546acc
  if (pf) goto L_00546acc;
  // 0x546aa5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x546aa7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546aa8: call 0x5d2550
  esp-=4; W32(esp,0x546aadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546aad: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x546ab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546ab1: call 0x472fe0
  esp-=4; W32(esp,0x546ab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546ab6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546ab9: mov dword ptr [esi + 0x84], ebx
  W32((uint32_t)(esi+0x84u),ebx);
  // 0x546abf: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x546ac6: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
L_00546acc:;
  // 0x546acc: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546acf: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x546ad2: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546ad5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546ad8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546adb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546ade: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546ae1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546ae4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546ae7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546aea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546aeb: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x546aef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546af0: call 0x60bf30
  esp-=4; W32(esp,0x546af5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546af5: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x546af8: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x546afe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546b01: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x546b05: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x546b08: call 0x5414e0
  esp-=4; W32(esp,0x546b0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546b0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x546b0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546b0f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x546b10: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546b13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00546b30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546b30: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546b33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x546b34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546b35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546b36: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x546b3a: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546b3d: call 0x60d8e0
  esp-=4; W32(esp,0x546b42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546b42: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x546b48: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x546b4f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546b52: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x546b56: je 0x546b60
  if ((fa==fb)) goto L_00546b60;
  // 0x546b58: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x546b59: je 0x546b99
  if (zf) goto L_00546b99;
  // 0x546b5b: jmp 0x546c06
  goto L_00546c06;
L_00546b60:;
  // 0x546b60: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546b63: mov ebx, 0x13f8
  ebx=(uint32_t)(0x13f8u);
  // 0x546b68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546b69: mov dword ptr [edi + 0x5c], ebx
  W32((uint32_t)(edi+0x5cu),ebx);
  // 0x546b6c: call 0x473b20
  esp-=4; W32(esp,0x546b71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546b71: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546b74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546b75: push 0x71c9c8
  { uint32_t v=0x71c9c8u; esp-=4; W32(esp,v); }
  // 0x546b7a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x546b7c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546b7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546b7f: call 0x474260
  esp-=4; W32(esp,0x546b84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546b84: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x546b86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546b87: mov dword ptr [edi + 0x58], ebx
  W32((uint32_t)(edi+0x58u),ebx);
  // 0x546b8a: call 0x5d2210
  esp-=4; W32(esp,0x546b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546b8f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546b92: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00546b99:;
  // 0x546b99: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x546b9f: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x546ba3: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x546ba9: fcomp dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x546baf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546bb1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546bb4: jp 0x546bc0
  if (pf) goto L_00546bc0;
  // 0x546bb6: mov dword ptr [esi + 0x118], 0x42960000
  W32((uint32_t)(esi+0x118u),0x42960000u);
L_00546bc0:;
  // 0x546bc0: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x546bc2: call 0x545560
  esp-=4; W32(esp,0x546bc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00545560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546bc7: fstp dword ptr [esi + 0x124]
  W32((uint32_t)(esi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x546bcd: call 0x60d8e0
  esp-=4; W32(esp,0x546bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546bd2: fadd dword ptr [edi + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xccu))); y1=y1+v; }
  // 0x546bd8: fst dword ptr [edi + 0xcc]
  W32((uint32_t)(edi+0xccu), rt_u32f((float)y1));
  // 0x546bde: fcomp dword ptr [edi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x546be4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546be6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546be9: jne 0x546c06
  if ((fr!=0)) goto L_00546c06;
  // 0x546beb: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x546bed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546bee: call 0x5d2550
  esp-=4; W32(esp,0x546bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546bf3: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x546bf5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546bf6: call 0x5d2530
  esp-=4; W32(esp,0x546bfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546bfb: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x546bfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546bfe: call 0x5d2230
  esp-=4; W32(esp,0x546c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546c03: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00546c06:;
  // 0x546c06: call 0x53fb70
  esp-=4; W32(esp,0x546c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546c0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546c0d: je 0x546c1b
  if ((fr==0)) goto L_00546c1b;
  // 0x546c0f: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x546c19: jmp 0x546c49
  goto L_00546c49;
L_00546c1b:;
  // 0x546c1b: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546c1e: call 0x60d8e0
  esp-=4; W32(esp,0x546c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546c23: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x546c29: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x546c2f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x546c31: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x546c33: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x546c35: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x546c37: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x546c3d: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x546c3f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x546c41: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x546c44: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x546c47: fstp st(0)
  y1=y1; (void)0;
L_00546c49:;
  // 0x546c49: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546c4c: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x546c4f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546c52: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546c55: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546c58: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546c5b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546c5e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546c61: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546c64: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546c67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546c68: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x546c6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546c6d: call 0x60bf30
  esp-=4; W32(esp,0x546c72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546c72: fld dword ptr [edi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x546c75: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x546c7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546c7e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x546c80: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x546c84: fstp dword ptr [edi + 0x54]
  W32((uint32_t)(edi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x546c87: call 0x5414e0
  esp-=4; W32(esp,0x546c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546c8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x546c8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546c8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x546c8f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546c92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00546ca0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546ca0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546ca3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x546ca4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546ca5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546ca6: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x546caa: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546cad: call 0x60d8e0
  esp-=4; W32(esp,0x546cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546cb2: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x546cb8: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x546cbf: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546cc2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x546cc6: je 0x546cd0
  if ((fa==fb)) goto L_00546cd0;
  // 0x546cc8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x546cc9: je 0x546d09
  if (zf) goto L_00546d09;
  // 0x546ccb: jmp 0x546d76
  goto L_00546d76;
L_00546cd0:;
  // 0x546cd0: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546cd3: mov ebx, 0x13fb
  ebx=(uint32_t)(0x13fbu);
  // 0x546cd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546cd9: mov dword ptr [edi + 0x5c], ebx
  W32((uint32_t)(edi+0x5cu),ebx);
  // 0x546cdc: call 0x473b20
  esp-=4; W32(esp,0x546ce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546ce1: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546ce4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546ce5: push 0x71c9ec
  { uint32_t v=0x71c9ecu; esp-=4; W32(esp,v); }
  // 0x546cea: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x546cec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x546cee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546cef: call 0x474260
  esp-=4; W32(esp,0x546cf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546cf4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x546cf6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546cf7: mov dword ptr [edi + 0x58], ebx
  W32((uint32_t)(edi+0x58u),ebx);
  // 0x546cfa: call 0x5d2210
  esp-=4; W32(esp,0x546cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546cff: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546d02: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00546d09:;
  // 0x546d09: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x546d0f: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x546d13: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x546d19: fcomp dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x546d1f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546d21: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546d24: jp 0x546d30
  if (pf) goto L_00546d30;
  // 0x546d26: mov dword ptr [esi + 0x118], 0x42960000
  W32((uint32_t)(esi+0x118u),0x42960000u);
L_00546d30:;
  // 0x546d30: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x546d32: call 0x545560
  esp-=4; W32(esp,0x546d37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00545560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546d37: fstp dword ptr [esi + 0x124]
  W32((uint32_t)(esi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x546d3d: call 0x60d8e0
  esp-=4; W32(esp,0x546d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546d42: fadd dword ptr [edi + 0xcc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xccu))); y1=y1+v; }
  // 0x546d48: fst dword ptr [edi + 0xcc]
  W32((uint32_t)(edi+0xccu), rt_u32f((float)y1));
  // 0x546d4e: fcomp dword ptr [edi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x546d54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x546d56: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546d59: jne 0x546d76
  if ((fr!=0)) goto L_00546d76;
  // 0x546d5b: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x546d5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546d5e: call 0x5d2550
  esp-=4; W32(esp,0x546d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546d63: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x546d65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546d66: call 0x5d2530
  esp-=4; W32(esp,0x546d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546d6b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x546d6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546d6e: call 0x5d2230
  esp-=4; W32(esp,0x546d73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546d73: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00546d76:;
  // 0x546d76: call 0x53fb70
  esp-=4; W32(esp,0x546d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546d7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546d7d: je 0x546d8b
  if ((fr==0)) goto L_00546d8b;
  // 0x546d7f: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x546d89: jmp 0x546db9
  goto L_00546db9;
L_00546d8b:;
  // 0x546d8b: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546d8e: call 0x60d8e0
  esp-=4; W32(esp,0x546d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546d93: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x546d99: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x546d9f: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x546da1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x546da3: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x546da5: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x546da7: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x546dad: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x546daf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x546db1: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x546db4: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x546db7: fstp st(0)
  y1=y1; (void)0;
L_00546db9:;
  // 0x546db9: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x546dbc: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x546dbf: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546dc2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546dc5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546dc8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546dcb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x546dce: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x546dd1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x546dd4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546dd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546dd8: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x546ddc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546ddd: call 0x60bf30
  esp-=4; W32(esp,0x546de2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546de2: fld dword ptr [edi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x546de5: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x546deb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546dee: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x546df0: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x546df4: fstp dword ptr [edi + 0x54]
  W32((uint32_t)(edi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x546df7: call 0x5414e0
  esp-=4; W32(esp,0x546dfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546dfc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x546dfd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546dfe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x546dff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546e02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00546e10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546e10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546e11: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x546e15: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546e18: cmp dword ptr [eax + 0xb8], 0xd
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546e1f: jne 0x546e2e
  if ((fa!=fb)) goto L_00546e2e;
  // 0x546e21: test byte ptr [0x715d0b8], 8
  { uint32_t r=R8((uint32_t)(0x715d0b8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x546e28: jne 0x546f60
  if ((fr!=0)) goto L_00546f60;
L_00546e2e:;
  // 0x546e2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546e2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546e30: call 0x5d5df0
  esp-=4; W32(esp,0x546e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546e35: fst dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1));
  // 0x546e38: fstp dword ptr [esi + 0xec]
  W32((uint32_t)(esi+0xecu), rt_u32f((float)y1)); (void)0;
  // 0x546e3e: call 0x464950
  esp-=4; W32(esp,0x546e43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e43: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x546e45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546e46: call 0x4651d0
  esp-=4; W32(esp,0x546e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e4b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546e4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546e50: je 0x546e60
  if ((fr==0)) goto L_00546e60;
  // 0x546e52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546e53: call 0x465150
  esp-=4; W32(esp,0x546e58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546e5b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546e5e: jne 0x546e86
  if ((fa!=fb)) goto L_00546e86;
L_00546e60:;
  // 0x546e60: call 0x465120
  esp-=4; W32(esp,0x546e65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546e67: jne 0x546e86
  if ((fr!=0)) goto L_00546e86;
  // 0x546e69: call 0x496b90
  esp-=4; W32(esp,0x546e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e6e: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x546e71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x546e73: je 0x546e7d
  if ((fr==0)) goto L_00546e7d;
  // 0x546e75: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x546e7b: jmp 0x546e83
  goto L_00546e83;
L_00546e7d:;
  // 0x546e7d: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
L_00546e83:;
  // 0x546e83: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_00546e86:;
  // 0x546e86: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546e89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546e8a: call 0x5d22e0
  esp-=4; W32(esp,0x546e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546e92: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x546e94: call 0x540510
  esp-=4; W32(esp,0x546e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00540510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546e99: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546e9c: mov eax, dword ptr [ecx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x546ea2: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546ea5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x546ea6: je 0x546eb2
  if ((fa==fb)) goto L_00546eb2;
  // 0x546ea8: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546eab: je 0x546eb2
  if ((fa==fb)) goto L_00546eb2;
  // 0x546ead: call 0x541780
  esp-=4; W32(esp,0x546eb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00541780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00546eb2:;
  // 0x546eb2: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x546eb5: mov ecx, dword ptr [esi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x546eb8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546ebb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546ebc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546ebd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546ebe: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x546ec0: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x546ec7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x546ec9: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x546ed0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546ed1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546ed2: call 0x4738a0
  esp-=4; W32(esp,0x546ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546ed7: movzx eax, word ptr [esi + 0x152]
  eax=(uint32_t)(R16((uint32_t)(esi+0x152u)));
  // 0x546ede: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546edf: call dword ptr [eax*4 + 0x6db738]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6db738u)); esp-=4; W32(esp,0x546ee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x546ee6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546ee9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x546eeb: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x546ef2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x546ef4: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x546efb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546efc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546efd: call 0x488370
  esp-=4; W32(esp,0x546f02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546f02: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546f05: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x546f0b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546f0e: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x546f11: jne 0x546f31
  if ((fa!=fb)) goto L_00546f31;
  // 0x546f13: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x546f15: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x546f1c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x546f1e: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x546f25: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x546f27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x546f28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x546f29: call 0x4883e0
  esp-=4; W32(esp,0x546f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546f2e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00546f31:;
  // 0x546f31: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546f34: fld dword ptr [esi + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x54u))));
  // 0x546f37: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x546f3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546f3e: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x546f41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546f42: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x546f46: call 0x60bf30
  esp-=4; W32(esp,0x546f4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546f4b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546f4e: fld dword ptr [eax + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x64u))));
  // 0x546f51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546f54: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x546f58: fstp dword ptr [eax + 0x64]
  W32((uint32_t)(eax+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x546f5b: call 0x53fdf0
  esp-=4; W32(esp,0x546f60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00546f60:;
  // 0x546f60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x546f61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00546f70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x546f70: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x546f71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546f72: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x546f76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x546f77: push 0x546e10
  { uint32_t v=0x546e10u; esp-=4; W32(esp,v); }
  // 0x546f7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546f7d: call 0x4a38b0
  esp-=4; W32(esp,0x546f82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546f82: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x546f84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x546f85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x546f86: call 0x5d2550
  esp-=4; W32(esp,0x546f8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546f8b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546f8e: push 0x53f520
  { uint32_t v=0x53f520u; esp-=4; W32(esp,v); }
  // 0x546f93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x546f94: call 0x474180
  esp-=4; W32(esp,0x546f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x546f99: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546f9c: mov word ptr [esi + 0x156], bx
  W16((uint32_t)(esi+0x156u),(ebx&0xffffu));
  // 0x546fa3: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x546fa6: mov dword ptr [ecx + 0x118], ebx
  W32((uint32_t)(ecx+0x118u),ebx);
  // 0x546fac: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x546faf: mov dword ptr [edx + 0x114], ebx
  W32((uint32_t)(edx+0x114u),ebx);
  // 0x546fb5: mov edi, 0x3f800000
  edi=(uint32_t)(0x3f800000u);
  // 0x546fba: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x546fbd: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x546fc0: mov dword ptr [esi + 0x68], edi
  W32((uint32_t)(esi+0x68u),edi);
  // 0x546fc3: mov dword ptr [esi + 0x54], 0x447a0000
  W32((uint32_t)(esi+0x54u),0x447a0000u);
  // 0x546fca: mov dword ptr [esi + 0x60], 0x42fa0000
  W32((uint32_t)(esi+0x60u),0x42fa0000u);
  // 0x546fd1: mov dword ptr [esi + 0x74], 0x439c4000
  W32((uint32_t)(esi+0x74u),0x439c4000u);
  // 0x546fd8: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
  // 0x546fdb: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x546fde: mov dword ptr [esi + 0x30], 0x42480000
  W32((uint32_t)(esi+0x30u),0x42480000u);
  // 0x546fe5: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x546fe8: mov byte ptr [esi + 0x128], bl
  W8((uint32_t)(esi+0x128u),(ebx&0xffu));
  // 0x546fee: mov dword ptr [esi + 0x84], ebx
  W32((uint32_t)(esi+0x84u),ebx);
  // 0x546ff4: call 0x60bc10
  esp-=4; W32(esp,0x546ff9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x546ff9: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x546fff: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x547002: fsubr dword ptr [0x694c70]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c70u))); y1=v-y1; }
  // 0x547008: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x54700e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x547011: mov ecx, dword ptr [eax + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x547017: mov dword ptr [eax + 0x180], ecx
  W32((uint32_t)(eax+0x180u),ecx);
  // 0x54701d: call 0x60bc10
  esp-=4; W32(esp,0x547022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547022: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x547028: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x54702b: mov dword ptr [esi + 0xd0], ebx
  W32((uint32_t)(esi+0xd0u),ebx);
  // 0x547031: fsubr dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=v-y1; }
  // 0x547037: mov byte ptr [esi + 0x12b], 6
  W8((uint32_t)(esi+0x12bu),0x6u);
  // 0x54703e: mov dword ptr [esi + 0xbc], edi
  W32((uint32_t)(esi+0xbcu),edi);
  // 0x547044: mov byte ptr [esi + 0x12e], bl
  W8((uint32_t)(esi+0x12eu),(ebx&0xffu));
  // 0x54704a: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x547050: mov dword ptr [esi + 0xd8], 0x40400000
  W32((uint32_t)(esi+0xd8u),0x40400000u);
  // 0x54705a: mov dword ptr [esi + 0xdc], 0x40400000
  W32((uint32_t)(esi+0xdcu),0x40400000u);
  // 0x547064: mov byte ptr [esi + 0x132], bl
  W8((uint32_t)(esi+0x132u),(ebx&0xffu));
  // 0x54706a: mov byte ptr [esi + 0x131], bl
  W8((uint32_t)(esi+0x131u),(ebx&0xffu));
  // 0x547070: call 0x60c370
  esp-=4; W32(esp,0x547075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547075: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x547078: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54707a: je 0x54724b
  if ((fa==fb)) goto L_0054724b;
  // 0x547080: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547081: je 0x5471a5
  if (zf) goto L_005471a5;
  // 0x547087: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547088: je 0x547138
  if (zf) goto L_00547138;
  // 0x54708e: call 0x60bc10
  esp-=4; W32(esp,0x547093u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547093: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x547099: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x54709f: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x5470a5: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x5470a8: call 0x60bc10
  esp-=4; W32(esp,0x5470adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5470ad: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x5470b3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5470b6: mov dword ptr [esi + 0x80], 0x3f666666
  W32((uint32_t)(esi+0x80u),0x3f666666u);
  // 0x5470c0: mov byte ptr [esi + 0x129], 1
  W8((uint32_t)(esi+0x129u),0x1u);
  // 0x5470c7: fadd dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); y1=y1+v; }
  // 0x5470cd: mov dword ptr [esi + 0x88], 0x3f000000
  W32((uint32_t)(esi+0x88u),0x3f000000u);
  // 0x5470d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5470d8: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5470de: fstp dword ptr [esi + 0xb0]
  W32((uint32_t)(esi+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x5470e4: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x5470ea: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5470f0: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5470f6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5470f9: mov edx, dword ptr [eax + 0x184]
  edx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5470ff: mov dword ptr [eax + 0x180], edx
  W32((uint32_t)(eax+0x180u),edx);
  // 0x547105: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x54710b: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x547111: mov dword ptr [esi + 0xa4], 0x40400000
  W32((uint32_t)(esi+0xa4u),0x40400000u);
  // 0x54711b: mov dword ptr [esi + 0xa8], 0x41200000
  W32((uint32_t)(esi+0xa8u),0x41200000u);
  // 0x547125: mov dword ptr [esi + 0xd4], 0x41c80000
  W32((uint32_t)(esi+0xd4u),0x41c80000u);
  // 0x54712f: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x547135: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547136: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x547137: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00547138:;
  // 0x547138: call 0x60bc10
  esp-=4; W32(esp,0x54713du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54713d: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x547143: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x547149: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x54714f: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x547152: call 0x60bc10
  esp-=4; W32(esp,0x547157u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547157: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x54715d: mov ecx, 0x3f4ccccd
  ecx=(uint32_t)(0x3f4ccccdu);
  // 0x547162: mov dword ptr [esi + 0xa4], edi
  W32((uint32_t)(esi+0xa4u),edi);
  // 0x547168: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x547169: fadd dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); y1=y1+v; }
  // 0x54716f: mov dword ptr [esi + 0x80], ecx
  W32((uint32_t)(esi+0x80u),ecx);
  // 0x547175: mov byte ptr [esi + 0x129], 1
  W8((uint32_t)(esi+0x129u),0x1u);
  // 0x54717c: mov dword ptr [esi + 0x88], ecx
  W32((uint32_t)(esi+0x88u),ecx);
  // 0x547182: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x547188: mov dword ptr [esi + 0xa8], 0x40a00000
  W32((uint32_t)(esi+0xa8u),0x40a00000u);
  // 0x547192: mov dword ptr [esi + 0xd4], 0x41a00000
  W32((uint32_t)(esi+0xd4u),0x41a00000u);
  // 0x54719c: fstp dword ptr [esi + 0xb0]
  W32((uint32_t)(esi+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x5471a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5471a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5471a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005471a5:;
  // 0x5471a5: call 0x60bc10
  esp-=4; W32(esp,0x5471aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5471aa: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x5471b0: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x5471b6: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x5471bc: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x5471bf: call 0x60bc10
  esp-=4; W32(esp,0x5471c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5471c4: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x5471ca: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5471cd: mov byte ptr [esi + 0x129], bl
  W8((uint32_t)(esi+0x129u),(ebx&0xffu));
  // 0x5471d3: mov dword ptr [esi + 0x88], 0x3fc00000
  W32((uint32_t)(esi+0x88u),0x3fc00000u);
  // 0x5471dd: fadd dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); y1=y1+v; }
  // 0x5471e3: mov ecx, 0x3f4ccccd
  ecx=(uint32_t)(0x3f4ccccdu);
  // 0x5471e8: mov dword ptr [esi + 0x80], ecx
  W32((uint32_t)(esi+0x80u),ecx);
  // 0x5471ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5471ef: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5471f5: fstp dword ptr [esi + 0xb0]
  W32((uint32_t)(esi+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x5471fb: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x547201: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x547207: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x54720d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x547210: mov edx, dword ptr [eax + 0x184]
  edx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x547216: mov dword ptr [eax + 0x180], edx
  W32((uint32_t)(eax+0x180u),edx);
  // 0x54721c: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x547222: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x547228: mov dword ptr [esi + 0xa4], ecx
  W32((uint32_t)(esi+0xa4u),ecx);
  // 0x54722e: mov dword ptr [esi + 0xa8], 0x40000000
  W32((uint32_t)(esi+0xa8u),0x40000000u);
  // 0x547238: mov dword ptr [esi + 0xd4], 0x41700000
  W32((uint32_t)(esi+0xd4u),0x41700000u);
  // 0x547242: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x547248: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547249: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54724a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054724b:;
  // 0x54724b: call 0x60bc10
  esp-=4; W32(esp,0x547250u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547250: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x547256: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x54725c: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x547262: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x547265: call 0x60bc10
  esp-=4; W32(esp,0x54726au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54726a: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x547270: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x547273: mov byte ptr [esi + 0x129], bl
  W8((uint32_t)(esi+0x129u),(ebx&0xffu));
  // 0x547279: mov dword ptr [esi + 0x80], 0x3f333333
  W32((uint32_t)(esi+0x80u),0x3f333333u);
  // 0x547283: fadd dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); y1=y1+v; }
  // 0x547289: mov dword ptr [esi + 0x88], 0x40000000
  W32((uint32_t)(esi+0x88u),0x40000000u);
  // 0x547293: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x547294: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x54729a: fstp dword ptr [esi + 0xb0]
  W32((uint32_t)(esi+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x5472a0: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x5472a6: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5472ac: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5472b2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5472b5: mov ecx, dword ptr [eax + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5472bb: mov dword ptr [eax + 0x180], ecx
  W32((uint32_t)(eax+0x180u),ecx);
  // 0x5472c1: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x5472c7: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5472cd: mov eax, 0x3f000000
  eax=(uint32_t)(0x3f000000u);
  // 0x5472d2: mov dword ptr [esi + 0xa4], eax
  W32((uint32_t)(esi+0xa4u),eax);
  // 0x5472d8: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x5472de: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x5472e4: mov dword ptr [esi + 0xd4], 0x41200000
  W32((uint32_t)(esi+0xd4u),0x41200000u);
  // 0x5472ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5472ef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5472f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005473b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5473b0: add eax, 0xffffec33
  { uint32_t a=eax, b=0xffffec33u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5473b5: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5473b8: ja 0x5473cb
  if ((fa>fb)) goto L_005473cb;
  // 0x5473ba: movzx eax, byte ptr [eax + 0x5473e0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5473e0u)));
  // 0x5473c1: jmp dword ptr [eax*4 + 0x5473d4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5473d4u)); switch (t) { case 0x5473c8u: goto L_005473c8; case 0x5473cbu: goto L_005473cb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005473c8:;
  // 0x5473c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5473ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005473cb:;
  // 0x5473cb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5473d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547400: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x547404: mov ax, word ptr [ecx + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x64u)))&0xffffu);
  // 0x547408: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54740c: jne 0x547415
  if ((fa!=fb)) goto L_00547415;
  // 0x54740e: mov word ptr [ecx + 0x64], 1
  W16((uint32_t)(ecx+0x64u),0x1u);
  // 0x547414: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00547415:;
  // 0x547415: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547419: jne 0x547421
  if ((fa!=fb)) goto L_00547421;
  // 0x54741b: mov word ptr [ecx + 0x64], 3
  W16((uint32_t)(ecx+0x64u),0x3u);
L_00547421:;
  // 0x547421: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547430: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x547434: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x547437: cmp dword ptr [eax + 0xb8], 2
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54743e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54743f: jne 0x54744d
  if ((fa!=fb)) goto L_0054744d;
  // 0x547441: mov edx, 0x154
  edx=(uint32_t)(0x154u);
  // 0x547446: mov esi, 0x150
  esi=(uint32_t)(0x150u);
  // 0x54744b: jmp 0x547457
  goto L_00547457;
L_0054744d:;
  // 0x54744d: mov edx, 0xe7
  edx=(uint32_t)(0xe7u);
  // 0x547452: mov esi, 0xe3
  esi=(uint32_t)(0xe3u);
L_00547457:;
  // 0x547457: mov ax, word ptr [ecx + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x64u)))&0xffffu);
  // 0x54745b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54745f: jne 0x547473
  if ((fa!=fb)) goto L_00547473;
  // 0x547461: mov ecx, dword ptr [ecx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x80u)));
  // 0x547467: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547468: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547469: call 0x46b270
  esp-=4; W32(esp,0x54746eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54746e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547471: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547472: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00547473:;
  // 0x547473: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547477: jne 0x547489
  if ((fa!=fb)) goto L_00547489;
  // 0x547479: mov edx, dword ptr [ecx + 0x80]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x80u)));
  // 0x54747f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547480: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547481: call 0x46b270
  esp-=4; W32(esp,0x547486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547486: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00547489:;
  // 0x547489: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54748a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547490(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547490: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547491: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x547495: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x547498: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54749a: jne 0x547525
  if ((fr!=0)) goto L_00547525;
  // 0x5474a0: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x5474a6: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5474a9: je 0x547525
  if ((fr==0)) goto L_00547525;
  // 0x5474ab: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x5474b1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5474b7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5474b9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5474bc: jp 0x547505
  if (pf) goto L_00547505;
  // 0x5474be: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x5474c5: call 0x5473b0
  esp-=4; W32(esp,0x5474cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005473b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5474ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5474cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5474cd: jne 0x5474f8
  if ((fr!=0)) goto L_005474f8;
  // 0x5474cf: call 0x473b20
  esp-=4; W32(esp,0x5474d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5474d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5474d5: push 0x71c878
  { uint32_t v=0x71c878u; esp-=4; W32(esp,v); }
L_005474da:;
  // 0x5474da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5474dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5474de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5474df: call 0x474260
  esp-=4; W32(esp,0x5474e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5474e4: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5474e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5474e7: call 0x475370
  esp-=4; W32(esp,0x5474ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5474ec: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5474ef: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5474f2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5474f3: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x5474f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5474f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005474f8:;
  // 0x5474f8: call 0x473b20
  esp-=4; W32(esp,0x5474fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5474fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5474fe: push 0x71c884
  { uint32_t v=0x71c884u; esp-=4; W32(esp,v); }
  // 0x547503: jmp 0x5474da
  goto L_005474da;
L_00547505:;
  // 0x547505: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547506: call 0x473b20
  esp-=4; W32(esp,0x54750bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54750b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54750c: push 0x71c7a0
  { uint32_t v=0x71c7a0u; esp-=4; W32(esp,v); }
  // 0x547511: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547513: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547515: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547516: call 0x474260
  esp-=4; W32(esp,0x54751bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54751b: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x54751e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547521: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547522: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_00547525:;
  // 0x547525: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547526: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547530: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547531: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x547535: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x547538: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54753a: jne 0x54756f
  if ((fr!=0)) goto L_0054756f;
  // 0x54753c: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x547542: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547545: je 0x54756f
  if ((fr==0)) goto L_0054756f;
  // 0x547547: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547548: call 0x473b20
  esp-=4; W32(esp,0x54754du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54754d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54754e: push 0x71c884
  { uint32_t v=0x71c884u; esp-=4; W32(esp,v); }
  // 0x547553: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547555: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547557: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547558: call 0x474260
  esp-=4; W32(esp,0x54755du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54755d: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x54755f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547560: call 0x475370
  esp-=4; W32(esp,0x547565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547565: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x547568: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54756b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54756c: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_0054756f:;
  // 0x54756f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547570: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005475c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5475c0: movzx eax, word ptr [esi + 0xb0]
  eax=(uint32_t)(R16((uint32_t)(esi+0xb0u)));
  // 0x5475c7: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5475cd: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5475d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5475d1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5475d3: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5475d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5475d6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5475d9: je 0x54761a
  if ((fa==fb)) goto L_0054761a;
  // 0x5475db: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5475dc: je 0x54771c
  if (zf) goto L_0054771c;
  // 0x5475e2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5475e3: jne 0x547626
  if (!zf) goto L_00547626;
  // 0x5475e5: fstp st(0)
  y1=y1; (void)0;
  // 0x5475e7: call 0x60d8e0
  esp-=4; W32(esp,0x5475ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5475ec: fsubr dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); y1=v-y1; }
  // 0x5475f2: fst dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1));
  // 0x5475f8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5475fe: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x547604: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x547606: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547609: jp 0x547626
  if (pf) goto L_00547626;
  // 0x54760b: fstp st(0)
  y1=y1; (void)0;
  // 0x54760d: mov word ptr [esi + 0xb0], bx
  W16((uint32_t)(esi+0xb0u),(ebx&0xffffu));
  // 0x547614: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0054761a:;
  // 0x54761a: mov dword ptr [esi + 0xa8], ebx
  W32((uint32_t)(esi+0xa8u),ebx);
  // 0x547620: mov dword ptr [esi + 0xac], ebx
  W32((uint32_t)(esi+0xacu),ebx);
L_00547626:;
  // 0x547626: fld dword ptr [edi + 0x180]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54762c: fdiv dword ptr [edi + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x184u))); y2=y2/v; }
  // 0x547632: fld st(0)
  { double v=y2; y3=(v); }
  // 0x547634: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x547636: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x54763a: fstp st(0)
  y2=y2; (void)0;
  // 0x54763c: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x547640: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y2=y2*v; }
  // 0x547646: fsubr dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=v-y2; }
  // 0x54764c: call 0x662c40
  esp-=4; W32(esp,0x547651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547651: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x547655: fmul dword ptr [0x69081c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69081cu))); y2=y2*v; }
  // 0x54765b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x54765f: fsubr dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=v-y2; }
  // 0x547665: call 0x662c40
  esp-=4; W32(esp,0x54766au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54766a: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x54766e: fmul dword ptr [0x694c74]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c74u))); y2=y2*v; }
  // 0x547674: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x547678: fsubr dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=v-y2; }
  // 0x54767e: call 0x662c40
  esp-=4; W32(esp,0x547683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547683: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x547687: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x54768d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x547691: fadd dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2+v; }
  // 0x547697: call 0x662c40
  esp-=4; W32(esp,0x54769cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54769c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5476a0: fild dword ptr [esp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5476a4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5476a6: fmul dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y2=y2*v; }
  // 0x5476ac: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5476ae: call 0x662c40
  esp-=4; W32(esp,0x5476b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5476b3: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5476b7: movzx eax, word ptr [edi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(edi+0x82u)));
  // 0x5476be: movzx ecx, word ptr [edi + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(edi+0x80u)));
  // 0x5476c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5476c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5476c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5476c9: call 0x438ed0
  esp-=4; W32(esp,0x5476ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00438ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5476ce: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5476d2: fmul dword ptr [0x68ec0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec0cu))); y1=y1*v; }
  // 0x5476d8: fsubr dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=v-y1; }
  // 0x5476de: call 0x662c40
  esp-=4; W32(esp,0x5476e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5476e3: movzx edx, word ptr [edi + 0x82]
  edx=(uint32_t)(R16((uint32_t)(edi+0x82u)));
  // 0x5476ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5476eb: movzx eax, word ptr [edi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(edi+0x80u)));
  // 0x5476f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5476f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5476f4: call 0x438f90
  esp-=4; W32(esp,0x5476f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00438f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5476f9: movzx edx, word ptr [edi + 0x82]
  edx=(uint32_t)(R16((uint32_t)(edi+0x82u)));
  // 0x547700: movzx eax, word ptr [edi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(edi+0x80u)));
  // 0x547707: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x54770b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54770c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54770d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54770e: call 0x439420
  esp-=4; W32(esp,0x547713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547713: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547716: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x547717: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x547718: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54771b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054771c:;
  // 0x54771c: fstp st(0)
  y1=y1; (void)0;
  // 0x54771e: call 0x60d8e0
  esp-=4; W32(esp,0x547723u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547723: fadd dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); y1=y1+v; }
  // 0x547729: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x54772f: fst dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1));
  // 0x547735: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x547737: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54773a: jne 0x547626
  if ((fr!=0)) goto L_00547626;
  // 0x547740: inc word ptr [esi + 0xb0]
  { uint32_t r=(R16((uint32_t)(esi+0xb0u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xb0u),r); }
  // 0x547747: fstp st(0)
  y1=y1; (void)0;
  // 0x547749: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x54774f: mov dword ptr [esi + 0xac], 0x40000000
  W32((uint32_t)(esi+0xacu),0x40000000u);
  // 0x547759: jmp 0x547626
  goto L_00547626;
}

void F_005477a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5477a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5477a1: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5477a4: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x5477aa: add esi, 0x134
  { uint32_t a=esi, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5477b0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5477b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5477b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5477bb: jne 0x547827
  if ((fr!=0)) goto L_00547827;
  // 0x5477bd: call 0x60d8e0
  esp-=4; W32(esp,0x5477c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5477c2: fmul dword ptr [edi + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8cu))); y1=y1*v; }
  // 0x5477c8: fadd dword ptr [esi + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4cu))); y1=y1+v; }
  // 0x5477cb: fst dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1));
  // 0x5477ce: fcomp dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5477d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5477d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5477d6: jne 0x5477de
  if ((fr!=0)) goto L_005477de;
  // 0x5477d8: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x5477db: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
L_005477de:;
  // 0x5477de: call 0x60d8e0
  esp-=4; W32(esp,0x5477e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5477e3: fcom dword ptr [edi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x98u))); rt_fcom(c, y1, v);  }
  // 0x5477e9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5477eb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5477ee: jp 0x547800
  if (pf) goto L_00547800;
  // 0x5477f0: fld dword ptr [edi + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x98u))));
  // 0x5477f6: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5477f8: fstp dword ptr [edi + 0x98]
  W32((uint32_t)(edi+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x5477fe: jmp 0x54780a
  goto L_0054780a;
L_00547800:;
  // 0x547800: mov dword ptr [edi + 0x98], 0
  W32((uint32_t)(edi+0x98u),0x0u);
L_0054780a:;
  // 0x54780a: fstp st(0)
  y1=y1; (void)0;
  // 0x54780c: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x54780f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547815: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547817: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54781a: jne 0x547827
  if ((fr!=0)) goto L_00547827;
  // 0x54781c: call 0x60d8e0
  esp-=4; W32(esp,0x547821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547821: fsubr dword ptr [edi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x6cu))); y1=v-y1; }
  // 0x547824: fstp dword ptr [edi + 0x6c]
  W32((uint32_t)(edi+0x6cu), rt_u32f((float)y1)); (void)0;
L_00547827:;
  // 0x547827: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547828: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547840: cmp word ptr [eax + 0x156], 2
  { uint32_t a=R16((uint32_t)(eax+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547848: je 0x54785a
  if ((fa==fb)) goto L_0054785a;
  // 0x54784a: mov word ptr [eax + 0x156], 1
  W16((uint32_t)(eax+0x156u),0x1u);
  // 0x547853: mov dword ptr [eax + 0x68], 0
  W32((uint32_t)(eax+0x68u),0x0u);
L_0054785a:;
  // 0x54785a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005478a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5478a0: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x5478a6: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5478ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5478ae: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5478b1: jne 0x5478d5
  if ((fr!=0)) goto L_005478d5;
  // 0x5478b3: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x5478b9: mov dword ptr [ecx + 0xa0], 0
  W32((uint32_t)(ecx+0xa0u),0x0u);
  // 0x5478c3: fsub dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); y1=y1-v; }
  // 0x5478c9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5478ce: fstp dword ptr [ecx + 0x98]
  W32((uint32_t)(ecx+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x5478d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005478d5:;
  // 0x5478d5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5478d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005478e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5478e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5478e1: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x5478e7: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5478ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5478ef: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5478f2: je 0x54790b
  if ((fr==0)) goto L_0054790b;
  // 0x5478f4: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x5478fa: fcomp dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547900: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547902: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547905: je 0x54790b
  if ((fr==0)) goto L_0054790b;
  // 0x547907: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547909: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x54790a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054790b:;
  // 0x54790b: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x547911: fsub dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); y1=y1-v; }
  // 0x547917: fst dword ptr [ecx + 0xa0]
  W32((uint32_t)(ecx+0xa0u), rt_u32f((float)y1));
  // 0x54791d: fld dword ptr [ecx + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xa4u))));
  // 0x547923: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x547925: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x547929: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x54792d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54792f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547932: jne 0x54793e
  if ((fr!=0)) goto L_0054793e;
  // 0x547934: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x547938: mov dword ptr [ecx + 0xa0], eax
  W32((uint32_t)(ecx+0xa0u),eax);
L_0054793e:;
  // 0x54793e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x547943: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x547944: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547950: movzx eax, word ptr [ecx + 0x152]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x152u)));
  // 0x547957: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x547959: jl 0x54796b
  if ((((fr>>31)&1u))) goto L_0054796b;
  // 0x54795b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54795e: jg 0x54796b
  if (((int32_t)fa>(int32_t)fb)) goto L_0054796b;
  // 0x547960: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x547962: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547963: call 0x5d2550
  esp-=4; W32(esp,0x547968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547968: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0054796b:;
  // 0x54796b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547970: cmp word ptr [eax + 0x152], 5
  { uint32_t a=R16((uint32_t)(eax+0x152u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547978: jne 0x547981
  if ((fa!=fb)) goto L_00547981;
  // 0x54797a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54797b: call 0x4a3250
  esp-=4; W32(esp,0x547980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547980: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00547981:;
  // 0x547981: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005479b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5479b0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5479b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5479b5: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x5479bb: fstp dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x5479c1: call 0x60bae0
  esp-=4; W32(esp,0x5479c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5479c6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5479c9: call 0x60baa0
  esp-=4; W32(esp,0x5479ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5479ce: fstp dword ptr [esi + 0x124]
  W32((uint32_t)(esi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x5479d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5479d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005479e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5479e0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5479e3: cmp dword ptr [eax + 0xb8], 2
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5479ea: jne 0x547a1c
  if ((fa!=fb)) goto L_00547a1c;
  // 0x5479ec: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5479f0: mov word ptr [ecx + 0xb0], 1
  W16((uint32_t)(ecx+0xb0u),0x1u);
  // 0x5479f9: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5479ff: fst dword ptr [ecx + 0xa8]
  W32((uint32_t)(ecx+0xa8u), rt_u32f((float)y1));
  // 0x547a05: fcomp dword ptr [0x690030]
  { double v=(double)rt_f32(R32((uint32_t)(0x690030u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547a0b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547a0d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547a10: jne 0x547a1c
  if ((fr!=0)) goto L_00547a1c;
  // 0x547a12: mov dword ptr [ecx + 0xa8], 0x42340000
  W32((uint32_t)(ecx+0xa8u),0x42340000u);
L_00547a1c:;
  // 0x547a1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547a20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547a20: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x547a23: cmp dword ptr [eax + 0xb8], 2
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547a2a: jne 0x547a62
  if ((fa!=fb)) goto L_00547a62;
  // 0x547a2c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x547a30: mov word ptr [ecx + 0xb0], 1
  W16((uint32_t)(ecx+0xb0u),0x1u);
  // 0x547a39: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x547a3f: fadd dword ptr [ecx + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa8u))); y1=y1+v; }
  // 0x547a45: fst dword ptr [ecx + 0xa8]
  W32((uint32_t)(ecx+0xa8u), rt_u32f((float)y1));
  // 0x547a4b: fcomp dword ptr [0x690030]
  { double v=(double)rt_f32(R32((uint32_t)(0x690030u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547a51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547a53: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547a56: jne 0x547a62
  if ((fr!=0)) goto L_00547a62;
  // 0x547a58: mov dword ptr [ecx + 0xa8], 0x42340000
  W32((uint32_t)(ecx+0xa8u),0x42340000u);
L_00547a62:;
  // 0x547a62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547a70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547a70: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x547a73: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x547a76: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x547a79: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x547a7c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x547a7f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x547a82: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x547a85: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x547a88: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547a8b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x547a8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547a8f: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x547a93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547a94: call 0x60bf30
  esp-=4; W32(esp,0x547a99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547a99: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x547a9f: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x547aa3: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x547aa6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547aa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547ad0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547ad0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547ad3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547ad4: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x547ad8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x547ada: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x547add: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x547ae0: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x547ae6: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x547ae8: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x547aec: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x547aee: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x547af2: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x547af5: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x547af9: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x547aff: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x547b03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547b04: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x547b08: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x547b0c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x547b10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547b11: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x547b15: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x547b19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547b1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547b1c: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x547b24: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x547b2c: call 0x4b1e60
  esp-=4; W32(esp,0x547b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547b31: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x547b35: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547b38: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547b3b: jne 0x547b62
  if ((fa!=fb)) goto L_00547b62;
  // 0x547b3d: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x547b41: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x547b45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547b46: lea eax, [esi + 0x100]
  eax=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x547b4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547b4d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x547b50: call 0x60bf30
  esp-=4; W32(esp,0x547b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547b55: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x547b59: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547b5c: mov dword ptr [esi + 0x110], ecx
  W32((uint32_t)(esi+0x110u),ecx);
L_00547b62:;
  // 0x547b62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x547b63: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547b66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547bd0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547bd2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547bd3: call 0x4b5ef0
  esp-=4; W32(esp,0x547bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547bd8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547bda: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x547bdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547bde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547bdf: call 0x4b5f10
  esp-=4; W32(esp,0x547be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547be4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x547be6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547be7: call 0x4b5ef0
  esp-=4; W32(esp,0x547becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547bec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x547bee: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x547bf0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547bf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547bf3: call 0x4b5f10
  esp-=4; W32(esp,0x547bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547bf8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x547bfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547bfb: call 0x4b5ef0
  esp-=4; W32(esp,0x547c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547c00: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x547c02: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x547c04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547c06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547c07: call 0x4b5f10
  esp-=4; W32(esp,0x547c0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547c0c: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547c0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547c50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547c50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547c51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547c52: call 0x5d2f90
  esp-=4; W32(esp,0x547c57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547c57: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x547c5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547c60: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x547c62: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547c65: jp 0x547c7c
  if (pf) goto L_00547c7c;
  // 0x547c67: fchs 
  y1=-y1;
  // 0x547c69: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547c6f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547c71: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547c74: jp 0x547c7e
  if (pf) goto L_00547c7e;
  // 0x547c76: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x547c7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00547c7c:;
  // 0x547c7c: fstp st(0)
  y1=y1; (void)0;
L_00547c7e:;
  // 0x547c7e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547c80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547c90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547c92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547c93: call 0x4b5ef0
  esp-=4; W32(esp,0x547c98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547c98: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547c9a: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x547c9c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547c9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547c9f: call 0x4b5f10
  esp-=4; W32(esp,0x547ca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547ca4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x547ca6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547ca7: call 0x4b5ef0
  esp-=4; W32(esp,0x547cacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547cac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x547cae: push 0x59
  { uint32_t v=0x59u; esp-=4; W32(esp,v); }
  // 0x547cb0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547cb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547cb3: call 0x4b5f10
  esp-=4; W32(esp,0x547cb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547cb8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547cbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547cc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547cc0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547cc3: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x547cc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547cc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547cc9: call 0x60bf30
  esp-=4; W32(esp,0x547cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547cce: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x547cd2: mov ecx, dword ptr [esi + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x124u)));
  // 0x547cd8: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x547cde: push 0x443b8000
  { uint32_t v=0x443b8000u; esp-=4; W32(esp,v); }
  // 0x547ce3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547ce4: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x547ce8: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x547cec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547ced: call 0x60bba0
  esp-=4; W32(esp,0x547cf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547cf2: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x547cf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547cf7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x547cfb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547cfc: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x547d00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547d01: call 0x60bee0
  esp-=4; W32(esp,0x547d06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547d06: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x547d0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547d0b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x547d0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547d10: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x547d14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547d15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547d16: call 0x5d25d0
  esp-=4; W32(esp,0x547d1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d25d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547d1b: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x547d1f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547d22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x547d24: jne 0x547d6a
  if ((fr!=0)) goto L_00547d6a;
  // 0x547d26: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x547d2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547d2b: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x547d2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547d30: call 0x60bf30
  esp-=4; W32(esp,0x547d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547d35: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x547d39: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x547d3f: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x547d43: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547d44: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x547d48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547d49: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x547d4d: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x547d51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x547d52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x547d53: call 0x4b1e60
  esp-=4; W32(esp,0x547d58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x547d58: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x547d5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547d5e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547d61: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x547d63: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x547d66: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547d69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00547d6a:;
  // 0x547d6a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x547d6f: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547d72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547d80: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547d88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x547d89: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x547d8c: jne 0x547db4
  if ((fa!=fb)) goto L_00547db4;
  // 0x547d8e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x547d90: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x547d91: call 0x5d2210
  esp-=4; W32(esp,0x547d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547d96: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547d99: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x547da3: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x547dad: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00547db4:;
  // 0x547db4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x547db5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547dc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547dc0: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x547dc6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547dca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547dcc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547dcf: jne 0x547e01
  if ((fr!=0)) goto L_00547e01;
  // 0x547dd1: call 0x60d8e0
  esp-=4; W32(esp,0x547dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547dd6: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x547dda: fsubr dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=v-y1; }
  // 0x547de0: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x547de6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547dea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547dec: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547def: jp 0x547e31
  if (pf) goto L_00547e31;
  // 0x547df1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x547df5: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x547dfb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x547e00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00547e01:;
  // 0x547e01: call 0x60d8e0
  esp-=4; W32(esp,0x547e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x547e06: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x547e0a: fadd dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1+v; }
  // 0x547e10: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x547e16: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x547e1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x547e1c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x547e1f: jne 0x547e31
  if ((fr!=0)) goto L_00547e31;
  // 0x547e21: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x547e25: mov dword ptr [esi + 0x118], ecx
  W32((uint32_t)(esi+0x118u),ecx);
  // 0x547e2b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x547e30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00547e31:;
  // 0x547e31: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x547e33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00547f10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547f10: cmp dword ptr [ecx + 0xb8], 2
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547f17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547f19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547f1b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x547f20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547f21: jne 0x547f36
  if ((fa!=fb)) goto L_00547f36;
  // 0x547f23: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x547f27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547f28: push 0x151
  { uint32_t v=0x151u; esp-=4; W32(esp,v); }
  // 0x547f2d: call 0x46cdf0
  esp-=4; W32(esp,0x547f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547f32: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547f35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00547f36:;
  // 0x547f36: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x547f3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547f3b: push 0xe4
  { uint32_t v=0xe4u; esp-=4; W32(esp,v); }
  // 0x547f40: call 0x46cdf0
  esp-=4; W32(esp,0x547f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547f45: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547f48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547f50: cmp dword ptr [ecx + 0xb8], 2
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547f57: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547f59: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547f5b: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x547f60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547f61: jne 0x547f76
  if ((fa!=fb)) goto L_00547f76;
  // 0x547f63: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x547f67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547f68: push 0x152
  { uint32_t v=0x152u; esp-=4; W32(esp,v); }
  // 0x547f6d: call 0x46cdf0
  esp-=4; W32(esp,0x547f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547f72: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547f75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00547f76:;
  // 0x547f76: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x547f7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547f7b: push 0xe5
  { uint32_t v=0xe5u; esp-=4; W32(esp,v); }
  // 0x547f80: call 0x46cdf0
  esp-=4; W32(esp,0x547f85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547f85: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547f88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00547fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x547fd0: cmp dword ptr [ecx + 0xb8], 2
  { uint32_t a=R32((uint32_t)(ecx+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x547fd7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547fd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x547fdb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x547fe0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547fe1: jne 0x547ff6
  if ((fa!=fb)) goto L_00547ff6;
  // 0x547fe3: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x547fe7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x547fe8: push 0x14e
  { uint32_t v=0x14eu; esp-=4; W32(esp,v); }
  // 0x547fed: call 0x46cdf0
  esp-=4; W32(esp,0x547ff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x547ff2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x547ff5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00547ff6:;
  // 0x547ff6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x547ffa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x547ffb: push 0xe1
  { uint32_t v=0xe1u; esp-=4; W32(esp,v); }
  // 0x548000: call 0x46cdf0
  esp-=4; W32(esp,0x548005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x548005: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00548010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548010: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x548013: cmp dword ptr [eax + 0xb8], 2
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54801a: jne 0x548028
  if ((fa!=fb)) goto L_00548028;
  // 0x54801c: mov ecx, 0x154
  ecx=(uint32_t)(0x154u);
  // 0x548021: mov edx, 0x150
  edx=(uint32_t)(0x150u);
  // 0x548026: jmp 0x548032
  goto L_00548032;
L_00548028:;
  // 0x548028: mov ecx, 0xe7
  ecx=(uint32_t)(0xe7u);
  // 0x54802d: mov edx, 0xe3
  edx=(uint32_t)(0xe3u);
L_00548032:;
  // 0x548032: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548033: movzx edi, word ptr [esi + 0x64]
  edi=(uint32_t)(R16((uint32_t)(esi+0x64u)));
  // 0x548037: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x548038: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54803b: ja 0x5480de
  if ((fa>fb)) goto L_005480de;
  // 0x548041: jmp dword ptr [edi*4 + 0x5480e0]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5480e0u)); switch (t) { case 0x548048u: goto L_00548048; case 0x548073u: goto L_00548073; case 0x548094u: goto L_00548094; case 0x5480bfu: goto L_005480bf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00548048:;
  // 0x548048: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54804a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54804c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x548051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548052: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x548057: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548058: call 0x46cdf0
  esp-=4; W32(esp,0x54805du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54805d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548060: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x548063: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x548069: je 0x5480de
  if ((fa==fb)) goto L_005480de;
  // 0x54806b: mov word ptr [esi + 0x64], 2
  W16((uint32_t)(esi+0x64u),0x2u);
  // 0x548071: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x548072: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00548073:;
  // 0x548073: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x548079: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54807a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54807c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54807e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x548083: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548084: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x548089: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54808a: call 0x46cfe0
  esp-=4; W32(esp,0x54808fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54808f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548092: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x548093: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00548094:;
  // 0x548094: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x548096: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x548098: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x54809d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54809e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5480a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5480a4: call 0x46cdf0
  esp-=4; W32(esp,0x5480a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5480a9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5480ac: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5480af: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x5480b5: je 0x5480de
  if ((fa==fb)) goto L_005480de;
  // 0x5480b7: mov word ptr [esi + 0x64], 4
  W16((uint32_t)(esi+0x64u),0x4u);
  // 0x5480bd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5480be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005480bf:;
  // 0x5480bf: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5480c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5480c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5480c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5480ca: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5480cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5480d0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5480d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5480d6: call 0x46cfe0
  esp-=4; W32(esp,0x5480dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5480db: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005480de:;
  // 0x5480de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5480df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005480f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5480f0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5480f3: cmp dword ptr [eax + 0xb8], 2
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5480fa: jne 0x548108
  if ((fa!=fb)) goto L_00548108;
  // 0x5480fc: mov ecx, 0x154
  ecx=(uint32_t)(0x154u);
  // 0x548101: mov edx, 0x150
  edx=(uint32_t)(0x150u);
  // 0x548106: jmp 0x548112
  goto L_00548112;
L_00548108:;
  // 0x548108: mov ecx, 0xe7
  ecx=(uint32_t)(0xe7u);
  // 0x54810d: mov edx, 0xe3
  edx=(uint32_t)(0xe3u);
L_00548112:;
  // 0x548112: movzx eax, word ptr [esi + 0x64]
  eax=(uint32_t)(R16((uint32_t)(esi+0x64u)));
  // 0x548116: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x548119: je 0x548137
  if ((fa==fb)) goto L_00548137;
  // 0x54811b: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54811e: jne 0x548147
  if ((fa!=fb)) goto L_00548147;
  // 0x548120: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x548126: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548127: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548128: call 0x46b270
  esp-=4; W32(esp,0x54812du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54812d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548130: mov word ptr [esi + 0x64], 5
  W16((uint32_t)(esi+0x64u),0x5u);
  // 0x548136: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00548137:;
  // 0x548137: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x54813d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54813e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54813f: call 0x46b270
  esp-=4; W32(esp,0x548144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x548144: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00548147:;
  // 0x548147: mov word ptr [esi + 0x64], 5
  W16((uint32_t)(esi+0x64u),0x5u);
  // 0x54814d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00548150(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548150: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x548152: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x548154: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x548157: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x54815a: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x54815d: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x548160: fld st(2)
  { double v=y1; y4=(v); }
  // 0x548162: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x548164: fld st(0)
  { double v=y3; y4=(v); }
  // 0x548166: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x548168: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x54816a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x54816c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x54816e: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x548170: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x548172: fsqrt 
  y3=sqrt(y3);
  // 0x548174: fstp st(2)
  y1=y3; (void)0;
  // 0x548176: fstp st(0)
  y2=y2; (void)0;
  // 0x548178: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005481c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5481c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5481c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5481c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5481c6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5481c9: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x5481cf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5481d5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5481d7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5481da: jp 0x54823b
  if (pf) goto L_0054823b;
  // 0x5481dc: movzx eax, word ptr [edi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(edi+0x84u)));
  // 0x5481e3: call 0x5473b0
  esp-=4; W32(esp,0x5481e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005473b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5481e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5481ea: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5481ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5481ed: jne 0x54820a
  if ((fr!=0)) goto L_0054820a;
  // 0x5481ef: call 0x5d2550
  esp-=4; W32(esp,0x5481f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5481f4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5481f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5481f7: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x548201: call 0x5d2210
  esp-=4; W32(esp,0x548206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548206: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x548208: jmp 0x548223
  goto L_00548223;
L_0054820a:;
  // 0x54820a: call 0x5d2550
  esp-=4; W32(esp,0x54820fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54820f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x548211: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548212: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x54821c: call 0x5d2210
  esp-=4; W32(esp,0x548221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548221: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_00548223:;
  // 0x548223: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548224: call 0x5d2530
  esp-=4; W32(esp,0x548229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548229: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54822c: mov word ptr [esi + 0x64], 5
  W16((uint32_t)(esi+0x64u),0x5u);
  // 0x548232: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_0054823b:;
  // 0x54823b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54823c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54823d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00548240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548240: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548246: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548247: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x54824e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54824f: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x548252: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548253: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x54825a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54825b: mov dword ptr [esp + 0x40], 0x43fa0000
  W32((uint32_t)(esp+0x40u),0x43fa0000u);
  // 0x548263: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x54826b: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x548273: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x54827b: call 0x60bf10
  esp-=4; W32(esp,0x548280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548280: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x548287: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54828a: add eax, -0x53
  { uint32_t a=eax, b=0xffffffadu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54828d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548290: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x548293: ja 0x5482b8
  if ((fa>fb)) goto L_005482b8;
  // 0x548295: jmp dword ptr [eax*4 + 0x5483f4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5483f4u)); switch (t) { case 0x54829cu: goto L_0054829c; case 0x5482a3u: goto L_005482a3; case 0x5482aau: goto L_005482aa; case 0x5482b1u: goto L_005482b1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054829c:;
  // 0x54829c: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x5482a1: jmp 0x5482bc
  goto L_005482bc;
L_005482a3:;
  // 0x5482a3: mov eax, 0x11
  eax=(uint32_t)(0x11u);
  // 0x5482a8: jmp 0x5482bc
  goto L_005482bc;
L_005482aa:;
  // 0x5482aa: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x5482af: jmp 0x5482bc
  goto L_005482bc;
L_005482b1:;
  // 0x5482b1: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x5482b6: jmp 0x5482bc
  goto L_005482bc;
L_005482b8:;
  // 0x5482b8: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_005482bc:;
  // 0x5482bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5482be: jle 0x5482c6
  if (((fr==0||((fr>>31)&1u)))) goto L_005482c6;
L_005482c0:;
  // 0x5482c0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5482c1: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5482c4: jne 0x5482c0
  if (!zf) goto L_005482c0;
L_005482c6:;
  // 0x5482c6: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5482c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5482ca: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5482ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5482cf: call 0x60bf10
  esp-=4; W32(esp,0x5482d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5482d4: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x5482d7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5482d9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5482db: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5482df: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5482e2: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5482e6: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5482e9: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5482ed: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5482f0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5482f3: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5482fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5482fb: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5482ff: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x548303: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548304: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x548308: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548309: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x548314: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x54831f: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x54832a: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x548335: call 0x62ade0
  esp-=4; W32(esp,0x54833au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54833a: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x548341: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548345: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548346: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548347: call 0x60bf30
  esp-=4; W32(esp,0x54834cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54834c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54834f: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x548353: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548354: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x548358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548359: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54835d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54835e: call 0x62ade0
  esp-=4; W32(esp,0x548363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548363: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x548367: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x548369: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x548370: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548371: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x548375: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x548379: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54837a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x54837e: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x548381: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x548385: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x548389: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x54838c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x548390: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x548393: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x548397: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54839b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54839c: call 0x62ade0
  esp-=4; W32(esp,0x5483a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5483a1: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5483a5: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5483a9: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5483b0: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5483b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5483b5: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5483b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5483ba: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5483be: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5483c2: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5483c6: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5483ca: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5483ce: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5483d2: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5483d6: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5483da: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5483de: call 0x62a5f0
  esp-=4; W32(esp,0x5483e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5483e3: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5483e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5483e8: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5483eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5483ec: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5483f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00548410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548410: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548411: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x548415: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54841d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54841e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x548421: jne 0x548443
  if ((fa!=fb)) goto L_00548443;
  // 0x548423: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548424: call 0x5d22e0
  esp-=4; W32(esp,0x548429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x548429: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54842b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54842c: call 0x5d2210
  esp-=4; W32(esp,0x548431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x548431: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x548433: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548434: call 0x5d2530
  esp-=4; W32(esp,0x548439u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x548439: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54843c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00548443:;
  // 0x548443: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548444: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x548447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548448: call 0x60bf30
  esp-=4; W32(esp,0x54844du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54844d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548450: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x548451: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548452: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00548460(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548460: mov ax, word ptr [esi + 0x156]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x156u)))&0xffffu);
  // 0x548467: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54846b: jne 0x548496
  if ((fa!=fb)) goto L_00548496;
  // 0x54846d: call 0x60d8e0
  esp-=4; W32(esp,0x548472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548472: fadd dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1+v; }
  // 0x548475: fst dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1));
  // 0x548478: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x54847e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x548480: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548483: jne 0x5484c0
  if ((fr!=0)) goto L_005484c0;
  // 0x548485: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x54848e: mov dword ptr [esi + 0x68], 0
  W32((uint32_t)(esi+0x68u),0x0u);
  // 0x548495: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548496:;
  // 0x548496: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54849a: jne 0x5484c0
  if ((fa!=fb)) goto L_005484c0;
  // 0x54849c: call 0x60d8e0
  esp-=4; W32(esp,0x5484a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5484a1: fadd dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1+v; }
  // 0x5484a4: fst dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1));
  // 0x5484a7: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5484ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5484af: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5484b2: jne 0x5484c0
  if ((fr!=0)) goto L_005484c0;
  // 0x5484b4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5484b6: mov word ptr [esi + 0x156], ax
  W16((uint32_t)(esi+0x156u),(eax&0xffffu));
  // 0x5484bd: mov dword ptr [esi + 0x68], eax
  W32((uint32_t)(esi+0x68u),eax);
L_005484c0:;
  // 0x5484c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005484d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5484d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5484d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5484d2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5484d4: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5484d7: add esi, 0x134
  { uint32_t a=esi, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5484dd: cmp word ptr [edi + 0x152], 5
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5484e5: jne 0x5484f0
  if ((fa!=fb)) goto L_005484f0;
  // 0x5484e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5484e8: call 0x4a3250
  esp-=4; W32(esp,0x5484edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5484ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005484f0:;
  // 0x5484f0: fld dword ptr [esi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4cu))));
  // 0x5484f3: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5484f6: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1-v; }
  // 0x5484f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5484fa: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5484fd: fld dword ptr [edi + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x90u))));
  // 0x548503: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x548506: fstp dword ptr [edi + 0x90]
  W32((uint32_t)(edi+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x54850c: fld dword ptr [edi + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x98u))));
  // 0x548512: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x548515: fstp dword ptr [edi + 0x98]
  W32((uint32_t)(edi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x54851b: call 0x472fe0
  esp-=4; W32(esp,0x548520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548520: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548523: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x548524: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548525: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00548530(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548530: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548531: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x548533: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x548536: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x54853c: add ecx, 0x134
  { uint32_t a=ecx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x548542: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x548548: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54854a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54854d: jp 0x5485c0
  if (pf) goto L_005485c0;
  // 0x54854f: mov dword ptr [ecx + 0x4c], 0xbf800000
  W32((uint32_t)(ecx+0x4cu),0xbf800000u);
  // 0x548556: cmp word ptr [esi + 0x88], 0
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54855e: jne 0x54857b
  if ((fa!=fb)) goto L_0054857b;
  // 0x548560: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x548564: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548565: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x54856a: call 0x4dc0d0
  esp-=4; W32(esp,0x54856fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54856f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548572: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_0054857b:;
  // 0x54857b: call 0x5480f0
  esp-=4; W32(esp,0x548580u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005480f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548580: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x548583: cmp dword ptr [eax + 0xb8], 2
  { uint32_t a=R32((uint32_t)(eax+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54858a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54858c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54858e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x548593: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548594: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x548599: jne 0x5485a2
  if ((fa!=fb)) goto L_005485a2;
  // 0x54859b: push 0x153
  { uint32_t v=0x153u; esp-=4; W32(esp,v); }
  // 0x5485a0: jmp 0x5485a7
  goto L_005485a7;
L_005485a2:;
  // 0x5485a2: push 0xe6
  { uint32_t v=0xe6u; esp-=4; W32(esp,v); }
L_005485a7:;
  // 0x5485a7: call 0x46cdf0
  esp-=4; W32(esp,0x5485acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5485ac: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5485af: mov dword ptr [esi + 0x8c], 0
  W32((uint32_t)(esi+0x8cu),0x0u);
  // 0x5485b9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5485be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5485bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005485c0:;
  // 0x5485c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5485c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5485c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005485d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5485d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5485d1: mov eax, dword ptr [ecx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x5485d4: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5485d8: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5485dc: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5485e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5485e4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5485e7: jp 0x5485f1
  if (pf) goto L_005485f1;
  // 0x5485e9: mov dword ptr [esp], 0x437a0000
  W32((uint32_t)(esp),0x437a0000u);
L_005485f1:;
  // 0x5485f1: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5485f4: mov ecx, dword ptr [ecx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x5485f7: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5485fb: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x548600: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x548602: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x548607: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548608: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548609: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54860b: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x548610: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548613: call 0x5d2310
  esp-=4; W32(esp,0x548618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548618: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54861b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00548620(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548620: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x548621: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x548623: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x548626: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548629: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x54862c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x54862f: fmul dword ptr [edi + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x78u))); y1=y1*v; }
  // 0x548632: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548633: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548636: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548637: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x54863a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x54863d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54863e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54863f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548640: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548641: call 0x5d6500
  esp-=4; W32(esp,0x548646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548646: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548649: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54864b: jne 0x54865f
  if ((fr!=0)) goto L_0054865f;
  // 0x54864d: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x548652: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548653: call 0x5d27a0
  esp-=4; W32(esp,0x548658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548658: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54865b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54865d: je 0x548672
  if ((fr==0)) goto L_00548672;
L_0054865f:;
  // 0x54865f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x548660: call 0x472fe0
  esp-=4; W32(esp,0x548665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548665: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548668: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x54866d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54866e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x548670: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548671: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548672:;
  // 0x548672: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x548676: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548677: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54867b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54867c: call 0x4a34a0
  esp-=4; W32(esp,0x548681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548681: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548684: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548686: je 0x5486e8
  if ((fr==0)) goto L_005486e8;
  // 0x548688: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x54868a: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x54868e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x548691: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x548695: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x548698: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x54869c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x54869e: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5486a0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5486a2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5486a4: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5486a6: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5486a8: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5486aa: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5486ac: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5486ae: fsqrt 
  y3=sqrt(y3);
  // 0x5486b0: fstp st(2)
  y1=y3; (void)0;
  // 0x5486b2: fstp st(0)
  y2=y2; (void)0;
  // 0x5486b4: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x5486b8: fmul dword ptr [0x694b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b78u))); y1=y1*v; }
  // 0x5486be: fld dword ptr [edi + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x7cu))));
  // 0x5486c1: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y2=y2*v; }
  // 0x5486c7: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x5486c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5486cb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5486ce: jp 0x5486e8
  if (pf) goto L_005486e8;
  // 0x5486d0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5486d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5486d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5486d6: call 0x60bf30
  esp-=4; W32(esp,0x5486dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5486db: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5486de: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5486e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5486e4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5486e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5486e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005486e8:;
  // 0x5486e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5486ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5486eb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5486ed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5486ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00548860(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548860: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x548867: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54886a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54886d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54886e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548871: ja 0x548de9
  if ((fa>fb)) goto L_00548de9;
  // 0x548877: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x548878: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x548879: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x54887b: jmp dword ptr [eax*4 + 0x548df0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x548df0u)); switch (t) { case 0x548882u: goto L_00548882; case 0x5488beu: goto L_005488be; case 0x548bb2u: goto L_00548bb2; case 0x548c02u: goto L_00548c02; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00548882:;
  // 0x548882: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x548885: mov ebx, 0x13d7
  ebx=(uint32_t)(0x13d7u);
  // 0x54888a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54888c: je 0x5488b4
  if ((fa==fb)) goto L_005488b4;
  // 0x54888e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54888f: call 0x473b20
  esp-=4; W32(esp,0x548894u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548894: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548895: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548898: push 0x71c83c
  { uint32_t v=0x71c83cu; esp-=4; W32(esp,v); }
  // 0x54889d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54889f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5488a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5488a1: call 0x474260
  esp-=4; W32(esp,0x5488a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5488a6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5488a9: mov dword ptr [edi + 0x58], ebx
  W32((uint32_t)(edi+0x58u),ebx);
  // 0x5488ac: mov word ptr [edi + 0x60], bp
  W16((uint32_t)(edi+0x60u),(ebp&0xffffu));
  // 0x5488b0: mov word ptr [edi + 0x62], bp
  W16((uint32_t)(edi+0x62u),(ebp&0xffffu));
L_005488b4:;
  // 0x5488b4: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x5488bb: mov dword ptr [edi + 0x48], ebp
  W32((uint32_t)(edi+0x48u),ebp);
L_005488be:;
  // 0x5488be: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x5488c3: push 0x44160000
  { uint32_t v=0x44160000u; esp-=4; W32(esp,v); }
  // 0x5488c8: call 0x547dc0
  esp-=4; W32(esp,0x5488cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5488cd: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5488d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5488d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5488d3: call 0x60bf30
  esp-=4; W32(esp,0x5488d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5488d8: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5488dc: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5488e2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5488e5: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5488e9: call 0x60d8e0
  esp-=4; W32(esp,0x5488eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5488ee: fadd dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=y1+v; }
  // 0x5488f1: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x5488f4: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5488fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5488fc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5488ff: jne 0x548a48
  if ((fr!=0)) goto L_00548a48;
  // 0x548905: call 0x60bc50
  esp-=4; W32(esp,0x54890au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54890a: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x54890d: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548910: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548911: je 0x54891b
  if ((fr==0)) goto L_0054891b;
  // 0x548913: fadd qword ptr [0x694b70]
  { double v=rt_f64(R64((uint32_t)(0x694b70u))); y1=y1+v; }
  // 0x548919: jmp 0x548921
  goto L_00548921;
L_0054891b:;
  // 0x54891b: fsub qword ptr [0x694b70]
  { double v=rt_f64(R64((uint32_t)(0x694b70u))); y1=y1-v; }
L_00548921:;
  // 0x548921: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548924: call 0x60baa0
  esp-=4; W32(esp,0x548929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548929: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54892d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548930: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x548933: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x548937: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x54893d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54893e: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x548942: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548945: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548946: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548947: call 0x60bba0
  esp-=4; W32(esp,0x54894cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54894c: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x548950: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548951: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x548955: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548956: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x54895a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54895b: call 0x60bee0
  esp-=4; W32(esp,0x548960u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548960: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x548963: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x548969: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54896c: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x548970: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548974: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548977: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x54897c: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x548981: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548982: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548983: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x548987: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548988: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548989: call 0x5d3510
  esp-=4; W32(esp,0x54898eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54898e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548991: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548993: je 0x548a3e
  if ((fr==0)) goto L_00548a3e;
  // 0x548999: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x54899d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54899e: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5489a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5489a3: call 0x60bf30
  esp-=4; W32(esp,0x5489a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5489a8: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x5489ad: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5489b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5489b2: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5489b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5489b7: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5489bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5489bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5489bd: call 0x5d31d0
  esp-=4; W32(esp,0x5489c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5489c2: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5489c6: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5489ca: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5489ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5489cf: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5489d3: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5489d7: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5489db: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5489df: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5489e3: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x5489e7: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5489eb: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5489ef: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x5489f3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5489f7: call 0x60bae0
  esp-=4; W32(esp,0x5489fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5489fc: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1));
  // 0x548a00: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x548a03: call 0x60d8e0
  esp-=4; W32(esp,0x548a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548a08: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548a0e: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x548a12: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548a15: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548a18: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548a1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548a1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548a1d: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548a21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548a22: call 0x5d2260
  esp-=4; W32(esp,0x548a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548a27: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548a2a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548a2c: jne 0x548a37
  if ((fr!=0)) goto L_00548a37;
  // 0x548a2e: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_00548a37:;
  // 0x548a37: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x548a3b: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
L_00548a3e:;
  // 0x548a3e: mov dword ptr [edi + 0x48], ebp
  W32((uint32_t)(edi+0x48u),ebp);
  // 0x548a41: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548a42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548a43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548a44: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548a47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548a48:;
  // 0x548a48: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x548a4b: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548a4e: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x548a54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548a55: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x548a59: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548a5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548a5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548a5e: call 0x60bba0
  esp-=4; W32(esp,0x548a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548a63: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x548a67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548a68: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x548a6c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548a6d: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x548a71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548a72: call 0x60bee0
  esp-=4; W32(esp,0x548a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548a77: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x548a7a: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x548a80: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548a83: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x548a87: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548a8b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548a8e: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x548a93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548a94: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548a95: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x548a99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548a9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548a9b: call 0x5d4140
  esp-=4; W32(esp,0x548aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d4140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548aa0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548aa3: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x548aa5: je 0x548b4f
  if ((fa==fb)) goto L_00548b4f;
  // 0x548aab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x548aac: je 0x548b28
  if (zf) goto L_00548b28;
  // 0x548aae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x548aaf: jne 0x548de7
  if (!zf) goto L_00548de7;
  // 0x548ab5: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x548ab9: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x548abd: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x548ac1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548ac2: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x548ac6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x548aca: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x548ace: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x548ad2: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x548ad6: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x548ada: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x548ade: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x548ae2: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x548ae6: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x548aea: call 0x60bae0
  esp-=4; W32(esp,0x548aefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548aef: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x548af3: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x548af6: call 0x60d8e0
  esp-=4; W32(esp,0x548afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548afb: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548b01: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x548b05: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548b08: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x548b0c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548b0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548b10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548b11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548b12: call 0x5d2260
  esp-=4; W32(esp,0x548b17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548b17: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x548b1b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548b1e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548b1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548b20: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x548b23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548b24: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548b27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548b28:;
  // 0x548b28: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x548b2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548b2d: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x548b30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548b31: call 0x60bf30
  esp-=4; W32(esp,0x548b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548b36: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x548b39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548b3c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548b3d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548b3e: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x548b41: mov word ptr [edi + 0x154], 3
  W16((uint32_t)(edi+0x154u),0x3u);
  // 0x548b4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548b4b: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548b4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548b4f:;
  // 0x548b4f: mov dword ptr [edi + 0x48], ebp
  W32((uint32_t)(edi+0x48u),ebp);
  // 0x548b52: call 0x60bc10
  esp-=4; W32(esp,0x548b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548b57: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x548b5d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548b5e: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x548b64: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x548b6a: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x548b6d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548b70: call 0x60baa0
  esp-=4; W32(esp,0x548b75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548b75: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x548b78: call 0x60d8e0
  esp-=4; W32(esp,0x548b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548b7d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548b83: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x548b86: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548b89: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x548b8d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548b90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548b91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548b92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548b93: call 0x5d2260
  esp-=4; W32(esp,0x548b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548b98: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x548b9c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548b9f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548ba0: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x548ba3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548ba4: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
  // 0x548bad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548bae: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548bb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548bb2:;
  // 0x548bb2: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x548bb7: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x548bbc: call 0x547dc0
  esp-=4; W32(esp,0x548bc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548bc1: call 0x60d8e0
  esp-=4; W32(esp,0x548bc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548bc6: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548bcc: mov ecx, dword ptr [edi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x548bcf: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548bd2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548bd5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548bd9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548bda: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548bde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548bdf: call 0x5d2260
  esp-=4; W32(esp,0x548be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548be4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548be7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548be9: je 0x548bf4
  if ((fr==0)) goto L_00548bf4;
  // 0x548beb: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
L_00548bf4:;
  // 0x548bf4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x548bf8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548bf9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548bfa: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x548bfd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548bfe: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548c01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548c02:;
  // 0x548c02: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x548c07: push 0x44160000
  { uint32_t v=0x44160000u; esp-=4; W32(esp,v); }
  // 0x548c0c: call 0x547dc0
  esp-=4; W32(esp,0x548c11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548c11: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x548c15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548c16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548c17: call 0x60bf30
  esp-=4; W32(esp,0x548c1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548c1c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x548c20: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x548c26: lea ebx, [edi + 8]
  ebx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x548c29: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x548c2d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x548c2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548c2f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x548c33: call 0x60bf30
  esp-=4; W32(esp,0x548c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548c38: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x548c3c: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x548c42: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548c45: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x548c49: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548c4d: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x548c51: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x548c55: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x548c58: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x548c5e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548c61: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x548c66: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x548c6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548c6c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548c6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548c6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548c6f: call 0x5d3510
  esp-=4; W32(esp,0x548c74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548c74: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x548c76: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548c79: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x548c7b: je 0x548d8b
  if ((fa==fb)) goto L_00548d8b;
  // 0x548c81: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x548c82: je 0x548d20
  if (zf) goto L_00548d20;
  // 0x548c88: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x548c89: jne 0x548de7
  if (!zf) goto L_00548de7;
  // 0x548c8f: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x548c93: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x548c97: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x548c9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548c9c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x548ca0: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x548ca4: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x548ca8: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x548cac: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x548cb0: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x548cb4: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x548cb8: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x548cbc: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x548cc0: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x548cc4: call 0x60bae0
  esp-=4; W32(esp,0x548cc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548cc9: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x548ccc: call 0x60d8e0
  esp-=4; W32(esp,0x548cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548cd1: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548cd7: mov edx, dword ptr [edi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x548cda: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548cdd: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x548ce1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548ce4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548ce5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548ce6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548ce7: call 0x5d2260
  esp-=4; W32(esp,0x548cecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548cec: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x548cf0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548cf3: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x548cf5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x548cf7: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x548cfa: call 0x548150
  esp-=4; W32(esp,0x548cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00548150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548cff: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x548d05: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x548d07: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548d0a: jp 0x548de7
  if (pf) goto L_00548de7;
  // 0x548d10: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548d11: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548d12: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x548d1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548d1c: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548d1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548d20:;
  // 0x548d20: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x548d24: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x548d28: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x548d2c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x548d30: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x548d34: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x548d38: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x548d3c: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x548d40: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x548d44: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x548d48: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x548d4c: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x548d50: call 0x60d8e0
  esp-=4; W32(esp,0x548d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548d55: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548d5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548d5c: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x548d60: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548d63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548d64: call 0x60bae0
  esp-=4; W32(esp,0x548d69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548d69: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548d6c: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548d6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548d70: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x548d74: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548d75: call 0x5d2260
  esp-=4; W32(esp,0x548d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548d7a: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x548d7e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548d81: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548d82: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x548d83: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x548d86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548d87: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548d8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00548d8b:;
  // 0x548d8b: mov dword ptr [edi + 0x48], ebp
  W32((uint32_t)(edi+0x48u),ebp);
  // 0x548d8e: call 0x60bc10
  esp-=4; W32(esp,0x548d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548d93: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x548d99: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548d9a: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x548da0: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x548da6: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x548da9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548dac: call 0x60baa0
  esp-=4; W32(esp,0x548db1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548db1: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x548db4: call 0x60d8e0
  esp-=4; W32(esp,0x548db9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548db9: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x548dbf: mov ecx, dword ptr [edi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x548dc2: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x548dc5: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x548dc9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548dcc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548dcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548dce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548dcf: call 0x5d2260
  esp-=4; W32(esp,0x548dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548dd4: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x548dd8: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x548ddb: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
  // 0x548de4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00548de7:;
  // 0x548de7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x548de8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00548de9:;
  // 0x548de9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x548dea: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548ded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00548e00(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x548e00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x548e01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x548e03: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x548e06: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548e09: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x548e10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x548e11: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x548e13: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x548e15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548e16: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x548e19: je 0x5490b1
  if ((fa==fb)) goto L_005490b1;
  // 0x548e1f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x548e20: je 0x549181
  if (zf) goto L_00549181;
  // 0x548e26: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x548e27: jne 0x549007
  if (!zf) goto L_00549007;
  // 0x548e2d: push 0x442f0000
  { uint32_t v=0x442f0000u; esp-=4; W32(esp,v); }
  // 0x548e32: push 0x43c80000
  { uint32_t v=0x43c80000u; esp-=4; W32(esp,v); }
  // 0x548e37: call 0x547dc0
  esp-=4; W32(esp,0x548e3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548e3c: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x548e3f: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x548e41: lea ebx, [edi + 0x18]
  ebx=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x548e44: lea eax, [esi + 0x14]
  eax=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x548e47: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x548e4b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x548e4f: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x548e52: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x548e55: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x548e59: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x548e5c: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x548e5f: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x548e63: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x548e66: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x548e69: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x548e6d: call 0x60d8e0
  esp-=4; W32(esp,0x548e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548e72: fmul dword ptr [0x692874]
  { double v=(double)rt_f32(R32((uint32_t)(0x692874u))); y1=y1*v; }
  // 0x548e78: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548e7b: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x548e7f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548e82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548e83: call 0x60bae0
  esp-=4; W32(esp,0x548e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548e88: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548e8b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x548e8f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x548e91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548e92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548e93: call 0x5d2260
  esp-=4; W32(esp,0x548e98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548e98: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548e9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548e9d: je 0x548ea8
  if ((fr==0)) goto L_00548ea8;
  // 0x548e9f: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
L_00548ea8:;
  // 0x548ea8: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x548eaa: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x548ead: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x548eb0: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y2=y2-v; }
  // 0x548eb3: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x548eb6: fsub dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y3=y3-v; }
  // 0x548eb9: fld st(0)
  { double v=y3; y4=(v); }
  // 0x548ebb: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x548ebd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x548ebf: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x548ec1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x548ec3: fld st(3)
  { double v=y1; y5=(v); }
  // 0x548ec5: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x548ec7: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x548ec9: fsqrt 
  y4=sqrt(y4);
  // 0x548ecb: fstp st(3)
  y1=y4; (void)0;
  // 0x548ecd: fstp st(0)
  y3=y3; (void)0;
  // 0x548ecf: fstp st(0)
  y2=y2; (void)0;
  // 0x548ed1: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x548ed7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x548ed9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548edc: jnp 0x548ffc
  if (!pf) goto L_00548ffc;
  // 0x548ee2: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x548ee6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548ee7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548ee8: call 0x60bf30
  esp-=4; W32(esp,0x548eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548eed: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x548ef1: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x548ef7: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x548eff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548f02: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x548f06: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x548f08: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x548f0a: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x548f0d: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2-v; }
  // 0x548f10: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x548f13: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y3=y3-v; }
  // 0x548f16: fld st(0)
  { double v=y3; y4=(v); }
  // 0x548f18: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x548f1a: fld st(2)
  { double v=y2; y5=(v); }
  // 0x548f1c: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x548f1e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x548f20: fld st(3)
  { double v=y1; y5=(v); }
  // 0x548f22: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x548f24: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x548f26: fsqrt 
  y4=sqrt(y4);
  // 0x548f28: fstp st(3)
  y1=y4; (void)0;
  // 0x548f2a: fstp st(0)
  y3=y3; (void)0;
  // 0x548f2c: fstp st(0)
  y2=y2; (void)0;
  // 0x548f2e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x548f34: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x548f36: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548f39: jp 0x54902c
  if (pf) goto L_0054902c;
  // 0x548f3f: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x548f42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548f43: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x548f47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548f48: call 0x60bf30
  esp-=4; W32(esp,0x548f4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548f4d: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x548f51: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x548f57: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548f5a: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x548f5e: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x548f62: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x548f66: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x548f6a: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x548f6d: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x548f75: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x548f7b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548f7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548f7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x548f80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x548f81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x548f82: call 0x5d49b0
  esp-=4; W32(esp,0x548f87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x548f87: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548f8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x548f8c: je 0x548ffc
  if ((fr==0)) goto L_00548ffc;
  // 0x548f8e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x548f92: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x548f96: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x548f9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x548f9d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x548fa1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x548fa5: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x548fa7: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x548fab: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x548faf: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x548fb2: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x548fb6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x548fba: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x548fbd: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x548fc1: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x548fc5: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x548fc8: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x548fcc: call 0x60bae0
  esp-=4; W32(esp,0x548fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548fd1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x548fd5: fsubr dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=v-y1; }
  // 0x548fd7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x548fda: call 0x60baa0
  esp-=4; W32(esp,0x548fdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x548fdf: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x548fe5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x548fe8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x548fea: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548fed: jne 0x54900d
  if ((fr!=0)) goto L_0054900d;
  // 0x548fef: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x548ff5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x548ff7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x548ffa: jp 0x54900f
  if (pf) goto L_0054900f;
L_00548ffc:;
  // 0x548ffc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x548ffe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x548fff: call 0x5d2550
  esp-=4; W32(esp,0x549004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549004: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00549007:;
  // 0x549007: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549008: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x549009: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x54900b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x54900c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054900d:;
  // 0x54900d: fstp st(0)
  y1=y1; (void)0;
L_0054900f:;
  // 0x54900f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x549013: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549014: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549015: call 0x60bf30
  esp-=4; W32(esp,0x54901au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54901a: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x549023: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549026: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549027: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x549028: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x54902a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x54902b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054902c:;
  // 0x54902c: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x549030: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549031: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x549032: call 0x60bf30
  esp-=4; W32(esp,0x549037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549037: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x54903b: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x549041: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549044: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x549048: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x54904c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x549050: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x549054: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x549057: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x54905f: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x549065: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x549068: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x54906d: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x549072: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549073: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x549075: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x549076: call 0x5d3510
  esp-=4; W32(esp,0x54907bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54907b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54907e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549080: je 0x548ffc
  if ((fr==0)) goto L_00548ffc;
  // 0x549086: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x54908a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54908e: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x549094: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549095: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549096: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x54909a: call 0x60bf30
  esp-=4; W32(esp,0x54909fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54909f: mov word ptr [edi + 0x154], 1
  W16((uint32_t)(edi+0x154u),0x1u);
  // 0x5490a8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5490ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5490ac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5490ad: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5490af: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5490b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005490b1:;
  // 0x5490b1: cmp dword ptr [edi + 0x58], 0x13d7
  { uint32_t a=R32((uint32_t)(edi+0x58u)), b=0x13d7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5490b8: je 0x5490e4
  if ((fa==fb)) goto L_005490e4;
  // 0x5490ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5490bb: call 0x473b20
  esp-=4; W32(esp,0x5490c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5490c0: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5490c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5490c4: push 0x71c83c
  { uint32_t v=0x71c83cu; esp-=4; W32(esp,v); }
  // 0x5490c9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5490cb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5490cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5490cd: call 0x474260
  esp-=4; W32(esp,0x5490d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5490d2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5490d5: mov dword ptr [edi + 0x58], 0x13d7
  W32((uint32_t)(edi+0x58u),0x13d7u);
  // 0x5490dc: mov word ptr [edi + 0x60], bx
  W16((uint32_t)(edi+0x60u),(ebx&0xffffu));
  // 0x5490e0: mov word ptr [edi + 0x62], bx
  W16((uint32_t)(edi+0x62u),(ebx&0xffffu));
L_005490e4:;
  // 0x5490e4: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5490e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5490e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5490ea: mov dword ptr [edi + 0x48], ebx
  W32((uint32_t)(edi+0x48u),ebx);
  // 0x5490ed: call 0x60bf30
  esp-=4; W32(esp,0x5490f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5490f2: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5490f6: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5490fc: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5490ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549100: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x549104: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549105: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x549109: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x549111: call 0x60bf30
  esp-=4; W32(esp,0x549116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549116: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x54911a: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x549120: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549123: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x549127: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x54912b: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x54912f: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x549133: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x549136: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x54913e: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x549144: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x549147: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x549148: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x549149: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54914a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54914b: call 0x5d49b0
  esp-=4; W32(esp,0x549150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549150: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549153: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549155: je 0x548ffc
  if ((fr==0)) goto L_00548ffc;
  // 0x54915b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x54915f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x549163: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x549169: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54916a: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x54916d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54916e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x549172: call 0x60bf30
  esp-=4; W32(esp,0x549177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549177: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54917a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_00549181:;
  // 0x549181: push 0x442f0000
  { uint32_t v=0x442f0000u; esp-=4; W32(esp,v); }
  // 0x549186: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x54918b: call 0x547dc0
  esp-=4; W32(esp,0x549190u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00547dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549190: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549193: call 0x60d8e0
  esp-=4; W32(esp,0x549198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x549198: fadd dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=y1+v; }
  // 0x54919b: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x54919e: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5491a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5491a6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5491a9: jne 0x5491b7
  if ((fr!=0)) goto L_005491b7;
  // 0x5491ab: mov dword ptr [edi + 0x48], ebx
  W32((uint32_t)(edi+0x48u),ebx);
  // 0x5491ae: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_005491b7:;
  // 0x5491b7: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5491ba: lea ebx, [edi + 0x18]
  ebx=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x5491bd: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5491bf: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x5491c2: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5491c6: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5491ca: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5491cd: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x5491d0: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5491d4: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5491d7: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x5491da: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5491de: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5491e1: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x5491e4: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5491e8: call 0x60d8e0
  esp-=4; W32(esp,0x5491edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5491ed: fmul dword ptr [0x692874]
  { double v=(double)rt_f32(R32((uint32_t)(0x692874u))); y1=y1*v; }
  // 0x5491f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5491f4: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5491f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5491fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5491fc: call 0x60bae0
  esp-=4; W32(esp,0x549201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x549201: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x549204: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x549208: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x54920a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54920b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54920c: call 0x5d2260
  esp-=4; W32(esp,0x549211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549211: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549214: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549216: je 0x54921f
  if ((fr==0)) goto L_0054921f;
  // 0x549218: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
L_0054921f:;
  // 0x54921f: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x549221: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x549224: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x549227: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y2=y2-v; }
  // 0x54922a: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x54922d: fsub dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y3=y3-v; }
  // 0x549230: fld st(0)
  { double v=y3; y4=(v); }
  // 0x549232: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x549234: fld st(2)
  { double v=y2; y5=(v); }
  // 0x549236: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x549238: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x54923a: fld st(3)
  { double v=y1; y5=(v); }
  // 0x54923c: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x54923e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x549240: fsqrt 
  y4=sqrt(y4);
  // 0x549242: fstp st(3)
  y1=y4; (void)0;
  // 0x549244: fstp st(0)
  y3=y3; (void)0;
  // 0x549246: fstp st(0)
  y2=y2; (void)0;
  // 0x549248: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54924e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x549250: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x549253: jnp 0x548ffc
  if (!pf) goto L_00548ffc;
  // 0x549259: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x54925d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54925e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54925f: call 0x60bf30
  esp-=4; W32(esp,0x549264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549264: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x549268: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x54926e: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x549276: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549279: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x54927d: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x54927f: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x549281: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x549284: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2-v; }
  // 0x549287: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x54928a: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y3=y3-v; }
  // 0x54928d: fld st(0)
  { double v=y3; y4=(v); }
  // 0x54928f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x549291: fld st(2)
  { double v=y2; y5=(v); }
  // 0x549293: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x549295: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x549297: fld st(3)
  { double v=y1; y5=(v); }
  // 0x549299: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x54929b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x54929d: fsqrt 
  y4=sqrt(y4);
  // 0x54929f: fstp st(3)
  y1=y4; (void)0;
  // 0x5492a1: fstp st(0)
  y3=y3; (void)0;
  // 0x5492a3: fstp st(0)
  y2=y2; (void)0;
  // 0x5492a5: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5492ab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5492ad: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5492b0: jp 0x54939e
  if (pf) goto L_0054939e;
  // 0x5492b6: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5492b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5492ba: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5492be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5492bf: call 0x60bf30
  esp-=4; W32(esp,0x5492c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5492c4: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5492c8: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5492ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5492d1: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5492d5: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5492d9: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5492dd: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5492e1: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x5492e4: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x5492ec: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x5492f2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5492f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5492f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5492f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5492f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5492f9: call 0x5d49b0
  esp-=4; W32(esp,0x5492feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5492fe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549301: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x549303: je 0x548ffc
  if ((fr==0)) goto L_00548ffc;
  // 0x549309: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x54930d: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x549311: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x549317: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x549318: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x54931c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x549320: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x549322: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x549326: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x54932a: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x54932d: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x549331: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x549335: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x549338: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x54933c: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x549340: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x549343: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x549347: call 0x60bae0
  esp-=4; W32(esp,0x54934cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54934c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x549350: fsubr dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=v-y1; }
  // 0x549352: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x549355: call 0x60baa0
  esp-=4; W32(esp,0x54935au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54935a: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x549360: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549363: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x549365: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x549368: jne 0x549388
  if ((fr!=0)) goto L_00549388;
  // 0x54936a: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x549370: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x549372: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x549375: jp 0x54938a
  if (pf) goto L_0054938a;
  // 0x549377: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x549379: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54937a: call 0x5d2550
  esp-=4; W32(esp,0x54937fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54937f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549382: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549383: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x549384: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x549386: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x549387: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00549388:;
  // 0x549388: fstp st(0)
  y1=y1; (void)0;
L_0054938a:;
  // 0x54938a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54938e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54938f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549390: call 0x60bf30
  esp-=4; W32(esp,0x549395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549395: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549398: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549399: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54939a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x54939c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x54939d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054939e:;
  // 0x54939e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5493a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5493a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5493a4: call 0x60bf30
  esp-=4; W32(esp,0x5493a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5493a9: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5493ad: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x5493b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5493b6: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5493ba: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5493be: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5493c2: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5493c6: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x5493c9: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x5493d1: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x5493d7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5493da: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x5493df: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x5493e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5493e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5493e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5493e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5493e8: call 0x5d3510
  esp-=4; W32(esp,0x5493edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5493ed: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5493f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5493f2: je 0x548ffc
  if ((fr==0)) goto L_00548ffc;
  // 0x5493f8: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5493fc: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x549400: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x549406: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x549407: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x549408: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x54940c: call 0x60bf30
  esp-=4; W32(esp,0x549411u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x549411: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x549414: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x549415: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x549416: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x549418: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x549419: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054a2b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54a2b0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a2b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a2b4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x54a2b6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54a2bd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a2c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a2c1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a2c4: je 0x54a370
  if ((fa==fb)) goto L_0054a370;
  // 0x54a2ca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a2cb: je 0x54a39a
  if (zf) goto L_0054a39a;
  // 0x54a2d1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54a2d2: jne 0x54a3af
  if (!zf) goto L_0054a3af;
  // 0x54a2d8: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54a2dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a2de: call 0x4751c0
  esp-=4; W32(esp,0x54a2e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a2e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a2e4: call 0x475250
  esp-=4; W32(esp,0x54a2e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a2e9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a2ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a2ee: je 0x54a3af
  if ((fr==0)) goto L_0054a3af;
  // 0x54a2f4: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x54a2fa: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a300: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a302: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a305: jp 0x54a32d
  if (pf) goto L_0054a32d;
  // 0x54a307: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a309: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a30a: call 0x5d2550
  esp-=4; W32(esp,0x54a30fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a30f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a311: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a312: call 0x5d2530
  esp-=4; W32(esp,0x54a317u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a317: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a31c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a31d: call 0x4a3300
  esp-=4; W32(esp,0x54a322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a322: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a325: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a328: jmp 0x54a3af
  goto L_0054a3af;
L_0054a32d:;
  // 0x54a32d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54a32f: call 0x5478a0
  esp-=4; W32(esp,0x54a334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005478a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a334: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54a336: je 0x54a35b
  if ((fr==0)) goto L_0054a35b;
  // 0x54a338: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x54a33a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a33b: call 0x5d2550
  esp-=4; W32(esp,0x54a340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a340: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x54a342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a343: call 0x5d2530
  esp-=4; W32(esp,0x54a348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a348: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x54a34d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a34e: call 0x4a3300
  esp-=4; W32(esp,0x54a353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a353: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x54a356: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a359: jmp 0x54a3af
  goto L_0054a3af;
L_0054a35b:;
  // 0x54a35b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a35d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a35e: call 0x5d2550
  esp-=4; W32(esp,0x54a363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a363: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a365: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a366: call 0x5d2530
  esp-=4; W32(esp,0x54a36bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a36b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a36e: jmp 0x54a3af
  goto L_0054a3af;
L_0054a370:;
  // 0x54a370: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a371: call 0x473b20
  esp-=4; W32(esp,0x54a376u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a376: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a377: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a37a: push 0x71c7f4
  { uint32_t v=0x71c7f4u; esp-=4; W32(esp,v); }
  // 0x54a37f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a381: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54a383: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a384: call 0x474260
  esp-=4; W32(esp,0x54a389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a389: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a38c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54a393: mov dword ptr [esi + 0x58], 0x13d1
  W32((uint32_t)(esi+0x58u),0x13d1u);
L_0054a39a:;
  // 0x54a39a: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x54a39f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54a3a0: call 0x4751c0
  esp-=4; W32(esp,0x54a3a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a3a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a3a8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054a3af:;
  // 0x54a3af: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a3b2: call 0x60d8e0
  esp-=4; W32(esp,0x54a3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54a3b7: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54a3bd: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a3c3: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54a3c5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a3c7: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x54a3c9: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x54a3cb: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54a3d1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x54a3d3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54a3d5: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x54a3d8: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x54a3db: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a3de: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54a3e1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a3e4: fstp st(0)
  y1=y1; (void)0;
  // 0x54a3e6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a3e9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a3ec: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54a3ef: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54a3f2: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54a3f5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54a3f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a3f9: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54a3fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54a3fe: call 0x60bf30
  esp-=4; W32(esp,0x54a403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a403: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54a409: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x54a40d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a410: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x54a414: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x54a417: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x54a41b: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54a421: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54a423: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54a426: jp 0x54a430
  if (pf) goto L_0054a430;
  // 0x54a428: mov dword ptr [esp + 8], 0x437a0000
  W32((uint32_t)(esp+0x8u),0x437a0000u);
L_0054a430:;
  // 0x54a430: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54a433: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x54a437: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x54a43b: push 0x547ad0
  { uint32_t v=0x547ad0u; esp-=4; W32(esp,v); }
  // 0x54a440: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a442: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a447: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54a448: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a449: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54a44b: push 0x439b0000
  { uint32_t v=0x439b0000u; esp-=4; W32(esp,v); }
  // 0x54a450: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54a451: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a452: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54a453: call 0x5d2310
  esp-=4; W32(esp,0x54a458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54a458: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a45b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54a45c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54a45d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54a460: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054ac40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54ac40: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ac46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54ac47: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x54ac4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54ac4b: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x54ac4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ac50: call 0x60bf10
  esp-=4; W32(esp,0x54ac55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ac55: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x54ac58: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ac5b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54ac5e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ac61: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54ac64: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54ac67: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54ac6a: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x54ac6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ac6e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x54ac72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54ac73: call 0x60bf10
  esp-=4; W32(esp,0x54ac78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54ac78: add edi, 0x38
  { uint32_t a=edi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x54ac7b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x54ac7d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x54ac81: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54ac84: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x54ac88: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x54ac8b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ac8e: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x54ac92: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x54ac95: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x54ac99: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54ac9a: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x54ac9e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x54aca2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54aca3: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x54aca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54aca8: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x54acb0: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x54acb8: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x54acc0: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x54acc8: call 0x62ade0
  esp-=4; W32(esp,0x54accdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54accd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x54acd1: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x54acd3: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54acd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54acd8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x54acdc: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x54ace0: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x54ace3: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x54ace7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x54aceb: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x54acee: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x54acf2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x54acf6: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x54acf9: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x54acfd: call 0x60bae0
  esp-=4; W32(esp,0x54ad02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54ad02: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ad05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54ad06: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54ad0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0054af10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54af10: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54af17: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54af1a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54af1d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54af1e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54af21: je 0x54af2b
  if ((fa==fb)) goto L_0054af2b;
  // 0x54af23: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54af24: je 0x54af78
  if (zf) goto L_0054af78;
  // 0x54af26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54af27: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54af2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054af2b:;
  // 0x54af2b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54af2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54af2e: call 0x5d2210
  esp-=4; W32(esp,0x54af33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54af33: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54af35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54af36: call 0x5d2210
  esp-=4; W32(esp,0x54af3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54af3b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54af3e: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x54af48: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x54af52: cmp word ptr [esi + 0x8a], 0
  { uint32_t a=R16((uint32_t)(esi+0x8au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54af5a: jne 0x54af71
  if ((fa!=fb)) goto L_0054af71;
  // 0x54af5c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54af5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54af5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54af60: call 0x4bb980
  esp-=4; W32(esp,0x54af65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54af65: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54af68: mov word ptr [esi + 0x8a], 1
  W16((uint32_t)(esi+0x8au),0x1u);
L_0054af71:;
  // 0x54af71: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054af78:;
  // 0x54af78: mov eax, dword ptr [esi + 0x148]
  eax=(uint32_t)(R32((uint32_t)(esi+0x148u)));
  // 0x54af7e: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x54af82: call 0x60d8e0
  esp-=4; W32(esp,0x54af87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54af87: fsubr dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=v-y1; }
  // 0x54af8b: fst dword ptr [esi + 0x148]
  W32((uint32_t)(esi+0x148u), rt_u32f((float)y1));
  // 0x54af91: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54af97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54af99: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54af9c: jp 0x54afda
  if (pf) goto L_0054afda;
  // 0x54af9e: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x54afa0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54afa1: call 0x5d2550
  esp-=4; W32(esp,0x54afa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54afa6: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x54afa8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54afa9: call 0x5d2230
  esp-=4; W32(esp,0x54afaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54afae: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54afb0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54afb1: call 0x5d2230
  esp-=4; W32(esp,0x54afb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54afb6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54afb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54afb9: call 0x5d2210
  esp-=4; W32(esp,0x54afbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54afbe: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54afc1: cmp word ptr [esi + 0x14e], 0x10
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54afc9: jne 0x54afcf
  if ((fa!=fb)) goto L_0054afcf;
  // 0x54afcb: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x54afcd: jmp 0x54afd1
  goto L_0054afd1;
L_0054afcf:;
  // 0x54afcf: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_0054afd1:;
  // 0x54afd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54afd2: call 0x5d2530
  esp-=4; W32(esp,0x54afd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54afd7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0054afda:;
  // 0x54afda: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54afdd: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x54afe0: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54afe3: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54afe6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54afe9: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54afec: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54afef: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54aff2: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54aff5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54aff6: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x54affa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54affb: call 0x60bf30
  esp-=4; W32(esp,0x54b000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b000: fld dword ptr [0x69060c]
  y1=((double)rt_f32(R32((uint32_t)(0x69060cu))));
  // 0x54b006: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x54b00a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b00d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54b00f: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x54b012: call 0x5485d0
  esp-=4; W32(esp,0x54b017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005485d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54b017: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54b018: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54b01b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
