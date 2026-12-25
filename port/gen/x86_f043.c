#include "x86rt.h"
#include "x86_funcs.h"

void F_00483580(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x483580: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483581: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x483582: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483583: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x483584: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x483585: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x483587: call 0x466fc0
  esp-=4; W32(esp,0x48358cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x48358c: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x483590: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483596: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483598: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48359b: jp 0x4835a6
  if (pf) goto L_004835a6;
  // 0x48359d: call 0x467be0
  esp-=4; W32(esp,0x4835a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4835a2: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_004835a6:;
  // 0x4835a6: call 0x60c5b0
  esp-=4; W32(esp,0x4835abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4835ab: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4835ad: movzx ebx, al
  ebx=(uint32_t)((eax&0xffu));
  // 0x4835b0: call 0x60d020
  esp-=4; W32(esp,0x4835b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4835b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4835b8: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4835bb: jle 0x4835c2
  if (((int32_t)fa<=(int32_t)fb)) goto L_004835c2;
  // 0x4835bd: mov ebx, 4
  ebx=(uint32_t)(0x4u);
L_004835c2:;
  // 0x4835c2: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4835c6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4835c8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4835c9: cmp eax, 0x4d
  { uint32_t a=eax, b=0x4du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4835cc: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x4835cf: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4835d1: mov dword ptr [edi + 0x28], ebp
  W32((uint32_t)(edi+0x28u),ebp);
  // 0x4835d4: mov dword ptr [edi + 0x2c], ebp
  W32((uint32_t)(edi+0x2cu),ebp);
  // 0x4835d7: mov dword ptr [edi + 0x30], ebp
  W32((uint32_t)(edi+0x30u),ebp);
  // 0x4835da: ja 0x4849b6
  if ((fa>fb)) goto L_004849b6;
  // 0x4835e0: movzx eax, byte ptr [eax + 0x484cc4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x484cc4u)));
  // 0x4835e7: jmp dword ptr [eax*4 + 0x484c18]
  { uint32_t t=R32((uint32_t)(eax*4u+0x484c18u)); switch (t) { case 0x4835eeu: goto L_004835ee; case 0x4836afu: goto L_004836af; case 0x4836ecu: goto L_004836ec; case 0x483805u: goto L_00483805; case 0x4839ddu: goto L_004839dd; case 0x483c3fu: goto L_00483c3f; case 0x483d2bu: goto L_00483d2b; case 0x483d6bu: goto L_00483d6b; case 0x483d93u: goto L_00483d93; case 0x483dceu: goto L_00483dce; case 0x483e33u: goto L_00483e33; case 0x483e91u: goto L_00483e91; case 0x483edbu: goto L_00483edb; case 0x483feau: goto L_00483fea; case 0x484092u: goto L_00484092; case 0x484113u: goto L_00484113; case 0x484158u: goto L_00484158; case 0x4841e8u: goto L_004841e8; case 0x4841fdu: goto L_004841fd; case 0x4842c1u: goto L_004842c1; case 0x484315u: goto L_00484315; case 0x48437cu: goto L_0048437c; case 0x4843ecu: goto L_004843ec; case 0x4844e1u: goto L_004844e1; case 0x4845f2u: goto L_004845f2; case 0x484766u: goto L_00484766; case 0x4847dau: goto L_004847da; case 0x48483fu: goto L_0048483f; case 0x4848a7u: goto L_004848a7; case 0x484900u: goto L_00484900; case 0x48497du: goto L_0048497d; case 0x48498eu: goto L_0048498e; case 0x4849b6u: goto L_004849b6; case 0x4849bcu: goto L_004849bc; case 0x484a01u: goto L_00484a01; case 0x484a73u: goto L_00484a73; case 0x484abeu: goto L_00484abe; case 0x484ad3u: goto L_00484ad3; case 0x484b22u: goto L_00484b22; case 0x484b3cu: goto L_00484b3c; case 0x484b6au: goto L_00484b6a; case 0x484b8eu: goto L_00484b8e; case 0x484bc7u: goto L_00484bc7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004835ee:;
  // 0x4835ee: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4835f2: fcomp dword ptr [0x6908b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4835f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4835fa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4835fd: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x483603: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483604: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483609: call 0x488610
  esp-=4; W32(esp,0x48360eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48360e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483611: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x483613: call 0x47bdf0
  esp-=4; W32(esp,0x483618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483618: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48361a: je 0x48364b
  if ((fr==0)) goto L_0048364b;
  // 0x48361c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48361e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48361f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483624: mov dword ptr [esi], 0x41200000
  W32((uint32_t)(esi),0x41200000u);
  // 0x48362a: mov dword ptr [edi + 0x2c], 0x41200000
  W32((uint32_t)(edi+0x2cu),0x41200000u);
  // 0x483631: call 0x488680
  esp-=4; W32(esp,0x483636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483636: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483637: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483638: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48363d: call 0x488680
  esp-=4; W32(esp,0x483642u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483642: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483645: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483646: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483647: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483648: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483649: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48364a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048364b:;
  // 0x48364b: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48364e: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x483654: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x483656: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483657: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48365c: mov dword ptr [esi], 0xc1a00000
  W32((uint32_t)(esi),0xc1a00000u);
  // 0x483662: call 0x488680
  esp-=4; W32(esp,0x483667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483667: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483668: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483669: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48366e: call 0x488680
  esp-=4; W32(esp,0x483673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483673: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x483674: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483675: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48367a: call 0x488680
  esp-=4; W32(esp,0x48367fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48367f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x483681: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483682: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483687: call 0x488680
  esp-=4; W32(esp,0x48368cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48368c: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x48368e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48368f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483694: call 0x488680
  esp-=4; W32(esp,0x483699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483699: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48369b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48369c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4836a1: call 0x488680
  esp-=4; W32(esp,0x4836a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4836a6: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4836a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4836aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4836ab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4836ac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4836ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4836ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004836af:;
  // 0x4836af: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4836b1: call 0x47bdf0
  esp-=4; W32(esp,0x4836b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4836b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4836b8: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x4836be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4836bf: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4836c4: call 0x488610
  esp-=4; W32(esp,0x4836c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4836c9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4836cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4836cc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4836d1: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x4836d7: mov dword ptr [edi + 0x2c], 0xc0a00000
  W32((uint32_t)(edi+0x2cu),0xc0a00000u);
  // 0x4836de: call 0x488680
  esp-=4; W32(esp,0x4836e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4836e3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4836e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4836e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4836e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4836e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4836ea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4836eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004836ec:;
  // 0x4836ec: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4836f2: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x4836f8: mov ecx, 0x640
  ecx=(uint32_t)(0x640u);
  // 0x4836fd: mov eax, 0x5b2
  eax=(uint32_t)(0x5b2u);
  // 0x483702: call 0x47bb30
  esp-=4; W32(esp,0x483707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483707: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483709: je 0x483712
  if ((fr==0)) goto L_00483712;
  // 0x48370b: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x483710: jmp 0x483717
  goto L_00483717;
L_00483712:;
  // 0x483712: push 0x42480000
  { uint32_t v=0x42480000u; esp-=4; W32(esp,v); }
L_00483717:;
  // 0x483717: call 0x47b9d0
  esp-=4; W32(esp,0x48371cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48371c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48371f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483720: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483725: call 0x488610
  esp-=4; W32(esp,0x48372au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48372a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48372c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48372d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483732: call 0x488680
  esp-=4; W32(esp,0x483737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483737: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x483739: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48373a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48373f: call 0x488680
  esp-=4; W32(esp,0x483744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483744: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x483746: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483747: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48374c: call 0x488680
  esp-=4; W32(esp,0x483751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483751: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483754: mov ecx, 0x640
  ecx=(uint32_t)(0x640u);
  // 0x483759: mov eax, 0x5b2
  eax=(uint32_t)(0x5b2u);
  // 0x48375e: call 0x47bb30
  esp-=4; W32(esp,0x483763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483763: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483765: je 0x48376e
  if ((fr==0)) goto L_0048376e;
  // 0x483767: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x48376c: jmp 0x4837be
  goto L_004837be;
L_0048376e:;
  // 0x48376e: mov ecx, 0xccd
  ecx=(uint32_t)(0xccdu);
  // 0x483773: mov eax, 0xc44
  eax=(uint32_t)(0xc44u);
  // 0x483778: call 0x47bb30
  esp-=4; W32(esp,0x48377du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48377d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48377f: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483785: mov ecx, 0xc46
  ecx=(uint32_t)(0xc46u);
  // 0x48378a: mov eax, 0xc45
  eax=(uint32_t)(0xc45u);
  // 0x48378f: call 0x47bb30
  esp-=4; W32(esp,0x483794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483794: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483796: je 0x4837b0
  if ((fr==0)) goto L_004837b0;
  // 0x483798: call 0x60b3b0
  esp-=4; W32(esp,0x48379du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48379d: and eax, 0x80000001
  { uint32_t r=eax&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4837a2: jns 0x4837a9
  if ((!((fr>>31)&1u))) goto L_004837a9;
  // 0x4837a4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4837a5: or eax, 0xfffffffe
  { uint32_t r=eax|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4837a8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004837a9:;
  // 0x4837a9: mov dword ptr [0x6b83a8], eax
  W32((uint32_t)(0x6b83a8u),eax);
  // 0x4837ae: jmp 0x4837b5
  goto L_004837b5;
L_004837b0:;
  // 0x4837b0: mov eax, dword ptr [0x6b83a8]
  eax=(uint32_t)(R32((uint32_t)(0x6b83a8u)));
L_004837b5:;
  // 0x4837b5: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4837b7: je 0x4837d9
  if ((fa==fb)) goto L_004837d9;
  // 0x4837b9: push 0x420c0000
  { uint32_t v=0x420c0000u; esp-=4; W32(esp,v); }
L_004837be:;
  // 0x4837be: call 0x47b9d0
  esp-=4; W32(esp,0x4837c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4837c3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4837c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4837c6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4837cb: call 0x488680
  esp-=4; W32(esp,0x4837d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4837d0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4837d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4837d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4837d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4837d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4837d7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4837d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004837d9:;
  // 0x4837d9: push 0x40a00000
  { uint32_t v=0x40a00000u; esp-=4; W32(esp,v); }
  // 0x4837de: call 0x47b9d0
  esp-=4; W32(esp,0x4837e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4837e3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4837e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4837e6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4837eb: call 0x488680
  esp-=4; W32(esp,0x4837f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4837f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4837f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4837f2: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4837f7: call 0x488680
  esp-=4; W32(esp,0x4837fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4837fc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4837ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483800: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483801: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483802: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483803: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483804: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483805:;
  // 0x483805: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483809: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48380d: jne 0x4839a5
  if ((fa!=fb)) goto L_004839a5;
  // 0x483813: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483814: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483819: call 0x488610
  esp-=4; W32(esp,0x48381eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48381e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x483822: fcomp dword ptr [0x6908ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908acu))); rt_fcom(c, y1, v); (void)0; }
  // 0x483828: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48382b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48382d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483830: jp 0x483855
  if (pf) goto L_00483855;
  // 0x483832: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x483837: call 0x47b9d0
  esp-=4; W32(esp,0x48383cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48383c: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x483841: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483842: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483847: call 0x488680
  esp-=4; W32(esp,0x48384cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48384c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48384f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483850: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483851: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483852: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483853: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483854: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483855:;
  // 0x483855: mov ecx, 0x5aa
  ecx=(uint32_t)(0x5aau);
  // 0x48385a: mov eax, 0x513
  eax=(uint32_t)(0x513u);
  // 0x48385f: call 0x47bb30
  esp-=4; W32(esp,0x483864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483864: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483866: jne 0x483978
  if ((fr!=0)) goto L_00483978;
  // 0x48386c: mov ecx, 0x745
  ecx=(uint32_t)(0x745u);
  // 0x483871: mov eax, 0x694
  eax=(uint32_t)(0x694u);
  // 0x483876: call 0x47bb30
  esp-=4; W32(esp,0x48387bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48387b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48387d: jne 0x483978
  if ((fr!=0)) goto L_00483978;
  // 0x483883: mov ecx, 0x693
  ecx=(uint32_t)(0x693u);
  // 0x483888: mov eax, 0x60d
  eax=(uint32_t)(0x60du);
  // 0x48388d: call 0x47bb30
  esp-=4; W32(esp,0x483892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483892: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483894: je 0x4838c3
  if ((fr==0)) goto L_004838c3;
  // 0x483896: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x48389b: call 0x47b9d0
  esp-=4; W32(esp,0x4838a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838a0: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4838a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4838a3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4838a8: call 0x488680
  esp-=4; W32(esp,0x4838adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838ad: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4838af: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4838b0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4838b5: call 0x488680
  esp-=4; W32(esp,0x4838bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838ba: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4838bd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4838be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4838bf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4838c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4838c1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4838c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004838c3:;
  // 0x4838c3: mov ecx, 0x745
  ecx=(uint32_t)(0x745u);
  // 0x4838c8: mov eax, 0x693
  eax=(uint32_t)(0x693u);
  // 0x4838cd: call 0x47bb30
  esp-=4; W32(esp,0x4838d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4838d4: je 0x48391c
  if ((fr==0)) goto L_0048391c;
  // 0x4838d6: push 0x42480000
  { uint32_t v=0x42480000u; esp-=4; W32(esp,v); }
  // 0x4838db: call 0x47b9d0
  esp-=4; W32(esp,0x4838e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838e0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4838e2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4838e3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4838e8: call 0x488680
  esp-=4; W32(esp,0x4838edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4838ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4838ef: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4838f4: call 0x488680
  esp-=4; W32(esp,0x4838f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4838f9: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4838fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4838fc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483901: call 0x488680
  esp-=4; W32(esp,0x483906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483906: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x483908: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483909: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48390e: call 0x488680
  esp-=4; W32(esp,0x483913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483913: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483916: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483917: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483918: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483919: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48391a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48391b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048391c:;
  // 0x48391c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483920: fcomp dword ptr [0x69086c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69086cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x483926: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483928: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48392b: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x483931: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x483936: call 0x47b9d0
  esp-=4; W32(esp,0x48393bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48393b: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48393d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48393e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483943: call 0x488680
  esp-=4; W32(esp,0x483948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483948: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x48394a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48394b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483950: call 0x488680
  esp-=4; W32(esp,0x483955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483955: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x483957: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483958: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48395d: call 0x488680
  esp-=4; W32(esp,0x483962u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483962: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x483964: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483965: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48396a: call 0x488680
  esp-=4; W32(esp,0x48396fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48396f: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483972: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483973: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483974: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483975: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483976: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483977: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483978:;
  // 0x483978: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x48397d: call 0x47b9d0
  esp-=4; W32(esp,0x483982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483982: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x483984: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483985: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48398a: call 0x488680
  esp-=4; W32(esp,0x48398fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48398f: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x483991: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483992: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483997: call 0x488680
  esp-=4; W32(esp,0x48399cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48399c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48399f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4839a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4839a1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4839a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4839a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4839a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004839a5:;
  // 0x4839a5: cmp ax, 0x202
  { uint32_t a=(eax&0xffffu), b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4839a9: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x4839af: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x4839b4: call 0x47b9d0
  esp-=4; W32(esp,0x4839b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4839b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4839ba: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x4839bf: call 0x488610
  esp-=4; W32(esp,0x4839c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4839c4: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x4839c9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4839ca: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x4839cf: call 0x488680
  esp-=4; W32(esp,0x4839d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4839d4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4839d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4839d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4839d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4839da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4839db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4839dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004839dd:;
  // 0x4839dd: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x4839e1: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4839e5: jne 0x483ad5
  if ((fa!=fb)) goto L_00483ad5;
  // 0x4839eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4839ec: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4839f1: call 0x488610
  esp-=4; W32(esp,0x4839f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4839f6: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x4839fb: call 0x47b9d0
  esp-=4; W32(esp,0x483a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a00: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483a03: mov ecx, 0xb0f
  ecx=(uint32_t)(0xb0fu);
  // 0x483a08: mov eax, 0x9ab
  eax=(uint32_t)(0x9abu);
  // 0x483a0d: call 0x47bb30
  esp-=4; W32(esp,0x483a12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483a14: je 0x483a2b
  if ((fr==0)) goto L_00483a2b;
  // 0x483a16: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483a18: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483a1c: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x483a21: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483a22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483a23: call 0x488680
  esp-=4; W32(esp,0x483a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a28: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00483a2b:;
  // 0x483a2b: mov ecx, 0x72c
  ecx=(uint32_t)(0x72cu);
  // 0x483a30: mov eax, 0x668
  eax=(uint32_t)(0x668u);
  // 0x483a35: call 0x47bb30
  esp-=4; W32(esp,0x483a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483a3c: je 0x483a6e
  if ((fr==0)) goto L_00483a6e;
  // 0x483a3e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483a40: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483a44: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x483a46: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483a47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483a48: call 0x488680
  esp-=4; W32(esp,0x483a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a4d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x483a4f: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483a53: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x483a55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483a56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x483a57: call 0x488680
  esp-=4; W32(esp,0x483a5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a5c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483a5e: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483a62: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x483a64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483a65: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483a66: call 0x488680
  esp-=4; W32(esp,0x483a6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a6b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00483a6e:;
  // 0x483a6e: mov ecx, 0x4a5
  ecx=(uint32_t)(0x4a5u);
  // 0x483a73: mov eax, 0x40f
  eax=(uint32_t)(0x40fu);
  // 0x483a78: call 0x47bb30
  esp-=4; W32(esp,0x483a7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483a7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483a7f: jne 0x483a96
  if ((fr!=0)) goto L_00483a96;
  // 0x483a81: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483a85: fcomp dword ptr [0x690860]
  { double v=(double)rt_f32(R32((uint32_t)(0x690860u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483a8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483a8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483a90: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
L_00483a96:;
  // 0x483a96: push 0x40a00000
  { uint32_t v=0x40a00000u; esp-=4; W32(esp,v); }
  // 0x483a9b: call 0x47b9d0
  esp-=4; W32(esp,0x483aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483aa0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483aa2: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483aa6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x483aa8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483aa9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483aaa: call 0x488680
  esp-=4; W32(esp,0x483aafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483aaf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x483ab1: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483ab5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ab6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ab7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x483ab8: call 0x488680
  esp-=4; W32(esp,0x483abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483abd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483abf: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483ac3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x483ac5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ac6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483ac7: call 0x488680
  esp-=4; W32(esp,0x483accu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483acc: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483acf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483ad0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483ad1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483ad2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483ad3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483ad4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483ad5:;
  // 0x483ad5: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483ad9: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x483adf: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x483ae4: call 0x47b9d0
  esp-=4; W32(esp,0x483ae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ae9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483aeb: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483aef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483af0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483af1: call 0x488610
  esp-=4; W32(esp,0x483af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483af6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483af9: mov ecx, 0x2bb
  ecx=(uint32_t)(0x2bbu);
  // 0x483afe: mov eax, 0x144
  eax=(uint32_t)(0x144u);
  // 0x483b03: call 0x47bb30
  esp-=4; W32(esp,0x483b08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483b0a: je 0x483b20
  if ((fr==0)) goto L_00483b20;
  // 0x483b0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x483b0e: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483b12: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x483b14: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483b15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x483b16: call 0x488680
  esp-=4; W32(esp,0x483b1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b1b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483b1e: jmp 0x483b8f
  goto L_00483b8f;
L_00483b20:;
  // 0x483b20: mov ecx, 0x67b
  ecx=(uint32_t)(0x67bu);
  // 0x483b25: mov eax, 0x4a5
  eax=(uint32_t)(0x4a5u);
  // 0x483b2a: call 0x47bb30
  esp-=4; W32(esp,0x483b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483b31: je 0x483b51
  if ((fr==0)) goto L_00483b51;
  // 0x483b33: push 0x40800000
  { uint32_t v=0x40800000u; esp-=4; W32(esp,v); }
  // 0x483b38: call 0x47b9d0
  esp-=4; W32(esp,0x483b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b3d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483b3f: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483b43: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x483b45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483b46: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483b47: call 0x488680
  esp-=4; W32(esp,0x483b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b4c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483b4f: jmp 0x483b8f
  goto L_00483b8f;
L_00483b51:;
  // 0x483b51: mov ecx, 0x9b1
  ecx=(uint32_t)(0x9b1u);
  // 0x483b56: mov eax, 0x82e
  eax=(uint32_t)(0x82eu);
  // 0x483b5b: call 0x47bb30
  esp-=4; W32(esp,0x483b60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483b62: je 0x483b8f
  if ((fr==0)) goto L_00483b8f;
  // 0x483b64: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x483b69: call 0x47ba50
  esp-=4; W32(esp,0x483b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b6e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483b70: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483b74: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x483b76: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483b77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483b78: call 0x488680
  esp-=4; W32(esp,0x483b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b7d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x483b7f: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483b83: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x483b85: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483b86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x483b87: call 0x488680
  esp-=4; W32(esp,0x483b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483b8c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00483b8f:;
  // 0x483b8f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483b93: fcomp dword ptr [0x690850]
  { double v=(double)rt_f32(R32((uint32_t)(0x690850u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483b99: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483b9b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483b9e: jne 0x483bb7
  if ((fr!=0)) goto L_00483bb7;
  // 0x483ba0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483ba2: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483ba6: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x483bab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483bac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483bad: call 0x488680
  esp-=4; W32(esp,0x483bb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483bb2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483bb5: jmp 0x483bd8
  goto L_00483bd8;
L_00483bb7:;
  // 0x483bb7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483bb9: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483bbd: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x483bbf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483bc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483bc1: call 0x488680
  esp-=4; W32(esp,0x483bc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483bc6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x483bc8: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483bcc: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x483bce: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483bcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x483bd0: call 0x488680
  esp-=4; W32(esp,0x483bd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483bd5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00483bd8:;
  // 0x483bd8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483bdc: fcomp dword ptr [0x6908a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908a8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483be2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483be4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483be7: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x483bed: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483bef: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483bf3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483bf4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483bf5: call 0x488370
  esp-=4; W32(esp,0x483bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483bfa: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483bfc: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483c00: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x483c02: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483c04: call 0x4883e0
  esp-=4; W32(esp,0x483c09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c09: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x483c0b: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483c0f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x483c11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x483c13: call 0x4883e0
  esp-=4; W32(esp,0x483c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c18: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x483c1a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483c1e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x483c20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x483c22: call 0x4883e0
  esp-=4; W32(esp,0x483c27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c27: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x483c29: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x483c2d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x483c2f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x483c31: call 0x4883e0
  esp-=4; W32(esp,0x483c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c36: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483c39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483c3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483c3b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483c3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483c3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483c3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483c3f:;
  // 0x483c3f: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483c45: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x483c4b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483c4f: fcomp dword ptr [0x6908a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908a4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483c55: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483c57: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483c5a: jp 0x483c98
  if (pf) goto L_00483c98;
  // 0x483c5c: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483c5f: mov dword ptr [edi + 0x2c], 0x41200000
  W32((uint32_t)(edi+0x2cu),0x41200000u);
  // 0x483c66: jne 0x483c6f
  if ((fa!=fb)) goto L_00483c6f;
  // 0x483c68: mov dword ptr [edi + 0x2c], 0x41700000
  W32((uint32_t)(edi+0x2cu),0x41700000u);
L_00483c6f:;
  // 0x483c6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483c75: call 0x488610
  esp-=4; W32(esp,0x483c7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c7a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c7b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c7c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483c81: call 0x488680
  esp-=4; W32(esp,0x483c86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c86: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x483c88: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483c89: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483c8e: call 0x488680
  esp-=4; W32(esp,0x483c93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483c93: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483c96: jmp 0x483cf4
  goto L_00483cf4;
L_00483c98:;
  // 0x483c98: mov ecx, 0x5d1
  ecx=(uint32_t)(0x5d1u);
  // 0x483c9d: mov eax, 0x532
  eax=(uint32_t)(0x532u);
  // 0x483ca2: call 0x47bb30
  esp-=4; W32(esp,0x483ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ca7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483ca9: je 0x483cf4
  if ((fr==0)) goto L_00483cf4;
  // 0x483cab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483cac: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483cb1: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x483cb7: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x483cbe: mov dword ptr [edi + 0x2c], 0x3f800000
  W32((uint32_t)(edi+0x2cu),0x3f800000u);
  // 0x483cc5: call 0x488610
  esp-=4; W32(esp,0x483ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483cca: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x483ccc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ccd: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483cd2: call 0x488680
  esp-=4; W32(esp,0x483cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483cd7: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x483cd9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483cda: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483cdf: call 0x488680
  esp-=4; W32(esp,0x483ce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ce4: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x483ce6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ce7: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483cec: call 0x488680
  esp-=4; W32(esp,0x483cf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483cf1: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00483cf4:;
  // 0x483cf4: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483cf7: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x483cfd: mov ecx, 0x292
  ecx=(uint32_t)(0x292u);
  // 0x483d02: mov eax, 0x16c
  eax=(uint32_t)(0x16cu);
  // 0x483d07: call 0x47bb30
  esp-=4; W32(esp,0x483d0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483d0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483d0e: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483d14: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483d15: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483d1a: mov dword ptr [edi + 0x2c], 0xc1000000
  W32((uint32_t)(edi+0x2cu),0xc1000000u);
  // 0x483d21: call 0x488610
  esp-=4; W32(esp,0x483d26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483d26: jmp 0x4846f5
  goto L_004846f5;
L_00483d2b:;
  // 0x483d2b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483d2f: fcomp dword ptr [0x6908a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x483d35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483d37: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483d3a: jp 0x4849b6
  if (pf) goto L_004849b6;
  // 0x483d40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483d41: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483d46: call 0x488610
  esp-=4; W32(esp,0x483d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483d4b: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x483d50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483d51: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483d56: mov dword ptr [edi + 0x2c], 0xc1700000
  W32((uint32_t)(edi+0x2cu),0xc1700000u);
  // 0x483d5d: call 0x488680
  esp-=4; W32(esp,0x483d62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483d62: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483d65: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483d66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483d67: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483d68: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483d69: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483d6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483d6b:;
  // 0x483d6b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483d6c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483d71: call 0x488610
  esp-=4; W32(esp,0x483d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483d76: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x483d78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483d79: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483d7e: mov dword ptr [edi + 0x28], 0xc1700000
  W32((uint32_t)(edi+0x28u),0xc1700000u);
  // 0x483d85: call 0x488680
  esp-=4; W32(esp,0x483d8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483d8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483d8d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483d8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483d8f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483d90: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483d91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483d92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483d93:;
  // 0x483d93: mov ecx, 0xe69
  ecx=(uint32_t)(0xe69u);
  // 0x483d98: mov eax, 0xc9f
  eax=(uint32_t)(0xc9fu);
  // 0x483d9d: call 0x47bb30
  esp-=4; W32(esp,0x483da2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483da2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483da4: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483daa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483dab: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483db0: call 0x488610
  esp-=4; W32(esp,0x483db5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483db5: mov dword ptr [esi], 0x40000000
  W32((uint32_t)(esi),0x40000000u);
  // 0x483dbb: mov dword ptr [edi + 0x28], 0x40000000
  W32((uint32_t)(edi+0x28u),0x40000000u);
  // 0x483dc2: mov dword ptr [edi + 0x2c], 0x3f800000
  W32((uint32_t)(edi+0x2cu),0x3f800000u);
  // 0x483dc9: jmp 0x4846f5
  goto L_004846f5;
L_00483dce:;
  // 0x483dce: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x483dd0: call 0x47bdf0
  esp-=4; W32(esp,0x483dd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483dd5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483dd7: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483ddd: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483de1: fcomp dword ptr [0x69083c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69083cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x483de7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483de9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483dec: jp 0x4849b6
  if (pf) goto L_004849b6;
  // 0x483df2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483df3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483df8: call 0x488610
  esp-=4; W32(esp,0x483dfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483dfd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x483dff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e00: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483e05: mov dword ptr [edi + 0x2c], 0xc20c0000
  W32((uint32_t)(edi+0x2cu),0xc20c0000u);
  // 0x483e0c: call 0x488680
  esp-=4; W32(esp,0x483e11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e12: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e13: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483e18: call 0x488680
  esp-=4; W32(esp,0x483e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e1d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x483e1f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e20: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483e25: call 0x488680
  esp-=4; W32(esp,0x483e2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e2a: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483e2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483e2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483e2f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483e30: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483e31: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483e32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483e33:;
  // 0x483e33: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483e39: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x483e3f: mov ecx, 0x9b9
  ecx=(uint32_t)(0x9b9u);
  // 0x483e44: mov eax, 0x528
  eax=(uint32_t)(0x528u);
  // 0x483e49: call 0x47bb30
  esp-=4; W32(esp,0x483e4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483e50: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483e56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e57: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483e5c: call 0x488610
  esp-=4; W32(esp,0x483e61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e61: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x483e63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483e69: mov dword ptr [edi + 0x28], 0x41a00000
  W32((uint32_t)(edi+0x28u),0x41a00000u);
  // 0x483e70: mov dword ptr [edi + 0x2c], 0x41200000
  W32((uint32_t)(edi+0x2cu),0x41200000u);
  // 0x483e77: call 0x488680
  esp-=4; W32(esp,0x483e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e7d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483e7e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483e83: call 0x488680
  esp-=4; W32(esp,0x483e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483e88: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483e8b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483e8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483e8d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483e8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483e8f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483e90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483e91:;
  // 0x483e91: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x483e97: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x483e9d: mov ecx, 0x7c6
  ecx=(uint32_t)(0x7c6u);
  // 0x483ea2: mov eax, 0x72a
  eax=(uint32_t)(0x72au);
  // 0x483ea7: call 0x47bb30
  esp-=4; W32(esp,0x483eacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483eac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483eae: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483eb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483eb5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483eba: call 0x488610
  esp-=4; W32(esp,0x483ebfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ebf: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x483ec1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ec2: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x483ec7: mov dword ptr [esi], 0xc1700000
  W32((uint32_t)(esi),0xc1700000u);
  // 0x483ecd: call 0x488680
  esp-=4; W32(esp,0x483ed2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ed2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483ed5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483ed6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483ed7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483ed8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483ed9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483eda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483edb:;
  // 0x483edb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483edc: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483ee1: call 0x488610
  esp-=4; W32(esp,0x483ee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ee6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483ee9: mov ecx, 0x153
  ecx=(uint32_t)(0x153u);
  // 0x483eee: mov eax, 0xed
  eax=(uint32_t)(0xedu);
  // 0x483ef3: call 0x47bb30
  esp-=4; W32(esp,0x483ef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ef8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483efa: je 0x483f19
  if ((fr==0)) goto L_00483f19;
  // 0x483efc: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x483efe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483eff: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483f04: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x483f0b: call 0x488680
  esp-=4; W32(esp,0x483f10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483f10: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483f13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483f14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483f15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483f16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483f17: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483f18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483f19:;
  // 0x483f19: mov ecx, 0x648
  ecx=(uint32_t)(0x648u);
  // 0x483f1e: mov eax, 0x39c
  eax=(uint32_t)(0x39cu);
  // 0x483f23: call 0x47bb30
  esp-=4; W32(esp,0x483f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483f28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483f2a: je 0x483f56
  if ((fr==0)) goto L_00483f56;
  // 0x483f2c: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x483f2e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483f2f: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483f34: mov dword ptr [edi + 0x28], 0x41a00000
  W32((uint32_t)(edi+0x28u),0x41a00000u);
  // 0x483f3b: call 0x488680
  esp-=4; W32(esp,0x483f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483f40: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x483f42: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483f43: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483f48: call 0x488680
  esp-=4; W32(esp,0x483f4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483f4d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483f50: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483f51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483f52: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483f53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483f54: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483f55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483f56:;
  // 0x483f56: mov ecx, 0x724
  ecx=(uint32_t)(0x724u);
  // 0x483f5b: mov eax, 0x648
  eax=(uint32_t)(0x648u);
  // 0x483f60: call 0x47bb30
  esp-=4; W32(esp,0x483f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483f65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483f67: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x483f6d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483f71: fcomp dword ptr [0x69089c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69089cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x483f77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x483f79: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483f7c: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x483f82: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x483f86: fsub dword ptr [0x69089c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69089cu))); y1=y1-v; }
  // 0x483f8c: fmul dword ptr [0x690898]
  { double v=(double)rt_f32(R32((uint32_t)(0x690898u))); y1=y1*v; }
  // 0x483f92: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x483f98: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x483f9a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x483f9d: jne 0x483fa7
  if ((fr!=0)) goto L_00483fa7;
  // 0x483f9f: fstp st(0)
  y1=y1; (void)0;
  // 0x483fa1: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00483fa7:;
  // 0x483fa7: fld dword ptr [0x69005c]
  y2=((double)rt_f32(R32((uint32_t)(0x69005cu))));
  // 0x483fad: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x483faf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x483fb1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483fb2: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483fb7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x483fb9: fmul dword ptr [0x690744]
  { double v=(double)rt_f32(R32((uint32_t)(0x690744u))); y1=y1*v; }
  // 0x483fbf: fstp dword ptr [edi + 0x2c]
  W32((uint32_t)(edi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x483fc2: call 0x488680
  esp-=4; W32(esp,0x483fc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483fc7: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x483fc9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483fca: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483fcf: call 0x488680
  esp-=4; W32(esp,0x483fd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483fd4: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x483fd6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483fd7: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x483fdc: call 0x488680
  esp-=4; W32(esp,0x483fe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483fe1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x483fe4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x483fe5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x483fe6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x483fe7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x483fe8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x483fe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00483fea:;
  // 0x483fea: mov ecx, 0x473
  ecx=(uint32_t)(0x473u);
  // 0x483fef: mov eax, 0x29c
  eax=(uint32_t)(0x29cu);
  // 0x483ff4: call 0x47bb30
  esp-=4; W32(esp,0x483ff9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x483ff9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x483ffb: je 0x48402c
  if ((fr==0)) goto L_0048402c;
  // 0x483ffd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x483ffe: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484003: call 0x488610
  esp-=4; W32(esp,0x484008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484008: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48400a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48400b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484010: mov dword ptr [esi], 0x40400000
  W32((uint32_t)(esi),0x40400000u);
  // 0x484016: mov dword ptr [edi + 0x28], 0x40a00000
  W32((uint32_t)(edi+0x28u),0x40a00000u);
  // 0x48401d: mov dword ptr [edi + 0x2c], 0x3f800000
  W32((uint32_t)(edi+0x2cu),0x3f800000u);
  // 0x484024: call 0x488680
  esp-=4; W32(esp,0x484029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484029: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048402c:;
  // 0x48402c: mov ecx, 0x7bf
  ecx=(uint32_t)(0x7bfu);
  // 0x484031: mov eax, 0x473
  eax=(uint32_t)(0x473u);
  // 0x484036: call 0x47bb30
  esp-=4; W32(esp,0x48403bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48403b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48403d: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484043: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484044: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x484049: call 0x488610
  esp-=4; W32(esp,0x48404eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48404e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x484050: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484051: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x484056: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x48405c: mov dword ptr [edi + 0x28], 0xc0e00000
  W32((uint32_t)(edi+0x28u),0xc0e00000u);
  // 0x484063: mov dword ptr [edi + 0x2c], 0xc0a00000
  W32((uint32_t)(edi+0x2cu),0xc0a00000u);
  // 0x48406a: call 0x488680
  esp-=4; W32(esp,0x48406fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48406f: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x484071: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484072: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x484077: call 0x488680
  esp-=4; W32(esp,0x48407cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48407c: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x48407e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48407f: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x484084: call 0x488680
  esp-=4; W32(esp,0x484089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484089: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48408c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48408d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48408e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48408f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484090: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484091: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484092:;
  // 0x484092: cmp word ptr [edi + 4], 0x101
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484098: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484099: jne 0x4840c5
  if ((fa!=fb)) goto L_004840c5;
  // 0x48409b: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4840a0: call 0x488610
  esp-=4; W32(esp,0x4840a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840a5: push 0x41700000
  { uint32_t v=0x41700000u; esp-=4; W32(esp,v); }
  // 0x4840aa: call 0x47b9d0
  esp-=4; W32(esp,0x4840afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840af: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x4840b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4840b2: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4840b7: call 0x488680
  esp-=4; W32(esp,0x4840bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840bc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4840bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4840c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4840c1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4840c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4840c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4840c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004840c5:;
  // 0x4840c5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4840ca: call 0x488610
  esp-=4; W32(esp,0x4840cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840cf: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4840d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4840d2: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4840d7: mov dword ptr [edi + 0x2c], 0xc1200000
  W32((uint32_t)(edi+0x2cu),0xc1200000u);
  // 0x4840de: call 0x488680
  esp-=4; W32(esp,0x4840e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840e3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4840e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4840e6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4840eb: call 0x488680
  esp-=4; W32(esp,0x4840f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840f0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4840f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4840f3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4840f8: call 0x488680
  esp-=4; W32(esp,0x4840fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4840fd: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4840ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484100: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484105: call 0x488680
  esp-=4; W32(esp,0x48410au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48410a: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48410d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48410e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48410f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484110: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484111: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484112: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484113:;
  // 0x484113: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484114: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484119: call 0x488610
  esp-=4; W32(esp,0x48411eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48411e: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x484123: call 0x47b9d0
  esp-=4; W32(esp,0x484128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484128: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x48412a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48412b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484130: call 0x488680
  esp-=4; W32(esp,0x484135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484135: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x484137: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484138: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48413d: call 0x488680
  esp-=4; W32(esp,0x484142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484142: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x484144: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484145: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48414a: call 0x488680
  esp-=4; W32(esp,0x48414fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48414f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484152: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484153: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484154: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484155: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484156: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484157: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484158:;
  // 0x484158: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48415c: fcomp dword ptr [0x690894]
  { double v=(double)rt_f32(R32((uint32_t)(0x690894u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484162: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484164: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484167: jp 0x4841d3
  if (pf) goto L_004841d3;
  // 0x484169: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48416a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48416f: call 0x488610
  esp-=4; W32(esp,0x484174u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484174: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x484178: fcomp dword ptr [0x690890]
  { double v=(double)rt_f32(R32((uint32_t)(0x690890u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48417e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484181: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484183: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484186: jp 0x484190
  if (pf) goto L_00484190;
  // 0x484188: mov dword ptr [esi], 0x41700000
  W32((uint32_t)(esi),0x41700000u);
  // 0x48418e: jmp 0x4841b0
  goto L_004841b0;
L_00484190:;
  // 0x484190: mov ecx, 0x1bb
  ecx=(uint32_t)(0x1bbu);
  // 0x484195: mov eax, 0x133
  eax=(uint32_t)(0x133u);
  // 0x48419a: call 0x47bb30
  esp-=4; W32(esp,0x48419fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48419f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4841a1: je 0x4841b7
  if ((fr==0)) goto L_004841b7;
  // 0x4841a3: mov dword ptr [esi], 0x41f00000
  W32((uint32_t)(esi),0x41f00000u);
  // 0x4841a9: mov dword ptr [edi + 0x2c], 0x41200000
  W32((uint32_t)(edi+0x2cu),0x41200000u);
L_004841b0:;
  // 0x4841b0: mov dword ptr [edi + 0x28], 0x41a00000
  W32((uint32_t)(edi+0x28u),0x41a00000u);
L_004841b7:;
  // 0x4841b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4841b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4841ba: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4841bf: call 0x488680
  esp-=4; W32(esp,0x4841c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4841c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4841c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4841c6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4841cb: call 0x488680
  esp-=4; W32(esp,0x4841d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4841d0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004841d3:;
  // 0x4841d3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4841d7: fcomp dword ptr [0x69088c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69088cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4841dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4841df: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4841e2: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
L_004841e8:;
  // 0x4841e8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4841e9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4841ee: call 0x488610
  esp-=4; W32(esp,0x4841f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4841f3: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4841f8: jmp 0x48499e
  goto L_0048499e;
L_004841fd:;
  // 0x4841fd: cmp word ptr [edi + 4], 0x103
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484203: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x484209: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48420a: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48420f: call 0x488610
  esp-=4; W32(esp,0x484214u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484214: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484217: mov ecx, 0x407
  ecx=(uint32_t)(0x407u);
  // 0x48421c: mov eax, 0x113
  eax=(uint32_t)(0x113u);
  // 0x484221: call 0x47bb30
  esp-=4; W32(esp,0x484226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484226: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484228: je 0x484246
  if ((fr==0)) goto L_00484246;
  // 0x48422a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48422c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48422d: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x484232: mov dword ptr [esi], 0xc1200000
  W32((uint32_t)(esi),0xc1200000u);
  // 0x484238: call 0x488680
  esp-=4; W32(esp,0x48423du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48423d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484240: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484241: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484242: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484243: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484244: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484245: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484246:;
  // 0x484246: mov ecx, 0x5db
  ecx=(uint32_t)(0x5dbu);
  // 0x48424b: mov eax, 0x407
  eax=(uint32_t)(0x407u);
  // 0x484250: call 0x47bb30
  esp-=4; W32(esp,0x484255u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484255: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484257: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x48425d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48425f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484260: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x484265: mov dword ptr [esi], 0x40e00000
  W32((uint32_t)(esi),0x40e00000u);
  // 0x48426b: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x484272: call 0x488680
  esp-=4; W32(esp,0x484277u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484277: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48427a: mov ecx, 0x586
  ecx=(uint32_t)(0x586u);
  // 0x48427f: mov eax, 0x520
  eax=(uint32_t)(0x520u);
  // 0x484284: call 0x47bb30
  esp-=4; W32(esp,0x484289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484289: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48428b: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484291: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x484293: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484294: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x484299: call 0x488680
  esp-=4; W32(esp,0x48429eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48429e: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4842a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4842a1: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4842a6: call 0x488680
  esp-=4; W32(esp,0x4842abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4842ab: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4842ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4842ae: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4842b3: call 0x488680
  esp-=4; W32(esp,0x4842b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4842b8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4842bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4842bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4842bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4842be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4842bf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4842c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004842c1:;
  // 0x4842c1: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4842c7: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x4842cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4842ce: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4842d3: call 0x488610
  esp-=4; W32(esp,0x4842d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4842d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4842db: mov ecx, 0x4c3
  ecx=(uint32_t)(0x4c3u);
  // 0x4842e0: mov eax, 0x1c5
  eax=(uint32_t)(0x1c5u);
  // 0x4842e5: call 0x47bb30
  esp-=4; W32(esp,0x4842eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4842ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4842ec: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x4842f2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4842f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4842f5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4842fa: mov dword ptr [esi], 0xc1200000
  W32((uint32_t)(esi),0xc1200000u);
  // 0x484300: mov dword ptr [edi + 0x2c], 0x40e00000
  W32((uint32_t)(edi+0x2cu),0x40e00000u);
  // 0x484307: call 0x488680
  esp-=4; W32(esp,0x48430cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48430c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48430f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484310: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484311: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484312: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484313: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484314: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484315:;
  // 0x484315: mov ecx, 0x1f3
  ecx=(uint32_t)(0x1f3u);
  // 0x48431a: mov eax, 0x151
  eax=(uint32_t)(0x151u);
  // 0x48431f: call 0x47bb30
  esp-=4; W32(esp,0x484324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484324: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484326: je 0x48433f
  if ((fr==0)) goto L_0048433f;
  // 0x484328: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484329: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48432e: call 0x488610
  esp-=4; W32(esp,0x484333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484333: mov dword ptr [edi + 0x28], 0x41700000
  W32((uint32_t)(edi+0x28u),0x41700000u);
  // 0x48433a: jmp 0x4846f5
  goto L_004846f5;
L_0048433f:;
  // 0x48433f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484343: fcomp dword ptr [0x68eba4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eba4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484349: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48434b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48434e: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x484354: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484355: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48435a: call 0x488610
  esp-=4; W32(esp,0x48435fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48435f: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x484361: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484362: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484367: mov dword ptr [edi + 0x28], 0x41700000
  W32((uint32_t)(edi+0x28u),0x41700000u);
  // 0x48436e: call 0x488680
  esp-=4; W32(esp,0x484373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484373: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484376: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484377: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484378: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484379: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48437a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48437b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048437c:;
  // 0x48437c: cmp word ptr [edi + 4], 0x101
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484382: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x484388: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48438c: fcomp dword ptr [0x6907fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x484392: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484394: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484397: jp 0x4849b6
  if (pf) goto L_004849b6;
  // 0x48439d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48439e: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4843a3: call 0x488610
  esp-=4; W32(esp,0x4843a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4843a8: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4843aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4843ab: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4843b0: mov dword ptr [edi + 0x28], 0xc1700000
  W32((uint32_t)(edi+0x28u),0xc1700000u);
  // 0x4843b7: call 0x488680
  esp-=4; W32(esp,0x4843bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4843bc: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4843be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4843bf: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4843c4: call 0x488680
  esp-=4; W32(esp,0x4843c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4843c9: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4843cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4843cc: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4843d1: call 0x488680
  esp-=4; W32(esp,0x4843d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4843d6: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x4843d8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4843d9: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4843de: call 0x488680
  esp-=4; W32(esp,0x4843e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4843e3: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4843e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4843e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4843e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4843e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4843ea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4843eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004843ec:;
  // 0x4843ec: mov ecx, 0xe58
  ecx=(uint32_t)(0xe58u);
  // 0x4843f1: mov eax, 0xadd
  eax=(uint32_t)(0xaddu);
  // 0x4843f6: call 0x47bb30
  esp-=4; W32(esp,0x4843fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4843fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4843fd: je 0x484434
  if ((fr==0)) goto L_00484434;
  // 0x4843ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484400: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484405: call 0x488610
  esp-=4; W32(esp,0x48440au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48440a: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x48440c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48440d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484412: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x484418: mov dword ptr [edi + 0x2c], 0xc0a00000
  W32((uint32_t)(edi+0x2cu),0xc0a00000u);
  // 0x48441f: call 0x488680
  esp-=4; W32(esp,0x484424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484424: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x484426: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484427: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48442c: call 0x488680
  esp-=4; W32(esp,0x484431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484431: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00484434:;
  // 0x484434: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x484436: call 0x47bdf0
  esp-=4; W32(esp,0x48443bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48443b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48443d: je 0x484497
  if ((fr==0)) goto L_00484497;
  // 0x48443f: mov ecx, 0x4ff
  ecx=(uint32_t)(0x4ffu);
  // 0x484444: mov eax, 0x2c5
  eax=(uint32_t)(0x2c5u);
  // 0x484449: call 0x47bb30
  esp-=4; W32(esp,0x48444eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48444e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484450: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484456: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484457: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48445c: call 0x488610
  esp-=4; W32(esp,0x484461u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484461: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x484463: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484464: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484469: mov dword ptr [esi], 0xc0400000
  W32((uint32_t)(esi),0xc0400000u);
  // 0x48446f: call 0x488680
  esp-=4; W32(esp,0x484474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484474: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x484476: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484477: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48447c: call 0x488680
  esp-=4; W32(esp,0x484481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484481: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x484483: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484484: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484489: call 0x488680
  esp-=4; W32(esp,0x48448eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48448e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484491: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484492: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484493: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484494: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484495: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484496: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484497:;
  // 0x484497: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48449a: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x4844a0: mov ecx, 0x4ff
  ecx=(uint32_t)(0x4ffu);
  // 0x4844a5: mov eax, 0x2c5
  eax=(uint32_t)(0x2c5u);
  // 0x4844aa: call 0x47bb30
  esp-=4; W32(esp,0x4844afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4844af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4844b1: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x4844b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4844b8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4844bd: call 0x488610
  esp-=4; W32(esp,0x4844c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4844c2: push 0x41700000
  { uint32_t v=0x41700000u; esp-=4; W32(esp,v); }
  // 0x4844c7: call 0x47b9d0
  esp-=4; W32(esp,0x4844ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4844cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4844cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4844ce: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4844d3: call 0x488680
  esp-=4; W32(esp,0x4844d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4844d8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4844db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4844dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4844dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4844de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4844df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4844e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004844e1:;
  // 0x4844e1: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4844e7: jne 0x4845ac
  if ((fa!=fb)) goto L_004845ac;
  // 0x4844ed: mov ecx, 0x1470
  ecx=(uint32_t)(0x1470u);
  // 0x4844f2: mov eax, 0x124a
  eax=(uint32_t)(0x124au);
  // 0x4844f7: call 0x47bb30
  esp-=4; W32(esp,0x4844fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4844fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4844fe: jne 0x484550
  if ((fr!=0)) goto L_00484550;
  // 0x484500: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484504: fcomp dword ptr [0x690888]
  { double v=(double)rt_f32(R32((uint32_t)(0x690888u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48450a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48450c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48450f: je 0x484550
  if ((fr==0)) goto L_00484550;
  // 0x484511: mov ecx, 0x48a
  ecx=(uint32_t)(0x48au);
  // 0x484516: mov eax, 0x39f
  eax=(uint32_t)(0x39fu);
  // 0x48451b: call 0x47bb30
  esp-=4; W32(esp,0x484520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484520: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484522: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484528: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484529: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48452e: mov dword ptr [edi + 0x28], 0xc1200000
  W32((uint32_t)(edi+0x28u),0xc1200000u);
  // 0x484535: call 0x488610
  esp-=4; W32(esp,0x48453au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48453a: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x48453c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48453d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484542: call 0x488680
  esp-=4; W32(esp,0x484547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484547: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48454a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48454b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48454c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48454d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48454e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48454f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484550:;
  // 0x484550: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484551: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484556: call 0x488610
  esp-=4; W32(esp,0x48455bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48455b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x48455f: fcomp dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484565: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484568: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x48456e: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x484575: mov dword ptr [edi + 0x2c], 0x41700000
  W32((uint32_t)(edi+0x2cu),0x41700000u);
  // 0x48457c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48457e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484581: jne 0x48458a
  if ((fr!=0)) goto L_0048458a;
  // 0x484583: mov dword ptr [edi + 0x2c], 0x41b00000
  W32((uint32_t)(edi+0x2cu),0x41b00000u);
L_0048458a:;
  // 0x48458a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48458c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48458d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484592: call 0x488680
  esp-=4; W32(esp,0x484597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484597: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484598: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484599: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48459e: call 0x488680
  esp-=4; W32(esp,0x4845a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4845a3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4845a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4845a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4845a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4845a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4845aa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4845ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004845ac:;
  // 0x4845ac: mov ecx, 0x9bc
  ecx=(uint32_t)(0x9bcu);
  // 0x4845b1: mov eax, 0x890
  eax=(uint32_t)(0x890u);
  // 0x4845b6: call 0x47bb30
  esp-=4; W32(esp,0x4845bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4845bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4845bd: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x4845c3: push 0x40a00000
  { uint32_t v=0x40a00000u; esp-=4; W32(esp,v); }
  // 0x4845c8: call 0x47b9d0
  esp-=4; W32(esp,0x4845cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4845cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4845cf: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x4845d3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4845d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4845d5: call 0x488610
  esp-=4; W32(esp,0x4845dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4845da: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4845dc: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x4845e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4845e2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4845e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4845e4: call 0x488680
  esp-=4; W32(esp,0x4845e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4845e9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4845ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4845ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4845ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4845ef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4845f0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4845f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004845f2:;
  // 0x4845f2: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x4845f6: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4845fa: jne 0x4846c0
  if ((fa!=fb)) goto L_004846c0;
  // 0x484600: mov ecx, 0x337
  ecx=(uint32_t)(0x337u);
  // 0x484605: mov eax, 0x29b
  eax=(uint32_t)(0x29bu);
  // 0x48460a: call 0x47bb30
  esp-=4; W32(esp,0x48460fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48460f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484611: je 0x484641
  if ((fr==0)) goto L_00484641;
  // 0x484613: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484614: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x484619: call 0x488610
  esp-=4; W32(esp,0x48461eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48461e: mov dword ptr [esi], 0x41200000
  W32((uint32_t)(esi),0x41200000u);
  // 0x484624: mov dword ptr [edi + 0x28], 0xc1200000
  W32((uint32_t)(edi+0x28u),0xc1200000u);
L_0048462b:;
  // 0x48462b: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x48462d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48462e: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x484633: call 0x488680
  esp-=4; W32(esp,0x484638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484638: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48463b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48463c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48463d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48463e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48463f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484640: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484641:;
  // 0x484641: mov ecx, 0x865
  ecx=(uint32_t)(0x865u);
  // 0x484646: mov eax, 0x79f
  eax=(uint32_t)(0x79fu);
  // 0x48464b: call 0x47bb30
  esp-=4; W32(esp,0x484650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484650: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484652: je 0x48466e
  if ((fr==0)) goto L_0048466e;
  // 0x484654: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484655: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48465a: call 0x488610
  esp-=4; W32(esp,0x48465fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48465f: mov dword ptr [esi], 0x41700000
  W32((uint32_t)(esi),0x41700000u);
  // 0x484665: mov dword ptr [edi + 0x2c], 0xc1880000
  W32((uint32_t)(edi+0x2cu),0xc1880000u);
  // 0x48466c: jmp 0x48462b
  goto L_0048462b;
L_0048466e:;
  // 0x48466e: mov ecx, 0x955
  ecx=(uint32_t)(0x955u);
  // 0x484673: mov eax, 0x866
  eax=(uint32_t)(0x866u);
  // 0x484678: call 0x47bb30
  esp-=4; W32(esp,0x48467du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48467d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48467f: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484685: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484686: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48468b: call 0x488610
  esp-=4; W32(esp,0x484690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484690: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x484692: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484693: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x484698: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x48469e: mov dword ptr [edi + 0x2c], 0xc1700000
  W32((uint32_t)(edi+0x2cu),0xc1700000u);
  // 0x4846a5: call 0x488680
  esp-=4; W32(esp,0x4846aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4846aa: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4846ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4846ad: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4846b2: call 0x488680
  esp-=4; W32(esp,0x4846b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4846b7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4846ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4846bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4846bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4846bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4846be: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4846bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004846c0:;
  // 0x4846c0: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4846c4: jne 0x48470b
  if ((fa!=fb)) goto L_0048470b;
  // 0x4846c6: mov ecx, 0x2d45
  ecx=(uint32_t)(0x2d45u);
  // 0x4846cb: mov eax, 0x2c97
  eax=(uint32_t)(0x2c97u);
  // 0x4846d0: call 0x47bb30
  esp-=4; W32(esp,0x4846d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4846d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4846d7: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
L_004846dd:;
  // 0x4846dd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4846de: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4846e3: call 0x488610
  esp-=4; W32(esp,0x4846e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4846e8: mov dword ptr [esi], 0xc1200000
  W32((uint32_t)(esi),0xc1200000u);
  // 0x4846ee: mov dword ptr [edi + 0x28], 0x41a00000
  W32((uint32_t)(edi+0x28u),0x41a00000u);
L_004846f5:;
  // 0x4846f5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4846f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4846f8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4846fd: call 0x488680
  esp-=4; W32(esp,0x484702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484702: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484705: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484706: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484707: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484708: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484709: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48470a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048470b:;
  // 0x48470b: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48470f: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x484715: mov ecx, 0x28a5
  ecx=(uint32_t)(0x28a5u);
  // 0x48471a: mov eax, 0x27f0
  eax=(uint32_t)(0x27f0u);
  // 0x48471f: call 0x47bb30
  esp-=4; W32(esp,0x484724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484724: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484726: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x48472c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48472d: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x484732: call 0x488610
  esp-=4; W32(esp,0x484737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484737: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484738: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484739: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x48473e: mov dword ptr [esi], 0xc1700000
  W32((uint32_t)(esi),0xc1700000u);
  // 0x484744: mov dword ptr [edi + 0x28], 0x420c0000
  W32((uint32_t)(edi+0x28u),0x420c0000u);
  // 0x48474b: call 0x488680
  esp-=4; W32(esp,0x484750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484750: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x484752: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484753: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x484758: call 0x488680
  esp-=4; W32(esp,0x48475du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48475d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484760: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484761: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484762: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484763: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484764: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484765: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484766:;
  // 0x484766: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48476c: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x484772: mov ecx, 0x5f9
  ecx=(uint32_t)(0x5f9u);
  // 0x484777: mov eax, 0x59a
  eax=(uint32_t)(0x59au);
  // 0x48477c: call 0x47bb30
  esp-=4; W32(esp,0x484781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484781: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484783: jne 0x4846dd
  if ((fr!=0)) goto L_004846dd;
  // 0x484789: mov ecx, 0x7ac
  ecx=(uint32_t)(0x7acu);
  // 0x48478e: mov eax, 0x694
  eax=(uint32_t)(0x694u);
  // 0x484793: call 0x47bb30
  esp-=4; W32(esp,0x484798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484798: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48479a: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x4847a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4847a1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4847a6: call 0x488610
  esp-=4; W32(esp,0x4847abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4847ab: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4847ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4847ae: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4847b3: mov dword ptr [esi], 0xc1200000
  W32((uint32_t)(esi),0xc1200000u);
  // 0x4847b9: mov dword ptr [edi + 0x28], 0x41a00000
  W32((uint32_t)(edi+0x28u),0x41a00000u);
  // 0x4847c0: call 0x488680
  esp-=4; W32(esp,0x4847c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4847c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4847c6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4847c7: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4847cc: call 0x488680
  esp-=4; W32(esp,0x4847d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4847d1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4847d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4847d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4847d6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4847d7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4847d8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4847d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004847da:;
  // 0x4847da: mov di, word ptr [edi + 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x4847de: cmp di, 0x100
  { uint32_t a=(edi&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4847e3: je 0x4849b6
  if ((fa==fb)) goto L_004849b6;
  // 0x4847e9: cmp di, 0x212
  { uint32_t a=(edi&0xffffu), b=0x212u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4847ee: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x4847f4: mov ecx, 0x1aa
  ecx=(uint32_t)(0x1aau);
  // 0x4847f9: mov eax, 0x17d
  eax=(uint32_t)(0x17du);
  // 0x4847fe: call 0x47bb30
  esp-=4; W32(esp,0x484803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484803: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484805: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x48480b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48480c: push 0x212
  { uint32_t v=0x212u; esp-=4; W32(esp,v); }
  // 0x484811: call 0x488610
  esp-=4; W32(esp,0x484816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484816: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x484818: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484819: push 0x212
  { uint32_t v=0x212u; esp-=4; W32(esp,v); }
  // 0x48481e: mov dword ptr [esi], 0xc1a00000
  W32((uint32_t)(esi),0xc1a00000u);
  // 0x484824: call 0x488680
  esp-=4; W32(esp,0x484829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484829: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48482b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48482c: push 0x212
  { uint32_t v=0x212u; esp-=4; W32(esp,v); }
  // 0x484831: call 0x488680
  esp-=4; W32(esp,0x484836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484836: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484839: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48483a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48483b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48483c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48483d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48483e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048483f:;
  // 0x48483f: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484842: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x484848: mov ecx, 0x365
  ecx=(uint32_t)(0x365u);
  // 0x48484d: mov eax, 0x336
  eax=(uint32_t)(0x336u);
  // 0x484852: call 0x47bb30
  esp-=4; W32(esp,0x484857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484857: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484859: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x48485f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484860: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484865: call 0x488610
  esp-=4; W32(esp,0x48486au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48486a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x48486c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48486d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484872: mov dword ptr [esi], 0xc0c00000
  W32((uint32_t)(esi),0xc0c00000u);
  // 0x484878: mov dword ptr [edi + 0x2c], 0xc0e00000
  W32((uint32_t)(edi+0x2cu),0xc0e00000u);
  // 0x48487f: call 0x488680
  esp-=4; W32(esp,0x484884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484884: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x484886: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484887: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48488c: call 0x488680
  esp-=4; W32(esp,0x484891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484891: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x484893: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484894: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484899: call 0x488680
  esp-=4; W32(esp,0x48489eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48489e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4848a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4848a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4848a3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4848a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4848a5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4848a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004848a7:;
  // 0x4848a7: mov ecx, 0x99a
  ecx=(uint32_t)(0x99au);
  // 0x4848ac: mov eax, 0x931
  eax=(uint32_t)(0x931u);
  // 0x4848b1: call 0x47bb30
  esp-=4; W32(esp,0x4848b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4848b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4848b8: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x4848be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4848bf: push 0x105
  { uint32_t v=0x105u; esp-=4; W32(esp,v); }
  // 0x4848c4: call 0x488610
  esp-=4; W32(esp,0x4848c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4848c9: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4848cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4848cc: push 0x105
  { uint32_t v=0x105u; esp-=4; W32(esp,v); }
  // 0x4848d1: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x4848d8: call 0x488680
  esp-=4; W32(esp,0x4848ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4848dd: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4848df: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4848e0: push 0x105
  { uint32_t v=0x105u; esp-=4; W32(esp,v); }
  // 0x4848e5: call 0x488680
  esp-=4; W32(esp,0x4848eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4848ea: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4848ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4848ed: push 0x105
  { uint32_t v=0x105u; esp-=4; W32(esp,v); }
  // 0x4848f2: call 0x488680
  esp-=4; W32(esp,0x4848f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4848f7: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4848fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4848fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4848fc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4848fd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4848fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4848ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484900:;
  // 0x484900: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484901: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484906: call 0x488610
  esp-=4; W32(esp,0x48490bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48490b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48490e: mov ecx, 0xde
  ecx=(uint32_t)(0xdeu);
  // 0x484913: mov eax, 0x23
  eax=(uint32_t)(0x23u);
  // 0x484918: call 0x47bb30
  esp-=4; W32(esp,0x48491du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48491d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48491f: je 0x48494a
  if ((fr==0)) goto L_0048494a;
  // 0x484921: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x484923: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484924: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484929: mov dword ptr [edi + 0x28], 0x40a00000
  W32((uint32_t)(edi+0x28u),0x40a00000u);
  // 0x484930: call 0x488680
  esp-=4; W32(esp,0x484935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484935: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484936: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484937: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48493c: call 0x488680
  esp-=4; W32(esp,0x484941u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484941: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484944: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484945: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484946: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484947: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484948: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484949: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048494a:;
  // 0x48494a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48494e: fcomp dword ptr [0x690884]
  { double v=(double)rt_f32(R32((uint32_t)(0x690884u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484954: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484956: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484959: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x48495b: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x48495d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48495e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484963: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x484965: mov dword ptr [edi + 0x28], ebp
  W32((uint32_t)(edi+0x28u),ebp);
  // 0x484968: mov dword ptr [edi + 0x2c], 0xc0000000
  W32((uint32_t)(edi+0x2cu),0xc0000000u);
  // 0x48496f: call 0x488680
  esp-=4; W32(esp,0x484974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484974: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484977: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484978: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484979: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48497a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48497b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x48497c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048497d:;
  // 0x48497d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484981: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x484987: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484989: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48498c: jp 0x4849b6
  if (pf) goto L_004849b6;
L_0048498e:;
  // 0x48498e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48498f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484994: call 0x488610
  esp-=4; W32(esp,0x484999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484999: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
L_0048499e:;
  // 0x48499e: call 0x47b9d0
  esp-=4; W32(esp,0x4849a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004849a3:;
  // 0x4849a3: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x4849a8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4849a9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4849ae: call 0x488680
  esp-=4; W32(esp,0x4849b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4849b3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004849b6:;
  // 0x4849b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4849b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4849b8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4849b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4849ba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4849bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004849bc:;
  // 0x4849bc: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4849c0: fcomp dword ptr [0x68ed50]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4849c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4849c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4849cb: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x4849cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4849ce: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4849d3: call 0x488610
  esp-=4; W32(esp,0x4849d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4849d8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4849da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4849db: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4849e0: mov dword ptr [edi + 0x28], 0x41f00000
  W32((uint32_t)(edi+0x28u),0x41f00000u);
  // 0x4849e7: call 0x488680
  esp-=4; W32(esp,0x4849ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4849ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4849ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4849ee: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4849f3: call 0x488680
  esp-=4; W32(esp,0x4849f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4849f8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4849fb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4849fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4849fd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4849fe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4849ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484a00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484a01:;
  // 0x484a01: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484a05: fcomp dword ptr [0x6907b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484a0b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484a0d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484a10: jp 0x4849b6
  if (pf) goto L_004849b6;
  // 0x484a12: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a13: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484a18: call 0x488610
  esp-=4; W32(esp,0x484a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a1d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x484a1f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a20: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484a25: mov dword ptr [esi], 0xc0a00000
  W32((uint32_t)(esi),0xc0a00000u);
  // 0x484a2b: call 0x488680
  esp-=4; W32(esp,0x484a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a32: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484a37: call 0x488680
  esp-=4; W32(esp,0x484a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a3c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484a3f: mov ecx, 0x127
  ecx=(uint32_t)(0x127u);
  // 0x484a44: mov eax, 0xae
  eax=(uint32_t)(0xaeu);
  // 0x484a49: call 0x47bb30
  esp-=4; W32(esp,0x484a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484a50: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484a56: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x484a58: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a59: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484a5e: mov dword ptr [edi + 0x28], 0xc1200000
  W32((uint32_t)(edi+0x28u),0xc1200000u);
  // 0x484a65: call 0x488680
  esp-=4; W32(esp,0x484a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a6a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484a6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484a6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484a6f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484a70: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484a71: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484a72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484a73:;
  // 0x484a73: mov ecx, 0xa4
  ecx=(uint32_t)(0xa4u);
  // 0x484a78: mov eax, 0x51
  eax=(uint32_t)(0x51u);
  // 0x484a7d: call 0x47bb30
  esp-=4; W32(esp,0x484a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484a84: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484a8a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a8b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484a90: call 0x488610
  esp-=4; W32(esp,0x484a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484a95: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x484a97: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484a98: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484a9d: mov dword ptr [esi], 0x41200000
  W32((uint32_t)(esi),0x41200000u);
  // 0x484aa3: call 0x488680
  esp-=4; W32(esp,0x484aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484aa8: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x484aaa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484aab: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484ab0: call 0x488680
  esp-=4; W32(esp,0x484ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ab5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484ab8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484ab9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484aba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484abb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484abc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484abd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484abe:;
  // 0x484abe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484abf: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484ac4: call 0x488610
  esp-=4; W32(esp,0x484ac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ac9: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x484ace: jmp 0x48499e
  goto L_0048499e;
L_00484ad3:;
  // 0x484ad3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484ad7: fcomp dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484add: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484adf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484ae2: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x484ae8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484ae9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484aee: call 0x488610
  esp-=4; W32(esp,0x484af3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484af3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x484af5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484af6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484afb: mov dword ptr [esi], 0xc1200000
  W32((uint32_t)(esi),0xc1200000u);
  // 0x484b01: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x484b08: call 0x488680
  esp-=4; W32(esp,0x484b0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b0d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484b0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484b0f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484b14: call 0x488680
  esp-=4; W32(esp,0x484b19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b19: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484b1c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484b1d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484b1e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484b1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484b20: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484b21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484b22:;
  // 0x484b22: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484b23: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484b28: call 0x488610
  esp-=4; W32(esp,0x484b2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b2d: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x484b32: call 0x47ba50
  esp-=4; W32(esp,0x484b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b37: jmp 0x4849a3
  goto L_004849a3;
L_00484b3c:;
  // 0x484b3c: mov ecx, 0x5d
  ecx=(uint32_t)(0x5du);
  // 0x484b41: mov eax, 0x4f
  eax=(uint32_t)(0x4fu);
  // 0x484b46: call 0x47bb30
  esp-=4; W32(esp,0x484b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484b4d: je 0x4849b6
  if ((fr==0)) goto L_004849b6;
  // 0x484b53: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484b54: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484b59: call 0x488610
  esp-=4; W32(esp,0x484b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b5e: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x484b65: jmp 0x4846f5
  goto L_004846f5;
L_00484b6a:;
  // 0x484b6a: cmp byte ptr [edi + 0x35], 2
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484b6e: jne 0x4849b6
  if ((fa!=fb)) goto L_004849b6;
  // 0x484b74: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x484b79: call 0x47b9d0
  esp-=4; W32(esp,0x484b7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b7e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484b7f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484b84: call 0x488610
  esp-=4; W32(esp,0x484b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b89: jmp 0x4849a3
  goto L_004849a3;
L_00484b8e:;
  // 0x484b8e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484b8f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484b94: call 0x488610
  esp-=4; W32(esp,0x484b99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484b99: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x484b9c: fsub dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1-v; }
  // 0x484ba2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484ba3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484ba4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484ba9: fstp dword ptr [edi + 0x2c]
  W32((uint32_t)(edi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x484bac: call 0x488680
  esp-=4; W32(esp,0x484bb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484bb1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x484bb3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484bb4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484bb9: call 0x488680
  esp-=4; W32(esp,0x484bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484bbe: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484bc1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484bc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484bc3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484bc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484bc5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484bc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00484bc7:;
  // 0x484bc7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484bcb: fcomp dword ptr [0x69087c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69087cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x484bd1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484bd3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484bd6: jne 0x4849b6
  if ((fr!=0)) goto L_004849b6;
  // 0x484bdc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484bdd: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484be2: call 0x488610
  esp-=4; W32(esp,0x484be7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484be7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484be8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484be9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484bee: mov dword ptr [esi], 0xc1a00000
  W32((uint32_t)(esi),0xc1a00000u);
  // 0x484bf4: mov dword ptr [edi + 0x28], 0x41200000
  W32((uint32_t)(edi+0x28u),0x41200000u);
  // 0x484bfb: call 0x488680
  esp-=4; W32(esp,0x484c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484c00: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x484c02: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484c03: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484c08: call 0x488680
  esp-=4; W32(esp,0x484c0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484c0d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484c10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484c11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484c12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x484c13: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x484c14: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x484c15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048485a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48485a: test byte ptr [edi + 1], dl
  { uint32_t r=R8((uint32_t)(edi+0x1u))&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48485d: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x48485f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484860: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484865: call 0x488610
  esp-=4; W32(esp,0x48486au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48486a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x48486c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48486d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484872: mov dword ptr [esi], 0xc0c00000
  W32((uint32_t)(esi),0xc0c00000u);
  // 0x484878: mov dword ptr [edi + 0x2c], 0xc0e00000
  W32((uint32_t)(edi+0x2cu),0xc0e00000u);
  // 0x48487f: call 0x488680
  esp-=4; W32(esp,0x484884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x484884: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x484886: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484887: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48488c: call 0x488680
  esp-=4; W32(esp,0x484891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x484891: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x484893: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484894: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484899: call 0x488680
  esp-=4; W32(esp,0x48489eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x48489e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4848a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4848a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4848a3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4848a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4848a5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4848a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00484d20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x484d20: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x484d24: call 0x466fd0
  esp-=4; W32(esp,0x484d29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x484d29: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x484d2b: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x484d2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x484d30: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x484d34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x484d35: call 0x4cc570
  esp-=4; W32(esp,0x484d3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x484d3a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x484d3e: mov ecx, dword ptr [0x6b839c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b839cu)));
  // 0x484d44: and byte ptr [eax + 0x16], 0xf7
  { uint32_t r=R8((uint32_t)(eax+0x16u))&0xf7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x16u),r); }
  // 0x484d48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d4b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484d4d: je 0x484d55
  if ((fr==0)) goto L_00484d55;
  // 0x484d4f: or byte ptr [eax + 0x16], 4
  { uint32_t r=R8((uint32_t)(eax+0x16u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x16u),r); }
  // 0x484d53: jmp 0x484d59
  goto L_00484d59;
L_00484d55:;
  // 0x484d55: and byte ptr [eax + 0x16], 0xfb
  { uint32_t r=R8((uint32_t)(eax+0x16u))&0xfbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x16u),r); }
L_00484d59:;
  // 0x484d59: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484d5b: mov dword ptr [eax + 0xc], 0x45bb8000
  W32((uint32_t)(eax+0xcu),0x45bb8000u);
  // 0x484d62: je 0x484d72
  if ((fr==0)) goto L_00484d72;
  // 0x484d64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x484d65: call 0x480dc0
  esp-=4; W32(esp,0x484d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00480dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x484d6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d6d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484d6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00484d72:;
  // 0x484d72: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x484d76: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x484d7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x484d7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x484d7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x484d7d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x484d7f: call 0x47d540
  esp-=4; W32(esp,0x484d84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047d540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x484d84: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d87: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x484d88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x484d89: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00484d90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x484d90: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484d93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484d94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x484d95: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x484d99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x484d9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x484d9b: call 0x466fc0
  esp-=4; W32(esp,0x484da0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x484da0: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x484da4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484daa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484dac: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484daf: jp 0x484dba
  if (pf) goto L_00484dba;
  // 0x484db1: call 0x467be0
  esp-=4; W32(esp,0x484db6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x484db6: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_00484dba:;
  // 0x484dba: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x484dbc: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x484dc1: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x484dc5: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x484dc9: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x484dcd: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x484dd1: call 0x60c5b0
  esp-=4; W32(esp,0x484dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484dd6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x484dd8: movzx edi, al
  edi=(uint32_t)((eax&0xffu));
  // 0x484ddb: call 0x60d020
  esp-=4; W32(esp,0x484de0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484de0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484de3: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484de6: jle 0x484ded
  if (((int32_t)fa<=(int32_t)fb)) goto L_00484ded;
  // 0x484de8: mov edi, 4
  edi=(uint32_t)(0x4u);
L_00484ded:;
  // 0x484ded: call 0x466fc0
  esp-=4; W32(esp,0x484df2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x484df2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x484df8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x484dfa: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484dfd: jp 0x484e06
  if (pf) goto L_00484e06;
  // 0x484dff: fstp st(0)
  y1=y1; (void)0;
  // 0x484e01: call 0x467be0
  esp-=4; W32(esp,0x484e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_00484e06:;
  // 0x484e06: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x484e0a: fstp dword ptr [0x712e3b0]
  W32((uint32_t)(0x712e3b0u), rt_u32f((float)y1)); (void)0;
  // 0x484e10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x484e11: call 0x4501b0
  esp-=4; W32(esp,0x484e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004501b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484e16: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x484e1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484e1d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x484e1e: cmp eax, 0x51
  { uint32_t a=eax, b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484e21: ja 0x4875a8
  if ((fa>fb)) goto L_004875a8;
  // 0x484e27: movzx ecx, byte ptr [eax + 0x4876b0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4876b0u)));
  // 0x484e2e: jmp dword ptr [ecx*4 + 0x4875e4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4875e4u)); switch (t) { case 0x484e35u: goto L_00484e35; case 0x484eb9u: goto L_00484eb9; case 0x484fc2u: goto L_00484fc2; case 0x4851dfu: goto L_004851df; case 0x48538bu: goto L_0048538b; case 0x48544bu: goto L_0048544b; case 0x485478u: goto L_00485478; case 0x4854d7u: goto L_004854d7; case 0x48568du: goto L_0048568d; case 0x4856c9u: goto L_004856c9; case 0x485729u: goto L_00485729; case 0x4857ccu: goto L_004857cc; case 0x485861u: goto L_00485861; case 0x48597bu: goto L_0048597b; case 0x485a8du: goto L_00485a8d; case 0x485b91u: goto L_00485b91; case 0x485c88u: goto L_00485c88; case 0x485d15u: goto L_00485d15; case 0x485dc5u: goto L_00485dc5; case 0x485e0bu: goto L_00485e0b; case 0x485f54u: goto L_00485f54; case 0x485fabu: goto L_00485fab; case 0x4860e6u: goto L_004860e6; case 0x486147u: goto L_00486147; case 0x48619eu: goto L_0048619e; case 0x486274u: goto L_00486274; case 0x486381u: goto L_00486381; case 0x4863a4u: goto L_004863a4; case 0x4863aeu: goto L_004863ae; case 0x4863bbu: goto L_004863bb; case 0x48659fu: goto L_0048659f; case 0x486b9du: goto L_00486b9d; case 0x486be5u: goto L_00486be5; case 0x486e04u: goto L_00486e04; case 0x486e16u: goto L_00486e16; case 0x486e92u: goto L_00486e92; case 0x486fc1u: goto L_00486fc1; case 0x4870f2u: goto L_004870f2; case 0x487101u: goto L_00487101; case 0x487138u: goto L_00487138; case 0x487193u: goto L_00487193; case 0x4871deu: goto L_004871de; case 0x487200u: goto L_00487200; case 0x48722cu: goto L_0048722c; case 0x48723bu: goto L_0048723b; case 0x487278u: goto L_00487278; case 0x4872c2u: goto L_004872c2; case 0x4872d9u: goto L_004872d9; case 0x48740fu: goto L_0048740f; case 0x4875a0u: goto L_004875a0; case 0x4875a8u: goto L_004875a8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00484e35:;
  // 0x484e35: mov ecx, 0x417
  ecx=(uint32_t)(0x417u);
  // 0x484e3a: mov eax, 0x24b
  eax=(uint32_t)(0x24bu);
  // 0x484e3f: call 0x47bb30
  esp-=4; W32(esp,0x484e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484e44: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x484e46: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x484e48: and eax, 0xffffffe2
  { uint32_t r=eax&0xffffffe2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x484e4b: add eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x484e4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484e4f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484e54: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x484e58: call 0x488370
  esp-=4; W32(esp,0x484e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484e5d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x484e5f: mov dx, word ptr [ebp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x484e63: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x484e65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484e66: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x484e67: call 0x4883e0
  esp-=4; W32(esp,0x484e6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484e6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x484e6e: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x484e72: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x484e74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484e75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x484e76: call 0x4883e0
  esp-=4; W32(esp,0x484e7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484e7b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x484e7d: mov cx, word ptr [ebp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x484e81: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x484e83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484e84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x484e85: call 0x4883e0
  esp-=4; W32(esp,0x484e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484e8a: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x484e8e: fcomp dword ptr [0x690968]
  { double v=(double)rt_f32(R32((uint32_t)(0x690968u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484e94: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484e97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484e99: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484e9c: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x484ea2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x484ea4: mov dx, word ptr [ebp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x484ea8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x484eaa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484eab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x484eac: call 0x4883e0
  esp-=4; W32(esp,0x484eb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484eb1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484eb4: jmp 0x4875a8
  goto L_004875a8;
L_00484eb9:;
  // 0x484eb9: mov ecx, 0x40b
  ecx=(uint32_t)(0x40bu);
  // 0x484ebe: mov eax, 0x153
  eax=(uint32_t)(0x153u);
  // 0x484ec3: call 0x47bb30
  esp-=4; W32(esp,0x484ec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ec8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484eca: je 0x484f49
  if ((fr==0)) goto L_00484f49;
  // 0x484ecc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484ecd: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484ed2: call 0x488370
  esp-=4; W32(esp,0x484ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ed7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484ed8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484ed9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484ede: call 0x4883e0
  esp-=4; W32(esp,0x484ee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ee3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x484ee5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484ee6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484eeb: call 0x4883e0
  esp-=4; W32(esp,0x484ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ef0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x484ef2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484ef3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484ef8: call 0x4883e0
  esp-=4; W32(esp,0x484efdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484efd: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x484eff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f00: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f05: call 0x4883e0
  esp-=4; W32(esp,0x484f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f0a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x484f0c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f0d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f12: call 0x4883e0
  esp-=4; W32(esp,0x484f17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f17: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484f1a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x484f1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f1d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f22: call 0x4883e0
  esp-=4; W32(esp,0x484f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f27: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x484f29: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f2a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f2f: call 0x4883e0
  esp-=4; W32(esp,0x484f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f34: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x484f36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f37: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f3c: call 0x4883e0
  esp-=4; W32(esp,0x484f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f41: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484f44: jmp 0x4875a8
  goto L_004875a8;
L_00484f49:;
  // 0x484f49: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x484f4d: fcomp dword ptr [0x690964]
  { double v=(double)rt_f32(R32((uint32_t)(0x690964u))); rt_fcom(c, y1, v); (void)0; }
  // 0x484f53: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x484f55: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x484f58: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x484f5e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f5f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f64: call 0x488370
  esp-=4; W32(esp,0x484f69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f69: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x484f6b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f6c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f71: call 0x4883e0
  esp-=4; W32(esp,0x484f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f76: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x484f78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f79: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f7e: call 0x4883e0
  esp-=4; W32(esp,0x484f83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f83: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x484f85: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f86: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f8b: call 0x4883e0
  esp-=4; W32(esp,0x484f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f90: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x484f92: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484f93: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484f98: call 0x4883e0
  esp-=4; W32(esp,0x484f9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484f9d: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x484f9f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484fa0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484fa5: call 0x4883e0
  esp-=4; W32(esp,0x484faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484faa: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484fad: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x484faf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484fb0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484fb5: call 0x4883e0
  esp-=4; W32(esp,0x484fbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484fba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484fbd: jmp 0x4875a8
  goto L_004875a8;
L_00484fc2:;
  // 0x484fc2: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x484fc6: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x484fca: mov dword ptr [esp + 0x20], 0x1e
  W32((uint32_t)(esp+0x20u),0x1eu);
  // 0x484fd2: jne 0x485112
  if ((fa!=fb)) goto L_00485112;
  // 0x484fd8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x484fd9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x484fde: call 0x488370
  esp-=4; W32(esp,0x484fe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484fe3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x484fe6: mov ecx, 0x291
  ecx=(uint32_t)(0x291u);
  // 0x484feb: mov eax, 0x16d
  eax=(uint32_t)(0x16du);
  // 0x484ff0: call 0x47bb30
  esp-=4; W32(esp,0x484ff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x484ff5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x484ff7: je 0x484ffe
  if ((fr==0)) goto L_00484ffe;
  // 0x484ff9: call 0x47bdb0
  esp-=4; W32(esp,0x484ffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00484ffe:;
  // 0x484ffe: mov ecx, 0x581
  ecx=(uint32_t)(0x581u);
  // 0x485003: mov eax, 0x286
  eax=(uint32_t)(0x286u);
  // 0x485008: call 0x47bb30
  esp-=4; W32(esp,0x48500du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48500d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48500f: je 0x485028
  if ((fr==0)) goto L_00485028;
  // 0x485011: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x485013: call 0x47bdf0
  esp-=4; W32(esp,0x485018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485018: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48501a: je 0x48504d
  if ((fr==0)) goto L_0048504d;
  // 0x48501c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48501e: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485022: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x485024: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485025: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x485026: jmp 0x485045
  goto L_00485045;
L_00485028:;
  // 0x485028: mov ecx, 0xba8
  ecx=(uint32_t)(0xba8u);
  // 0x48502d: mov eax, 0x736
  eax=(uint32_t)(0x736u);
  // 0x485032: call 0x47bb30
  esp-=4; W32(esp,0x485037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485037: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485039: je 0x48504d
  if ((fr==0)) goto L_0048504d;
  // 0x48503b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48503d: mov cx, word ptr [ebp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485041: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485043: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_00485045:;
  // 0x485045: call 0x4883e0
  esp-=4; W32(esp,0x48504au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48504a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048504d:;
  // 0x48504d: mov ecx, 0x291
  ecx=(uint32_t)(0x291u);
  // 0x485052: mov eax, 0x16d
  eax=(uint32_t)(0x16du);
  // 0x485057: call 0x47bb30
  esp-=4; W32(esp,0x48505cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48505c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48505e: jne 0x485073
  if ((fr!=0)) goto L_00485073;
  // 0x485060: mov ecx, 0x63f
  ecx=(uint32_t)(0x63fu);
  // 0x485065: mov eax, 0x5b2
  eax=(uint32_t)(0x5b2u);
  // 0x48506a: call 0x47bb30
  esp-=4; W32(esp,0x48506fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48506f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485071: je 0x485078
  if ((fr==0)) goto L_00485078;
L_00485073:;
  // 0x485073: call 0x47bd30
  esp-=4; W32(esp,0x485078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00485078:;
  // 0x485078: mov ecx, 0x883
  ecx=(uint32_t)(0x883u);
  // 0x48507d: mov eax, 0x85c
  eax=(uint32_t)(0x85cu);
  // 0x485082: call 0x47bb30
  esp-=4; W32(esp,0x485087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485087: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485089: jne 0x48509e
  if ((fr!=0)) goto L_0048509e;
  // 0x48508b: mov ecx, 0xe04
  ecx=(uint32_t)(0xe04u);
  // 0x485090: mov eax, 0xcd0
  eax=(uint32_t)(0xcd0u);
  // 0x485095: call 0x47bb30
  esp-=4; W32(esp,0x48509au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48509a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48509c: je 0x4850a3
  if ((fr==0)) goto L_004850a3;
L_0048509e:;
  // 0x48509e: call 0x47bd70
  esp-=4; W32(esp,0x4850a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004850a3:;
  // 0x4850a3: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4850a6: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x4850ac: mov ecx, 0x291
  ecx=(uint32_t)(0x291u);
  // 0x4850b1: mov eax, 0x16d
  eax=(uint32_t)(0x16du);
  // 0x4850b6: call 0x47bb30
  esp-=4; W32(esp,0x4850bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4850bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4850bd: je 0x4850c9
  if ((fr==0)) goto L_004850c9;
  // 0x4850bf: call 0x47bd70
  esp-=4; W32(esp,0x4850c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4850c4: jmp 0x486f6c
  goto L_00486f6c;
L_004850c9:;
  // 0x4850c9: mov ecx, 0x31e
  ecx=(uint32_t)(0x31eu);
  // 0x4850ce: mov eax, 0x2db
  eax=(uint32_t)(0x2dbu);
  // 0x4850d3: call 0x47bb30
  esp-=4; W32(esp,0x4850d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4850d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4850da: je 0x4850f1
  if ((fr==0)) goto L_004850f1;
  // 0x4850dc: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4850de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4850df: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4850e4: call 0x4883e0
  esp-=4; W32(esp,0x4850e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4850e9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4850ec: jmp 0x4875a8
  goto L_004875a8;
L_004850f1:;
  // 0x4850f1: mov ecx, 0xccc
  ecx=(uint32_t)(0xcccu);
  // 0x4850f6: mov eax, 0xc64
  eax=(uint32_t)(0xc64u);
  // 0x4850fb: call 0x47bb30
  esp-=4; W32(esp,0x485100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485100: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485102: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485108: call 0x47bd30
  esp-=4; W32(esp,0x48510du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48510d: jmp 0x4875a8
  goto L_004875a8;
L_00485112:;
  // 0x485112: cmp ax, 0x101
  { uint32_t a=(eax&0xffffu), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485116: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x48511c: mov ecx, 0x12b
  ecx=(uint32_t)(0x12bu);
  // 0x485121: mov eax, 0x86
  eax=(uint32_t)(0x86u);
  // 0x485126: call 0x47bb30
  esp-=4; W32(esp,0x48512bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48512b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48512d: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485133: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485134: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485139: call 0x488370
  esp-=4; W32(esp,0x48513eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48513e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x485140: mov dx, word ptr [ebp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485144: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x485146: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485147: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x485148: call 0x4883e0
  esp-=4; W32(esp,0x48514du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48514d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48514f: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485153: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x485155: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485156: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x485157: call 0x4883e0
  esp-=4; W32(esp,0x48515cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48515c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48515e: mov cx, word ptr [ebp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485162: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x485164: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485165: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x485166: call 0x4883e0
  esp-=4; W32(esp,0x48516bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48516b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48516d: mov dx, word ptr [ebp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485171: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x485173: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485174: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x485175: call 0x4883e0
  esp-=4; W32(esp,0x48517au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48517a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48517c: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485180: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x485182: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485183: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x485184: call 0x4883e0
  esp-=4; W32(esp,0x485189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485189: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48518b: mov cx, word ptr [ebp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x48518f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485192: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x485194: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485195: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x485196: call 0x4883e0
  esp-=4; W32(esp,0x48519bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48519b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48519d: mov dx, word ptr [ebp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4851a1: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x4851a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4851a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4851a5: call 0x4883e0
  esp-=4; W32(esp,0x4851aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4851aa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4851ac: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4851b0: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x4851b2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4851b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4851b4: call 0x4883e0
  esp-=4; W32(esp,0x4851b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4851b9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4851bb: mov cx, word ptr [ebp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4851bf: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x4851c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4851c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4851c3: call 0x4883e0
  esp-=4; W32(esp,0x4851c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4851c8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4851ca: mov dx, word ptr [ebp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4851ce: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4851d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4851d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4851d2: call 0x4883e0
  esp-=4; W32(esp,0x4851d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4851d7: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4851da: jmp 0x4875a8
  goto L_004875a8;
L_004851df:;
  // 0x4851df: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4851e3: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4851e7: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x4851ef: jne 0x485330
  if ((fa!=fb)) goto L_00485330;
  // 0x4851f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4851f6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4851fb: call 0x488370
  esp-=4; W32(esp,0x485200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485200: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485203: mov ecx, 0x513
  ecx=(uint32_t)(0x513u);
  // 0x485208: mov eax, 0x4bb
  eax=(uint32_t)(0x4bbu);
  // 0x48520d: call 0x47bb30
  esp-=4; W32(esp,0x485212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485212: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485214: je 0x485254
  if ((fr==0)) goto L_00485254;
  // 0x485216: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485218: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485219: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48521e: call 0x4883e0
  esp-=4; W32(esp,0x485223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485223: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x485225: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485226: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48522b: call 0x4883e0
  esp-=4; W32(esp,0x485230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485230: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485233: call 0x47bd70
  esp-=4; W32(esp,0x485238u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485238: call 0x47bdb0
  esp-=4; W32(esp,0x48523du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48523d: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485240: je 0x48563f
  if ((fa==fb)) goto L_0048563f;
  // 0x485246: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485249: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x48524f: jmp 0x48563f
  goto L_0048563f;
L_00485254:;
  // 0x485254: mov ecx, 0x5aa
  ecx=(uint32_t)(0x5aau);
  // 0x485259: mov eax, 0x513
  eax=(uint32_t)(0x513u);
  // 0x48525e: call 0x47bb30
  esp-=4; W32(esp,0x485263u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485263: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485265: je 0x4852a2
  if ((fr==0)) goto L_004852a2;
  // 0x485267: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485269: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48526a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48526f: call 0x4883e0
  esp-=4; W32(esp,0x485274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485274: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x485276: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485277: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48527c: call 0x4883e0
  esp-=4; W32(esp,0x485281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485281: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485283: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485284: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485289: call 0x4883e0
  esp-=4; W32(esp,0x48528eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48528e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48528f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485290: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485295: call 0x4883e0
  esp-=4; W32(esp,0x48529au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48529a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48529d: jmp 0x4875a8
  goto L_004875a8;
L_004852a2:;
  // 0x4852a2: mov ecx, 0x692
  ecx=(uint32_t)(0x692u);
  // 0x4852a7: mov eax, 0x60d
  eax=(uint32_t)(0x60du);
  // 0x4852ac: call 0x47bb30
  esp-=4; W32(esp,0x4852b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4852b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4852b3: jne 0x4870b9
  if ((fr!=0)) goto L_004870b9;
  // 0x4852b9: mov ecx, 0x745
  ecx=(uint32_t)(0x745u);
  // 0x4852be: mov eax, 0x693
  eax=(uint32_t)(0x693u);
  // 0x4852c3: call 0x47bb30
  esp-=4; W32(esp,0x4852c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4852c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4852ca: je 0x485311
  if ((fr==0)) goto L_00485311;
  // 0x4852cc: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4852ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4852cf: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4852d4: call 0x4883e0
  esp-=4; W32(esp,0x4852d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4852d9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4852db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4852dc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4852e1: call 0x4883e0
  esp-=4; W32(esp,0x4852e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4852e6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4852e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4852e9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4852ee: call 0x4883e0
  esp-=4; W32(esp,0x4852f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4852f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4852f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4852f5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4852fa: call 0x4883e0
  esp-=4; W32(esp,0x4852ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4852ff: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485302: call 0x47bd70
  esp-=4; W32(esp,0x485307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485307: call 0x47bdb0
  esp-=4; W32(esp,0x48530cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48530c: jmp 0x4875a8
  goto L_004875a8;
L_00485311:;
  // 0x485311: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485315: fcomp dword ptr [0x690960]
  { double v=(double)rt_f32(R32((uint32_t)(0x690960u))); rt_fcom(c, y1, v); (void)0; }
L_0048531b:;
  // 0x48531b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48531d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485320: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x485326: call 0x47bd30
  esp-=4; W32(esp,0x48532bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48532b: jmp 0x4875a8
  goto L_004875a8;
L_00485330:;
  // 0x485330: cmp ax, 0x202
  { uint32_t a=(eax&0xffffu), b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485334: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x48533a: mov ecx, 0x323
  ecx=(uint32_t)(0x323u);
  // 0x48533f: mov eax, 0x2df
  eax=(uint32_t)(0x2dfu);
  // 0x485344: call 0x47bb30
  esp-=4; W32(esp,0x485349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485349: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48534b: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485351: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485352: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x485357: call 0x488370
  esp-=4; W32(esp,0x48535cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48535c: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x48535e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48535f: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x485364: call 0x4883e0
  esp-=4; W32(esp,0x485369u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485369: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48536b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48536c: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x485371: call 0x4883e0
  esp-=4; W32(esp,0x485376u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485376: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x485378: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485379: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x48537e: call 0x4883e0
  esp-=4; W32(esp,0x485383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485383: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485386: jmp 0x4875a8
  goto L_004875a8;
L_0048538b:;
  // 0x48538b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48538c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485391: mov dword ptr [esp + 0x28], 0x1e
  W32((uint32_t)(esp+0x28u),0x1eu);
  // 0x485399: call 0x488370
  esp-=4; W32(esp,0x48539eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48539e: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4853a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4853a1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4853a6: call 0x4883e0
  esp-=4; W32(esp,0x4853abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4853ab: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4853af: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4853b2: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4853b6: jne 0x48540a
  if ((fa!=fb)) goto L_0048540a;
  // 0x4853b8: mov ecx, 0x9ab
  ecx=(uint32_t)(0x9abu);
  // 0x4853bd: mov eax, 0x7c5
  eax=(uint32_t)(0x7c5u);
  // 0x4853c2: call 0x47bb30
  esp-=4; W32(esp,0x4853c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4853c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4853c9: je 0x4853d5
  if ((fr==0)) goto L_004853d5;
  // 0x4853cb: call 0x47bd70
  esp-=4; W32(esp,0x4853d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4853d0: call 0x47bdb0
  esp-=4; W32(esp,0x4853d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004853d5:;
  // 0x4853d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4853d7: call 0x47bdf0
  esp-=4; W32(esp,0x4853dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4853dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4853de: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x4853e4: mov ecx, 0xb0f
  ecx=(uint32_t)(0xb0fu);
  // 0x4853e9: mov eax, 0x9bf
  eax=(uint32_t)(0x9bfu);
  // 0x4853ee: call 0x47bb30
  esp-=4; W32(esp,0x4853f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4853f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4853f5: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x4853fb: call 0x47bd70
  esp-=4; W32(esp,0x485400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485400: call 0x47bdb0
  esp-=4; W32(esp,0x485405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485405: jmp 0x48563f
  goto L_0048563f;
L_0048540a:;
  // 0x48540a: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48540e: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485414: mov ecx, 0x7c5
  ecx=(uint32_t)(0x7c5u);
  // 0x485419: mov eax, 0x72a
  eax=(uint32_t)(0x72au);
  // 0x48541e: call 0x47bb30
  esp-=4; W32(esp,0x485423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485423: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485425: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x48542b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48542c: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x485431: call 0x488370
  esp-=4; W32(esp,0x485436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485436: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x485438: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485439: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x48543e: call 0x4883e0
  esp-=4; W32(esp,0x485443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485443: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485446: jmp 0x4875a8
  goto L_004875a8;
L_0048544b:;
  // 0x48544b: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485451: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485457: mov ecx, 0x1ef
  ecx=(uint32_t)(0x1efu);
  // 0x48545c: mov eax, 0x16e
  eax=(uint32_t)(0x16eu);
  // 0x485461: call 0x47bb30
  esp-=4; W32(esp,0x485466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485466: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485468: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x48546e: call 0x47bdb0
  esp-=4; W32(esp,0x485473u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485473: jmp 0x4875a8
  goto L_004875a8;
L_00485478:;
  // 0x485478: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485479: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48547e: mov dword ptr [esp + 0x28], 0x28
  W32((uint32_t)(esp+0x28u),0x28u);
  // 0x485486: call 0x488370
  esp-=4; W32(esp,0x48548bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48548b: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48548d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48548e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485493: call 0x4883e0
  esp-=4; W32(esp,0x485498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485498: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x48549a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48549b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4854a0: call 0x4883e0
  esp-=4; W32(esp,0x4854a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4854a5: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4854a9: fcomp dword ptr [0x69095c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69095cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4854af: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4854b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4854b4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4854b7: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x4854bd: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4854bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4854c0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4854c5: call 0x4883e0
  esp-=4; W32(esp,0x4854cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4854ca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4854cd: call 0x47bdb0
  esp-=4; W32(esp,0x4854d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4854d2: jmp 0x4875a8
  goto L_004875a8;
L_004854d7:;
  // 0x4854d7: mov ecx, 0x973
  ecx=(uint32_t)(0x973u);
  // 0x4854dc: mov eax, 0x71b
  eax=(uint32_t)(0x71bu);
  // 0x4854e1: call 0x47bb30
  esp-=4; W32(esp,0x4854e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4854e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4854e8: je 0x485507
  if ((fr==0)) goto L_00485507;
  // 0x4854ea: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4854ec: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x4854f4: call 0x47bdf0
  esp-=4; W32(esp,0x4854f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4854f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4854fb: jne 0x485553
  if ((fr!=0)) goto L_00485553;
L_004854fd:;
  // 0x4854fd: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x485505: jmp 0x485553
  goto L_00485553;
L_00485507:;
  // 0x485507: mov ecx, 0xbb8
  ecx=(uint32_t)(0xbb8u);
  // 0x48550c: mov eax, 0xa4a
  eax=(uint32_t)(0xa4au);
  // 0x485511: call 0x47bb30
  esp-=4; W32(esp,0x485516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485516: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485518: je 0x485524
  if ((fr==0)) goto L_00485524;
  // 0x48551a: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485522: jmp 0x485553
  goto L_00485553;
L_00485524:;
  // 0x485524: mov ecx, 0xc9e
  ecx=(uint32_t)(0xc9eu);
  // 0x485529: mov eax, 0xbb8
  eax=(uint32_t)(0xbb8u);
  // 0x48552e: call 0x47bb30
  esp-=4; W32(esp,0x485533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485533: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485535: je 0x4854fd
  if ((fr==0)) goto L_004854fd;
  // 0x485537: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48553b: call 0x662c40
  esp-=4; W32(esp,0x485540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485540: mov ecx, 0xbea
  ecx=(uint32_t)(0xbeau);
  // 0x485545: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x485547: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485549: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x48554d: jg 0x485553
  if (((int32_t)fa>(int32_t)fb)) goto L_00485553;
  // 0x48554f: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_00485553:;
  // 0x485553: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485559: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48555a: jne 0x485654
  if ((fa!=fb)) goto L_00485654;
  // 0x485560: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485565: call 0x488370
  esp-=4; W32(esp,0x48556au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48556a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48556d: mov ecx, 0x991
  ecx=(uint32_t)(0x991u);
  // 0x485572: mov eax, 0x71b
  eax=(uint32_t)(0x71bu);
  // 0x485577: call 0x47bb30
  esp-=4; W32(esp,0x48557cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48557c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48557e: je 0x485592
  if ((fr==0)) goto L_00485592;
  // 0x485580: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485582: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485583: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485588: call 0x4883e0
  esp-=4; W32(esp,0x48558du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48558d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485590: jmp 0x4855ed
  goto L_004855ed;
L_00485592:;
  // 0x485592: mov ecx, 0xe6b
  ecx=(uint32_t)(0xe6bu);
  // 0x485597: mov eax, 0xa4a
  eax=(uint32_t)(0xa4au);
  // 0x48559c: call 0x47bb30
  esp-=4; W32(esp,0x4855a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4855a3: je 0x4855ed
  if ((fr==0)) goto L_004855ed;
  // 0x4855a5: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4855a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4855a8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4855ad: call 0x4883e0
  esp-=4; W32(esp,0x4855b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855b2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4855b5: call 0x47bd70
  esp-=4; W32(esp,0x4855bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855ba: call 0x47bdb0
  esp-=4; W32(esp,0x4855bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855bf: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4855c3: fcomp dword ptr [0x68ec1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4855c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4855cb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4855ce: jne 0x4855ed
  if ((fr!=0)) goto L_004855ed;
  // 0x4855d0: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4855d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4855d3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4855d8: call 0x4883e0
  esp-=4; W32(esp,0x4855ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855dd: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4855df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4855e0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4855e5: call 0x4883e0
  esp-=4; W32(esp,0x4855eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855ea: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004855ed:;
  // 0x4855ed: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4855ef: call 0x47bdf0
  esp-=4; W32(esp,0x4855f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4855f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4855f6: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x4855fc: mov ecx, 0x973
  ecx=(uint32_t)(0x973u);
  // 0x485601: mov eax, 0x71b
  eax=(uint32_t)(0x71bu);
  // 0x485606: call 0x47bb30
  esp-=4; W32(esp,0x48560bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48560b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48560d: je 0x48561f
  if ((fr==0)) goto L_0048561f;
  // 0x48560f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485611: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485612: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485617: call 0x4883e0
  esp-=4; W32(esp,0x48561cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48561c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048561f:;
  // 0x48561f: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485622: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485628: mov ecx, 0xc9f
  ecx=(uint32_t)(0xc9fu);
  // 0x48562d: mov eax, 0xa4a
  eax=(uint32_t)(0xa4au);
  // 0x485632: call 0x47bb30
  esp-=4; W32(esp,0x485637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485637: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485639: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_0048563f:;
  // 0x48563f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x485641: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485642: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485647: call 0x4883e0
  esp-=4; W32(esp,0x48564cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48564c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48564f: jmp 0x4875a8
  goto L_004875a8;
L_00485654:;
  // 0x485654: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485659: call 0x488370
  esp-=4; W32(esp,0x48565eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48565e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485661: mov ecx, 0xa59
  ecx=(uint32_t)(0xa59u);
  // 0x485666: mov eax, 0x973
  eax=(uint32_t)(0x973u);
  // 0x48566b: call 0x47bb30
  esp-=4; W32(esp,0x485670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485670: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485672: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485678: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x48567a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48567b: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485680: call 0x4883e0
  esp-=4; W32(esp,0x485685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485685: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485688: jmp 0x4875a8
  goto L_004875a8;
L_0048568d:;
  // 0x48568d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485691: fcomp dword ptr [0x69083c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69083cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x485697: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485699: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48569c: jp 0x4856ab
  if (pf) goto L_004856ab;
  // 0x48569e: mov dword ptr [esp + 0x20], 0x46
  W32((uint32_t)(esp+0x20u),0x46u);
  // 0x4856a6: jmp 0x4875a8
  goto L_004875a8;
L_004856ab:;
  // 0x4856ab: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4856af: fcomp dword ptr [0x690958]
  { double v=(double)rt_f32(R32((uint32_t)(0x690958u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4856b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4856b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4856ba: jne 0x4863ae
  if ((fr!=0)) goto L_004863ae;
  // 0x4856c0: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4856c4: jmp 0x4875a8
  goto L_004875a8;
L_004856c9:;
  // 0x4856c9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4856cd: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4856d1: fcomp dword ptr [0x690954]
  { double v=(double)rt_f32(R32((uint32_t)(0x690954u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4856d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4856d9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4856dc: jnp 0x4856e6
  if (!pf) goto L_004856e6;
  // 0x4856de: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
L_004856e6:;
  // 0x4856e6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4856ea: fcomp dword ptr [0x690954]
  { double v=(double)rt_f32(R32((uint32_t)(0x690954u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4856f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4856f2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4856f5: jne 0x485706
  if ((fr!=0)) goto L_00485706;
  // 0x4856f7: call 0x47bd30
  esp-=4; W32(esp,0x4856fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4856fc: call 0x47bd70
  esp-=4; W32(esp,0x485701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485701: call 0x47bdb0
  esp-=4; W32(esp,0x485706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00485706:;
  // 0x485706: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485709: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x48570f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485713: fcomp dword ptr [0x690950]
  { double v=(double)rt_f32(R32((uint32_t)(0x690950u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485719: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48571b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48571e: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x485724: jmp 0x486f6c
  goto L_00486f6c;
L_00485729:;
  // 0x485729: mov esi, 0x1e
  esi=(uint32_t)(0x1eu);
  // 0x48572e: mov ecx, 0x1026
  ecx=(uint32_t)(0x1026u);
  // 0x485733: mov eax, 0x739
  eax=(uint32_t)(0x739u);
  // 0x485738: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x48573c: call 0x47bb30
  esp-=4; W32(esp,0x485741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485741: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485743: je 0x48574d
  if ((fr==0)) goto L_0048574d;
  // 0x485745: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
L_0048574d:;
  // 0x48574d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485751: fcomp dword ptr [0x69094c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69094cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x485757: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485759: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48575c: jne 0x48577d
  if ((fr!=0)) goto L_0048577d;
  // 0x48575e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485762: fsub dword ptr [0x69094c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69094cu))); y1=y1-v; }
  // 0x485768: call 0x662c40
  esp-=4; W32(esp,0x48576du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48576d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48576f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x485771: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485773: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x485777: jg 0x48577d
  if (((int32_t)fa>(int32_t)fb)) goto L_0048577d;
  // 0x485779: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_0048577d:;
  // 0x48577d: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485783: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485789: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48578d: fcomp dword ptr [0x690948]
  { double v=(double)rt_f32(R32((uint32_t)(0x690948u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485793: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485795: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485798: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x48579e: call 0x47bd70
  esp-=4; W32(esp,0x4857a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4857a3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4857a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4857a6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4857ab: call 0x4883e0
  esp-=4; W32(esp,0x4857b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4857b0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4857b3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4857b5: call 0x47bdf0
  esp-=4; W32(esp,0x4857bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4857ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4857bc: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
L_004857c2:;
  // 0x4857c2: call 0x47bd30
  esp-=4; W32(esp,0x4857c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4857c7: jmp 0x4875a8
  goto L_004875a8;
L_004857cc:;
  // 0x4857cc: mov ecx, 0x9b8
  ecx=(uint32_t)(0x9b8u);
  // 0x4857d1: mov eax, 0x528
  eax=(uint32_t)(0x528u);
  // 0x4857d6: mov dword ptr [esp + 0x20], 0x3c
  W32((uint32_t)(esp+0x20u),0x3cu);
  // 0x4857de: call 0x47bb30
  esp-=4; W32(esp,0x4857e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4857e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4857e5: je 0x4857ee
  if ((fr==0)) goto L_004857ee;
  // 0x4857e7: call 0x47bd30
  esp-=4; W32(esp,0x4857ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4857ec: jmp 0x485837
  goto L_00485837;
L_004857ee:;
  // 0x4857ee: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4857f2: fcomp dword ptr [0x690944]
  { double v=(double)rt_f32(R32((uint32_t)(0x690944u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4857f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4857fa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4857fd: jne 0x485837
  if ((fr!=0)) goto L_00485837;
  // 0x4857ff: call 0x47bd30
  esp-=4; W32(esp,0x485804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485804: call 0x47bd70
  esp-=4; W32(esp,0x485809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485809: call 0x47bdb0
  esp-=4; W32(esp,0x48580eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48580e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485810: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485811: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485816: call 0x4883e0
  esp-=4; W32(esp,0x48581bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48581b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48581c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48581d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485822: call 0x4883e0
  esp-=4; W32(esp,0x485827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485827: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x485829: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48582a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48582f: call 0x4883e0
  esp-=4; W32(esp,0x485834u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485834: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00485837:;
  // 0x485837: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48583a: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485840: mov ecx, 0x528
  ecx=(uint32_t)(0x528u);
  // 0x485845: mov eax, 0x4d7
  eax=(uint32_t)(0x4d7u);
  // 0x48584a: call 0x47bb30
  esp-=4; W32(esp,0x48584fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48584f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485851: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485857: call 0x47bd30
  esp-=4; W32(esp,0x48585cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48585c: jmp 0x4875a8
  goto L_004875a8;
L_00485861:;
  // 0x485861: mov ecx, 0x2f0
  ecx=(uint32_t)(0x2f0u);
  // 0x485866: mov eax, 0xc5
  eax=(uint32_t)(0xc5u);
  // 0x48586b: call 0x47bb30
  esp-=4; W32(esp,0x485870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485870: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485872: je 0x48587e
  if ((fr==0)) goto L_0048587e;
  // 0x485874: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x48587c: jmp 0x4858a6
  goto L_004858a6;
L_0048587e:;
  // 0x48587e: mov ecx, 0xa72
  ecx=(uint32_t)(0xa72u);
  // 0x485883: mov eax, 0xa47
  eax=(uint32_t)(0xa47u);
  // 0x485888: call 0x47bb30
  esp-=4; W32(esp,0x48588du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48588d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48588f: je 0x4858a2
  if ((fr==0)) goto L_004858a2;
  // 0x485891: mov dword ptr [esp + 0x20], 0x37
  W32((uint32_t)(esp+0x20u),0x37u);
  // 0x485899: mov dword ptr [ebp + 0x10], 0x41f00000
  W32((uint32_t)(ebp+0x10u),0x41f00000u);
  // 0x4858a0: jmp 0x4858a6
  goto L_004858a6;
L_004858a2:;
  // 0x4858a2: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_004858a6:;
  // 0x4858a6: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x4858aa: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4858ae: jne 0x485944
  if ((fa!=fb)) goto L_00485944;
  // 0x4858b4: mov ecx, 0x82
  ecx=(uint32_t)(0x82u);
  // 0x4858b9: mov eax, 0x30
  eax=(uint32_t)(0x30u);
  // 0x4858be: call 0x47bb30
  esp-=4; W32(esp,0x4858c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4858c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4858c5: jne 0x486d17
  if ((fr!=0)) goto L_00486d17;
  // 0x4858cb: mov ecx, 0x2f0
  ecx=(uint32_t)(0x2f0u);
  // 0x4858d0: mov eax, 0xc5
  eax=(uint32_t)(0xc5u);
  // 0x4858d5: call 0x47bb30
  esp-=4; W32(esp,0x4858dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4858da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4858dc: je 0x48590d
  if ((fr==0)) goto L_0048590d;
  // 0x4858de: call 0x47bd30
  esp-=4; W32(esp,0x4858e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4858e3: call 0x47bd70
  esp-=4; W32(esp,0x4858e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4858e8: call 0x47bdb0
  esp-=4; W32(esp,0x4858edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4858ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4858ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4858f0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4858f5: call 0x4883e0
  esp-=4; W32(esp,0x4858fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4858fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4858fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4858fd: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485902: call 0x4883e0
  esp-=4; W32(esp,0x485907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485907: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485908: jmp 0x485c00
  goto L_00485c00;
L_0048590d:;
  // 0x48590d: mov ecx, 0x7c6
  ecx=(uint32_t)(0x7c6u);
  // 0x485912: mov eax, 0x72a
  eax=(uint32_t)(0x72au);
  // 0x485917: call 0x47bb30
  esp-=4; W32(esp,0x48591cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48591c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48591e: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485924: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485925: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48592a: call 0x488370
  esp-=4; W32(esp,0x48592fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48592f: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x485931: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485932: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485937: call 0x4883e0
  esp-=4; W32(esp,0x48593cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48593c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48593f: jmp 0x4875a8
  goto L_004875a8;
L_00485944:;
  // 0x485944: cmp ax, 0x211
  { uint32_t a=(eax&0xffffu), b=0x211u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485948: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x48594e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48594f: push 0x211
  { uint32_t v=0x211u; esp-=4; W32(esp,v); }
  // 0x485954: call 0x488370
  esp-=4; W32(esp,0x485959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485959: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x48595b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48595c: push 0x211
  { uint32_t v=0x211u; esp-=4; W32(esp,v); }
  // 0x485961: call 0x4883e0
  esp-=4; W32(esp,0x485966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485966: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485968: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485969: push 0x211
  { uint32_t v=0x211u; esp-=4; W32(esp,v); }
  // 0x48596e: call 0x4883e0
  esp-=4; W32(esp,0x485973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485973: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485976: jmp 0x4875a8
  goto L_004875a8;
L_0048597b:;
  // 0x48597b: cmp word ptr [ebp + 4], 0x101
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485981: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485989: jne 0x485a07
  if ((fa!=fb)) goto L_00485a07;
  // 0x48598b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48598c: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485991: call 0x488370
  esp-=4; W32(esp,0x485996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485996: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485999: mov ecx, 0x1f2
  ecx=(uint32_t)(0x1f2u);
  // 0x48599e: mov eax, 0xed
  eax=(uint32_t)(0xedu);
  // 0x4859a3: call 0x47bb30
  esp-=4; W32(esp,0x4859a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4859a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4859aa: je 0x4859db
  if ((fr==0)) goto L_004859db;
  // 0x4859ac: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x4859ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4859af: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4859b4: call 0x4883e0
  esp-=4; W32(esp,0x4859b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4859b9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4859bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4859bc: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4859c1: call 0x4883e0
  esp-=4; W32(esp,0x4859c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4859c6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4859c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4859c9: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4859ce: call 0x4883e0
  esp-=4; W32(esp,0x4859d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4859d3: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4859d6: jmp 0x4875a8
  goto L_004875a8;
L_004859db:;
  // 0x4859db: mov ecx, 0x400
  ecx=(uint32_t)(0x400u);
  // 0x4859e0: mov eax, 0x332
  eax=(uint32_t)(0x332u);
  // 0x4859e5: call 0x47bb30
  esp-=4; W32(esp,0x4859eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4859ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4859ec: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x4859f2: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x4859f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4859f5: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4859fa: call 0x4883e0
  esp-=4; W32(esp,0x4859ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4859ff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485a02: jmp 0x4875a8
  goto L_004875a8;
L_00485a07:;
  // 0x485a07: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485a0b: fcomp dword ptr [0x690940]
  { double v=(double)rt_f32(R32((uint32_t)(0x690940u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485a11: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485a13: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485a16: jp 0x4875a8
  if (pf) goto L_004875a8;
  // 0x485a1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a1d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a22: call 0x488370
  esp-=4; W32(esp,0x485a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x485a29: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a2a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a2f: call 0x4883e0
  esp-=4; W32(esp,0x485a34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a34: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x485a36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a37: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a3c: call 0x4883e0
  esp-=4; W32(esp,0x485a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a41: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x485a43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a44: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a49: call 0x4883e0
  esp-=4; W32(esp,0x485a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a4e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x485a50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a51: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a56: call 0x4883e0
  esp-=4; W32(esp,0x485a5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a5b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x485a5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a5e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a63: call 0x4883e0
  esp-=4; W32(esp,0x485a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a68: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485a6b: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x485a6d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a6e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a73: call 0x4883e0
  esp-=4; W32(esp,0x485a78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a78: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x485a7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485a7b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485a80: call 0x4883e0
  esp-=4; W32(esp,0x485a85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a85: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485a88: jmp 0x4875a8
  goto L_004875a8;
L_00485a8d:;
  // 0x485a8d: mov ecx, 0x7ad
  ecx=(uint32_t)(0x7adu);
  // 0x485a92: mov eax, 0x473
  eax=(uint32_t)(0x473u);
  // 0x485a97: call 0x47bb30
  esp-=4; W32(esp,0x485a9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485a9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485a9e: je 0x485af0
  if ((fr==0)) goto L_00485af0;
  // 0x485aa0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485aa4: fsub dword ptr [0x68eafc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eafcu))); y1=y1-v; }
  // 0x485aaa: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x485ab0: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x485ab6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x485ab8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485abb: jp 0x485ad0
  if (pf) goto L_00485ad0;
  // 0x485abd: fstp st(0)
  y1=y1; (void)0;
  // 0x485abf: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x485ac5: call 0x662c40
  esp-=4; W32(esp,0x485acau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485aca: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x485ace: jmp 0x485af8
  goto L_00485af8;
L_00485ad0:;
  // 0x485ad0: fcom dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); rt_fcom(c, y1, v);  }
  // 0x485ad6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x485ad8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485adb: jne 0x485ae5
  if ((fr!=0)) goto L_00485ae5;
  // 0x485add: fstp st(0)
  y1=y1; (void)0;
  // 0x485adf: fld dword ptr [0x69093c]
  y1=((double)rt_f32(R32((uint32_t)(0x69093cu))));
L_00485ae5:;
  // 0x485ae5: call 0x662c40
  esp-=4; W32(esp,0x485aeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485aea: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x485aee: jmp 0x485af8
  goto L_00485af8;
L_00485af0:;
  // 0x485af0: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
L_00485af8:;
  // 0x485af8: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485afe: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485b04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485b05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485b0a: call 0x488370
  esp-=4; W32(esp,0x485b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485b12: mov ecx, 0x7ad
  ecx=(uint32_t)(0x7adu);
  // 0x485b17: mov eax, 0x5f5
  eax=(uint32_t)(0x5f5u);
  // 0x485b1c: call 0x47bb30
  esp-=4; W32(esp,0x485b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485b23: jne 0x485b65
  if ((fr!=0)) goto L_00485b65;
  // 0x485b25: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485b27: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485b28: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485b2d: call 0x4883e0
  esp-=4; W32(esp,0x485b32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b32: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485b35: mov ecx, 0x7ad
  ecx=(uint32_t)(0x7adu);
  // 0x485b3a: mov eax, 0x473
  eax=(uint32_t)(0x473u);
  // 0x485b3f: call 0x47bb30
  esp-=4; W32(esp,0x485b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485b46: je 0x485b65
  if ((fr==0)) goto L_00485b65;
  // 0x485b48: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x485b4a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485b4b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485b50: call 0x4883e0
  esp-=4; W32(esp,0x485b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b55: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x485b57: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485b58: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485b5d: call 0x4883e0
  esp-=4; W32(esp,0x485b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b62: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00485b65:;
  // 0x485b65: mov ecx, 0x473
  ecx=(uint32_t)(0x473u);
  // 0x485b6a: mov eax, 0x29c
  eax=(uint32_t)(0x29cu);
  // 0x485b6f: call 0x47bb30
  esp-=4; W32(esp,0x485b74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485b76: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485b7c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x485b7e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485b7f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485b84: call 0x4883e0
  esp-=4; W32(esp,0x485b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485b89: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485b8c: jmp 0x4875a8
  goto L_004875a8;
L_00485b91:;
  // 0x485b91: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x485b95: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485b99: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485ba1: jne 0x485c2d
  if ((fa!=fb)) goto L_00485c2d;
  // 0x485ba7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485bab: fcomp dword ptr [0x69081c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69081cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x485bb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485bb3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485bb6: jp 0x485bbf
  if (pf) goto L_00485bbf;
  // 0x485bb8: mov dword ptr [ebp + 0x10], 0x44fa0000
  W32((uint32_t)(ebp+0x10u),0x44fa0000u);
L_00485bbf:;
  // 0x485bbf: mov ecx, 0x44c
  ecx=(uint32_t)(0x44cu);
  // 0x485bc4: mov eax, 0x1a3
  eax=(uint32_t)(0x1a3u);
L_00485bc9:;
  // 0x485bc9: call 0x47bb30
  esp-=4; W32(esp,0x485bceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485bce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485bd0: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485bd6: call 0x47bd30
  esp-=4; W32(esp,0x485bdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485bdb: call 0x47bd70
  esp-=4; W32(esp,0x485be0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485be0: call 0x47bdb0
  esp-=4; W32(esp,0x485be5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485be5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485be7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485be8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485bed: call 0x4883e0
  esp-=4; W32(esp,0x485bf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485bf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485bf4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485bf9: call 0x4883e0
  esp-=4; W32(esp,0x485bfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485bfe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00485c00:;
  // 0x485c00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c01: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485c06: call 0x4883e0
  esp-=4; W32(esp,0x485c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c0b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x485c0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c0e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485c13: call 0x4883e0
  esp-=4; W32(esp,0x485c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c18: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x485c1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c1b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485c20: call 0x4883e0
  esp-=4; W32(esp,0x485c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c25: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485c28: jmp 0x4875a8
  goto L_004875a8;
L_00485c2d:;
  // 0x485c2d: cmp ax, 0x101
  { uint32_t a=(eax&0xffffu), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485c31: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485c37: mov ecx, 0x18d
  ecx=(uint32_t)(0x18du);
  // 0x485c3c: mov eax, 0x152
  eax=(uint32_t)(0x152u);
  // 0x485c41: call 0x47bb30
  esp-=4; W32(esp,0x485c46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c46: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485c48: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x485c4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c4f: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485c54: call 0x488370
  esp-=4; W32(esp,0x485c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c59: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x485c5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c5c: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485c61: call 0x4883e0
  esp-=4; W32(esp,0x485c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c66: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x485c68: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c69: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485c6e: call 0x4883e0
  esp-=4; W32(esp,0x485c73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c73: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x485c75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c76: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x485c7b: call 0x4883e0
  esp-=4; W32(esp,0x485c80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485c80: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485c83: jmp 0x4875a8
  goto L_004875a8;
L_00485c88:;
  // 0x485c88: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485c8e: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485c96: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485c9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485c9d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485ca2: call 0x488370
  esp-=4; W32(esp,0x485ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485ca7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485caa: mov ecx, 0x343
  ecx=(uint32_t)(0x343u);
  // 0x485caf: mov eax, 0x202
  eax=(uint32_t)(0x202u);
  // 0x485cb4: call 0x47bb30
  esp-=4; W32(esp,0x485cb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485cb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485cbb: jne 0x485cce
  if ((fr!=0)) goto L_00485cce;
  // 0x485cbd: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485cc1: fcomp dword ptr [0x690818]
  { double v=(double)rt_f32(R32((uint32_t)(0x690818u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485cc7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485cc9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485ccc: jne 0x485ceb
  if ((fr!=0)) goto L_00485ceb;
L_00485cce:;
  // 0x485cce: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485cd0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485cd1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485cd6: call 0x4883e0
  esp-=4; W32(esp,0x485cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485cdb: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x485cdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485cde: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485ce3: call 0x4883e0
  esp-=4; W32(esp,0x485ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485ce8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00485ceb:;
  // 0x485ceb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485cef: fcomp dword ptr [0x690938]
  { double v=(double)rt_f32(R32((uint32_t)(0x690938u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485cf5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485cf7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485cfa: jp 0x4875a8
  if (pf) goto L_004875a8;
  // 0x485d00: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x485d02: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d03: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d08: call 0x4883e0
  esp-=4; W32(esp,0x485d0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d0d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485d10: jmp 0x4875a8
  goto L_004875a8;
L_00485d15:;
  // 0x485d15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d16: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d1b: call 0x488370
  esp-=4; W32(esp,0x485d20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d20: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485d23: call 0x47bdb0
  esp-=4; W32(esp,0x485d28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d28: mov ecx, 0x5e0
  ecx=(uint32_t)(0x5e0u);
  // 0x485d2d: mov eax, 0x397
  eax=(uint32_t)(0x397u);
  // 0x485d32: call 0x47bb30
  esp-=4; W32(esp,0x485d37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485d39: jne 0x485d40
  if ((fr!=0)) goto L_00485d40;
  // 0x485d3b: call 0x47bd30
  esp-=4; W32(esp,0x485d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00485d40:;
  // 0x485d40: mov ecx, 0xd0d
  ecx=(uint32_t)(0xd0du);
  // 0x485d45: mov eax, 0xba4
  eax=(uint32_t)(0xba4u);
  // 0x485d4a: call 0x47bb30
  esp-=4; W32(esp,0x485d4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485d51: je 0x485d9b
  if ((fr==0)) goto L_00485d9b;
  // 0x485d53: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485d55: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d5b: call 0x4883e0
  esp-=4; W32(esp,0x485d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d61: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d62: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d67: call 0x4883e0
  esp-=4; W32(esp,0x485d6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d6c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x485d6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d6f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d74: call 0x4883e0
  esp-=4; W32(esp,0x485d79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d79: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x485d7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d7c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d81: call 0x4883e0
  esp-=4; W32(esp,0x485d86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d86: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x485d88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485d89: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485d8e: call 0x4883e0
  esp-=4; W32(esp,0x485d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485d93: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485d96: jmp 0x4875a8
  goto L_004875a8;
L_00485d9b:;
  // 0x485d9b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485d9f: fcomp dword ptr [0x690934]
  { double v=(double)rt_f32(R32((uint32_t)(0x690934u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485da5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485da7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485daa: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x485db0: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x485db2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485db3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485db8: call 0x4883e0
  esp-=4; W32(esp,0x485dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485dbd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485dc0: jmp 0x4875a8
  goto L_004875a8;
L_00485dc5:;
  // 0x485dc5: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485dcd: call 0x47bd70
  esp-=4; W32(esp,0x485dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485dd2: call 0x47bdb0
  esp-=4; W32(esp,0x485dd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485dd7: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485dd9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485dda: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485ddf: call 0x4883e0
  esp-=4; W32(esp,0x485de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485de4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485de7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x485de9: call 0x47bdf0
  esp-=4; W32(esp,0x485deeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485dee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485df0: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x485df6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x485df8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485df9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485dfe: call 0x4883e0
  esp-=4; W32(esp,0x485e03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485e03: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485e06: jmp 0x4875a8
  goto L_004875a8;
L_00485e0b:;
  // 0x485e0b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485e0f: fcomp dword ptr [0x690930]
  { double v=(double)rt_f32(R32((uint32_t)(0x690930u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485e15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485e17: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485e1a: jp 0x485e22
  if (pf) goto L_00485e22;
  // 0x485e1c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x485e20: jmp 0x485e55
  goto L_00485e55;
L_00485e22:;
  // 0x485e22: mov ecx, 0x257
  ecx=(uint32_t)(0x257u);
  // 0x485e27: mov eax, 0x1ea
  eax=(uint32_t)(0x1eau);
  // 0x485e2c: call 0x47bb30
  esp-=4; W32(esp,0x485e31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485e31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485e33: je 0x485ebc
  if ((fr==0)) goto L_00485ebc;
  // 0x485e39: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485e3d: call 0x662c40
  esp-=4; W32(esp,0x485e42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485e42: mov ecx, 0x21c
  ecx=(uint32_t)(0x21cu);
L_00485e47:;
  // 0x485e47: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x485e49: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485e4b: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x485e4f: jge 0x485e55
  if (((int32_t)fa>=(int32_t)fb)) goto L_00485e55;
  // 0x485e51: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
L_00485e55:;
  // 0x485e55: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485e56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485e5b: call 0x488370
  esp-=4; W32(esp,0x485e60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485e60: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x485e64: fcomp dword ptr [0x69092c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69092cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x485e6a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485e6d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485e6f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485e72: jp 0x485e87
  if (pf) goto L_00485e87;
  // 0x485e74: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x485e79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485e7a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485e7f: call 0x4883e0
  esp-=4; W32(esp,0x485e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485e84: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00485e87:;
  // 0x485e87: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x485e89: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485e8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485e8f: call 0x4883e0
  esp-=4; W32(esp,0x485e94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485e94: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485e97: mov ecx, 0xa48
  ecx=(uint32_t)(0xa48u);
  // 0x485e9c: mov eax, 0x989
  eax=(uint32_t)(0x989u);
  // 0x485ea1: call 0x47bb30
  esp-=4; W32(esp,0x485ea6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485ea6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485ea8: je 0x485eef
  if ((fr==0)) goto L_00485eef;
  // 0x485eaa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485eac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485ead: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485eb2: call 0x4883e0
  esp-=4; W32(esp,0x485eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485eb7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485eba: jmp 0x485f35
  goto L_00485f35;
L_00485ebc:;
  // 0x485ebc: mov ecx, 0x100e
  ecx=(uint32_t)(0x100eu);
  // 0x485ec1: mov eax, 0xee2
  eax=(uint32_t)(0xee2u);
  // 0x485ec6: call 0x47bb30
  esp-=4; W32(esp,0x485ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485ecb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485ecd: je 0x485ee2
  if ((fr==0)) goto L_00485ee2;
  // 0x485ecf: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485ed3: call 0x662c40
  esp-=4; W32(esp,0x485ed8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485ed8: mov ecx, 0xf14
  ecx=(uint32_t)(0xf14u);
  // 0x485edd: jmp 0x485e47
  goto L_00485e47;
L_00485ee2:;
  // 0x485ee2: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485eea: jmp 0x485e55
  goto L_00485e55;
L_00485eef:;
  // 0x485eef: mov ecx, 0x1102
  ecx=(uint32_t)(0x1102u);
  // 0x485ef4: mov eax, 0xd4c
  eax=(uint32_t)(0xd4cu);
  // 0x485ef9: call 0x47bb30
  esp-=4; W32(esp,0x485efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485efe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485f00: je 0x485f35
  if ((fr==0)) goto L_00485f35;
  // 0x485f02: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485f04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485f0a: call 0x4883e0
  esp-=4; W32(esp,0x485f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f0f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f11: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485f16: call 0x4883e0
  esp-=4; W32(esp,0x485f1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f1b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x485f1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f1e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485f23: call 0x4883e0
  esp-=4; W32(esp,0x485f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f28: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485f2b: call 0x47bd70
  esp-=4; W32(esp,0x485f30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f30: call 0x47bdb0
  esp-=4; W32(esp,0x485f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00485f35:;
  // 0x485f35: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485f39: fcomp dword ptr [0x690928]
  { double v=(double)rt_f32(R32((uint32_t)(0x690928u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485f3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485f41: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485f44: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x485f4a: call 0x47bd70
  esp-=4; W32(esp,0x485f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f4f: jmp 0x4875a8
  goto L_004875a8;
L_00485f54:;
  // 0x485f54: mov ecx, 0x418
  ecx=(uint32_t)(0x418u);
  // 0x485f59: mov eax, 0x3cb
  eax=(uint32_t)(0x3cbu);
  // 0x485f5e: call 0x47bb30
  esp-=4; W32(esp,0x485f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485f65: jne 0x4857c2
  if ((fr!=0)) goto L_004857c2;
  // 0x485f6b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x485f6f: fcomp dword ptr [0x690924]
  { double v=(double)rt_f32(R32((uint32_t)(0x690924u))); rt_fcom(c, y1, v); (void)0; }
  // 0x485f75: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x485f77: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x485f7a: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x485f80: call 0x47bd30
  esp-=4; W32(esp,0x485f85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f85: call 0x47bdb0
  esp-=4; W32(esp,0x485f8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f8a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x485f8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f8d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485f92: call 0x4883e0
  esp-=4; W32(esp,0x485f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485f97: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f98: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485f99: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x485f9e: call 0x4883e0
  esp-=4; W32(esp,0x485fa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485fa3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485fa6: jmp 0x4875a8
  goto L_004875a8;
L_00485fab:;
  // 0x485fab: cmp word ptr [ebp + 4], 0x103
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x485fb1: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x485fb9: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x485fbf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485fc0: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x485fc5: call 0x488370
  esp-=4; W32(esp,0x485fcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485fca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x485fcd: mov ecx, 0x276
  ecx=(uint32_t)(0x276u);
  // 0x485fd2: mov eax, 0x113
  eax=(uint32_t)(0x113u);
  // 0x485fd7: call 0x47bb30
  esp-=4; W32(esp,0x485fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485fdc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x485fde: je 0x486033
  if ((fr==0)) goto L_00486033;
  // 0x485fe0: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x485fe2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485fe3: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x485fe8: call 0x4883e0
  esp-=4; W32(esp,0x485fedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485fed: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x485fef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485ff0: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x485ff5: call 0x4883e0
  esp-=4; W32(esp,0x485ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x485ffa: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x485ffc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x485ffd: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486002: call 0x4883e0
  esp-=4; W32(esp,0x486007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486007: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x486009: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48600a: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48600f: call 0x4883e0
  esp-=4; W32(esp,0x486014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486014: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x486016: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486017: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48601c: call 0x4883e0
  esp-=4; W32(esp,0x486021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486021: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x486023: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486024: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486029: call 0x4883e0
  esp-=4; W32(esp,0x48602eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48602e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486031: jmp 0x4860ad
  goto L_004860ad;
L_00486033:;
  // 0x486033: mov ecx, 0x3a2
  ecx=(uint32_t)(0x3a2u);
  // 0x486038: mov eax, 0x2bc
  eax=(uint32_t)(0x2bcu);
  // 0x48603d: call 0x47bb30
  esp-=4; W32(esp,0x486042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486042: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486044: je 0x486058
  if ((fr==0)) goto L_00486058;
  // 0x486046: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x486048: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486049: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48604e: call 0x4883e0
  esp-=4; W32(esp,0x486053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486053: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486056: jmp 0x4860ad
  goto L_004860ad;
L_00486058:;
  // 0x486058: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48605c: fcomp dword ptr [0x690804]
  { double v=(double)rt_f32(R32((uint32_t)(0x690804u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486062: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486064: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486067: jne 0x4860ad
  if ((fr!=0)) goto L_004860ad;
  // 0x486069: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x48606b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48606c: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486071: call 0x4883e0
  esp-=4; W32(esp,0x486076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486076: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x486078: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486079: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48607e: call 0x4883e0
  esp-=4; W32(esp,0x486083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486083: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x486085: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486086: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48608b: call 0x4883e0
  esp-=4; W32(esp,0x486090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486090: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x486092: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486093: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486098: call 0x4883e0
  esp-=4; W32(esp,0x48609du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48609d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48609f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4860a0: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4860a5: call 0x4883e0
  esp-=4; W32(esp,0x4860aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4860aa: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004860ad:;
  // 0x4860ad: mov ecx, 0x407
  ecx=(uint32_t)(0x407u);
  // 0x4860b2: mov eax, 0x113
  eax=(uint32_t)(0x113u);
  // 0x4860b7: call 0x47bb30
  esp-=4; W32(esp,0x4860bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4860bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4860be: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_004860c4:;
  // 0x4860c4: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4860c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4860c7: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4860cc: call 0x4883e0
  esp-=4; W32(esp,0x4860d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4860d1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4860d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4860d4: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4860d9: call 0x4883e0
  esp-=4; W32(esp,0x4860deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4860de: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4860e1: jmp 0x4875a8
  goto L_004875a8;
L_004860e6:;
  // 0x4860e6: mov ecx, 0x2e2
  ecx=(uint32_t)(0x2e2u);
  // 0x4860eb: mov eax, 0x1c5
  eax=(uint32_t)(0x1c5u);
  // 0x4860f0: call 0x47bb30
  esp-=4; W32(esp,0x4860f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4860f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4860f7: jne 0x486112
  if ((fr!=0)) goto L_00486112;
  // 0x4860f9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4860fd: mov dword ptr [esp + 0x20], 0x2d
  W32((uint32_t)(esp+0x20u),0x2du);
  // 0x486105: fcomp dword ptr [0x690920]
  { double v=(double)rt_f32(R32((uint32_t)(0x690920u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48610b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48610d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486110: jne 0x48611a
  if ((fr!=0)) goto L_0048611a;
L_00486112:;
  // 0x486112: mov dword ptr [esp + 0x20], 0x1e
  W32((uint32_t)(esp+0x20u),0x1eu);
L_0048611a:;
  // 0x48611a: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486120: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486126: mov ecx, 0x109
  ecx=(uint32_t)(0x109u);
  // 0x48612b: mov eax, 0xbd
  eax=(uint32_t)(0xbdu);
  // 0x486130: call 0x47bb30
  esp-=4; W32(esp,0x486135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486135: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486137: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x48613d: call 0x47bd30
  esp-=4; W32(esp,0x486142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486142: jmp 0x4875a8
  goto L_004875a8;
L_00486147:;
  // 0x486147: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48614b: fcomp dword ptr [0x68ebe8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486151: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486153: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486156: jnp 0x4875a0
  if (!pf) goto L_004875a0;
  // 0x48615c: mov ecx, 0x470
  ecx=(uint32_t)(0x470u);
  // 0x486161: mov eax, 0x408
  eax=(uint32_t)(0x408u);
  // 0x486166: call 0x47bb30
  esp-=4; W32(esp,0x48616bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48616b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48616d: je 0x48617c
  if ((fr==0)) goto L_0048617c;
  // 0x48616f: mov dword ptr [esp + 0x20], 0x1e
  W32((uint32_t)(esp+0x20u),0x1eu);
  // 0x486177: jmp 0x4875a8
  goto L_004875a8;
L_0048617c:;
  // 0x48617c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486180: fcomp dword ptr [0x690788]
  { double v=(double)rt_f32(R32((uint32_t)(0x690788u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486186: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486188: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48618b: je 0x48759a
  if ((fr==0)) goto L_0048759a;
  // 0x486191: mov dword ptr [esp + 0x20], 0x3c
  W32((uint32_t)(esp+0x20u),0x3cu);
  // 0x486199: jmp 0x4875a8
  goto L_004875a8;
L_0048619e:;
  // 0x48619e: cmp word ptr [ebp + 4], 0x101
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4861a4: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x4861aa: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4861ae: fcomp dword ptr [0x6907fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4861b4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4861b6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4861b9: jp 0x4875a8
  if (pf) goto L_004875a8;
  // 0x4861bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4861c0: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4861c5: call 0x488370
  esp-=4; W32(esp,0x4861cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4861ca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4861cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4861cd: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4861d2: call 0x4883e0
  esp-=4; W32(esp,0x4861d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4861d7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4861d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4861da: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4861df: call 0x4883e0
  esp-=4; W32(esp,0x4861e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4861e4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4861e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4861e7: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4861ec: call 0x4883e0
  esp-=4; W32(esp,0x4861f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4861f1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4861f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4861f4: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x4861f9: call 0x4883e0
  esp-=4; W32(esp,0x4861feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4861fe: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x486200: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486201: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x486206: call 0x4883e0
  esp-=4; W32(esp,0x48620bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48620b: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48620e: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x486210: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486211: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x486216: call 0x4883e0
  esp-=4; W32(esp,0x48621bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48621b: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x48621d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48621e: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x486223: call 0x4883e0
  esp-=4; W32(esp,0x486228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486228: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48622a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48622b: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x486230: call 0x4883e0
  esp-=4; W32(esp,0x486235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486235: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x486237: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486238: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x48623d: call 0x4883e0
  esp-=4; W32(esp,0x486242u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486242: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x486244: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486245: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x48624a: call 0x4883e0
  esp-=4; W32(esp,0x48624fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48624f: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x486251: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486252: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x486257: call 0x4883e0
  esp-=4; W32(esp,0x48625cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48625c: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48625f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x486261: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486262: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x486267: call 0x4883e0
  esp-=4; W32(esp,0x48626cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48626c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48626f: jmp 0x4875a8
  goto L_004875a8;
L_00486274:;
  // 0x486274: mov ecx, 0xd33
  ecx=(uint32_t)(0xd33u);
  // 0x486279: mov eax, 0xc70
  eax=(uint32_t)(0xc70u);
  // 0x48627e: call 0x47bb30
  esp-=4; W32(esp,0x486283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486283: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486285: jne 0x4862a2
  if ((fr!=0)) goto L_004862a2;
  // 0x486287: mov ecx, 0xb83
  ecx=(uint32_t)(0xb83u);
  // 0x48628c: mov eax, 0xaef
  eax=(uint32_t)(0xaefu);
  // 0x486291: call 0x47bb30
  esp-=4; W32(esp,0x486296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486296: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486298: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x4862a0: je 0x4862aa
  if ((fr==0)) goto L_004862aa;
L_004862a2:;
  // 0x4862a2: mov dword ptr [esp + 0x20], 0x23
  W32((uint32_t)(esp+0x20u),0x23u);
L_004862aa:;
  // 0x4862aa: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4862b0: jne 0x48634a
  if ((fa!=fb)) goto L_0048634a;
  // 0x4862b6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4862ba: fcomp dword ptr [0x69091c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69091cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4862c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4862c2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4862c5: jp 0x4862ce
  if (pf) goto L_004862ce;
  // 0x4862c7: mov dword ptr [ebp + 0x10], 0x44bb8000
  W32((uint32_t)(ebp+0x10u),0x44bb8000u);
L_004862ce:;
  // 0x4862ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4862cf: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4862d4: call 0x488370
  esp-=4; W32(esp,0x4862d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4862d9: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4862db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4862dc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4862e1: call 0x4883e0
  esp-=4; W32(esp,0x4862e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4862e6: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4862ea: fcomp dword ptr [0x690918]
  { double v=(double)rt_f32(R32((uint32_t)(0x690918u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4862f0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4862f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4862f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4862f8: jnp 0x486328
  if (!pf) goto L_00486328;
  // 0x4862fa: mov ecx, 0x4ff
  ecx=(uint32_t)(0x4ffu);
  // 0x4862ff: mov eax, 0x2c5
  eax=(uint32_t)(0x2c5u);
  // 0x486304: call 0x47bb30
  esp-=4; W32(esp,0x486309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486309: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48630b: jne 0x4864a8
  if ((fr!=0)) goto L_004864a8;
  // 0x486311: mov ecx, 0x901
  ecx=(uint32_t)(0x901u);
  // 0x486316: mov eax, 0x83d
  eax=(uint32_t)(0x83du);
  // 0x48631b: call 0x47bb30
  esp-=4; W32(esp,0x486320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486320: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486322: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_00486328:;
  // 0x486328: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x48632a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48632b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486330: call 0x4883e0
  esp-=4; W32(esp,0x486335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486335: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x486337: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486338: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48633d: call 0x4883e0
  esp-=4; W32(esp,0x486342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486342: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486345: jmp 0x4875a8
  goto L_004875a8;
L_0048634a:;
  // 0x48634a: mov ecx, 0xb03
  ecx=(uint32_t)(0xb03u);
  // 0x48634f: mov eax, 0x8f1
  eax=(uint32_t)(0x8f1u);
  // 0x486354: call 0x47bb30
  esp-=4; W32(esp,0x486359u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486359: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48635b: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x486361: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486362: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x486367: call 0x488370
  esp-=4; W32(esp,0x48636cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48636c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48636e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48636f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x486374: call 0x4883e0
  esp-=4; W32(esp,0x486379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486379: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48637c: jmp 0x4875a8
  goto L_004875a8;
L_00486381:;
  // 0x486381: cmp word ptr [ebp + 4], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486387: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x48638f: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486395: mov ecx, 0x40f
  ecx=(uint32_t)(0x40fu);
  // 0x48639a: mov eax, 0xec
  eax=(uint32_t)(0xecu);
  // 0x48639f: jmp 0x485bc9
  goto L_00485bc9;
L_004863a4:;
  // 0x4863a4: or byte ptr [ebp + 0x1a], 1
  { uint32_t r=R8((uint32_t)(ebp+0x1au))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x1au),r); }
  // 0x4863a8: mov word ptr [ebp + 0xe], 1
  W16((uint32_t)(ebp+0xeu),0x1u);
L_004863ae:;
  // 0x4863ae: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x4863b6: jmp 0x4875a8
  goto L_004875a8;
L_004863bb:;
  // 0x4863bb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4863bf: mov esi, 0x1e
  esi=(uint32_t)(0x1eu);
  // 0x4863c4: fcomp dword ptr [0x6907dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4863ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4863cc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4863cf: jp 0x4863d7
  if (pf) goto L_004863d7;
  // 0x4863d1: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4863d5: jmp 0x486452
  goto L_00486452;
L_004863d7:;
  // 0x4863d7: mov ecx, 0xb5d
  ecx=(uint32_t)(0xb5du);
  // 0x4863dc: mov eax, 0x789
  eax=(uint32_t)(0x789u);
  // 0x4863e1: call 0x47bb30
  esp-=4; W32(esp,0x4863e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4863e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4863e8: je 0x4863f0
  if ((fr==0)) goto L_004863f0;
  // 0x4863ea: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4863ee: jmp 0x486452
  goto L_00486452;
L_004863f0:;
  // 0x4863f0: mov ecx, 0x1021
  ecx=(uint32_t)(0x1021u);
  // 0x4863f5: mov eax, 0xea5
  eax=(uint32_t)(0xea5u);
  // 0x4863fa: call 0x47bb30
  esp-=4; W32(esp,0x4863ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4863ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486401: je 0x486409
  if ((fr==0)) goto L_00486409;
  // 0x486403: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x486407: jmp 0x486452
  goto L_00486452;
L_00486409:;
  // 0x486409: mov ecx, 0x15a3
  ecx=(uint32_t)(0x15a3u);
  // 0x48640e: mov eax, 0x156c
  eax=(uint32_t)(0x156cu);
  // 0x486413: call 0x47bb30
  esp-=4; W32(esp,0x486418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486418: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48641a: je 0x486422
  if ((fr==0)) goto L_00486422;
  // 0x48641c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x486420: jmp 0x486452
  goto L_00486452;
L_00486422:;
  // 0x486422: mov ecx, 0x18d1
  ecx=(uint32_t)(0x18d1u);
  // 0x486427: mov eax, 0x184f
  eax=(uint32_t)(0x184fu);
  // 0x48642c: call 0x47bb30
  esp-=4; W32(esp,0x486431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486431: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486433: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x486437: jne 0x486452
  if ((fr!=0)) goto L_00486452;
  // 0x486439: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48643d: fcomp dword ptr [0x690914]
  { double v=(double)rt_f32(R32((uint32_t)(0x690914u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486443: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486445: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486448: je 0x486452
  if ((fr==0)) goto L_00486452;
  // 0x48644a: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
L_00486452:;
  // 0x486452: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x486456: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48645a: jne 0x4864d7
  if ((fa!=fb)) goto L_004864d7;
  // 0x48645c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48645d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486462: call 0x488370
  esp-=4; W32(esp,0x486467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486467: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x486469: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48646a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48646f: call 0x4883e0
  esp-=4; W32(esp,0x486474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486474: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x486476: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486477: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48647c: call 0x4883e0
  esp-=4; W32(esp,0x486481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486481: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x486483: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486484: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486489: call 0x4883e0
  esp-=4; W32(esp,0x48648eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48648e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486491: mov ecx, 0x192a
  ecx=(uint32_t)(0x192au);
  // 0x486496: mov eax, 0x18d0
  eax=(uint32_t)(0x18d0u);
  // 0x48649b: call 0x47bb30
  esp-=4; W32(esp,0x4864a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4864a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4864a2: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_004864a8:;
  // 0x4864a8: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4864aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4864ab: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4864b0: call 0x4883e0
  esp-=4; W32(esp,0x4864b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4864b5: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x4864b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4864b8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4864bd: call 0x4883e0
  esp-=4; W32(esp,0x4864c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4864c2: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4864c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4864c5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4864ca: call 0x4883e0
  esp-=4; W32(esp,0x4864cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4864cf: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4864d2: jmp 0x4875a8
  goto L_004875a8;
L_004864d7:;
  // 0x4864d7: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4864db: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x4864e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4864e2: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4864e7: call 0x488370
  esp-=4; W32(esp,0x4864ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4864ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4864ef: mov ecx, 0x975
  ecx=(uint32_t)(0x975u);
  // 0x4864f4: mov eax, 0x968
  eax=(uint32_t)(0x968u);
  // 0x4864f9: call 0x47bb30
  esp-=4; W32(esp,0x4864feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4864fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486500: jne 0x4867fb
  if ((fr!=0)) goto L_004867fb;
  // 0x486506: mov ecx, 0x144f
  ecx=(uint32_t)(0x144fu);
  // 0x48650b: mov eax, 0x1021
  eax=(uint32_t)(0x1021u);
  // 0x486510: call 0x47bb30
  esp-=4; W32(esp,0x486515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486515: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486517: je 0x486566
  if ((fr==0)) goto L_00486566;
  // 0x486519: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48651b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48651c: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486521: call 0x4883e0
  esp-=4; W32(esp,0x486526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486526: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x486528: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486529: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48652e: call 0x4883e0
  esp-=4; W32(esp,0x486533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486533: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486536: mov ecx, 0x13c3
  ecx=(uint32_t)(0x13c3u);
  // 0x48653b: mov eax, 0x12c1
  eax=(uint32_t)(0x12c1u);
  // 0x486540: call 0x47bb30
  esp-=4; W32(esp,0x486545u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486545: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486547: jne 0x486560
  if ((fr!=0)) goto L_00486560;
  // 0x486549: fld dword ptr [0x712e3b0]
  y1=((double)rt_f32(R32((uint32_t)(0x712e3b0u))));
  // 0x48654f: fcomp dword ptr [0x690910]
  { double v=(double)rt_f32(R32((uint32_t)(0x690910u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486555: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486557: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48655a: jp 0x4875a8
  if (pf) goto L_004875a8;
L_00486560:;
  // 0x486560: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x486561: jmp 0x486875
  goto L_00486875;
L_00486566:;
  // 0x486566: mov ecx, 0x156c
  ecx=(uint32_t)(0x156cu);
  // 0x48656b: mov eax, 0x14a4
  eax=(uint32_t)(0x14a4u);
  // 0x486570: call 0x47bb30
  esp-=4; W32(esp,0x486575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486575: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486577: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x48657d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48657f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486580: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486585: call 0x4883e0
  esp-=4; W32(esp,0x48658au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48658a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48658c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48658d: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486592: call 0x4883e0
  esp-=4; W32(esp,0x486597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486597: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48659a: jmp 0x4875a8
  goto L_004875a8;
L_0048659f:;
  // 0x48659f: mov ecx, 0x27f0
  ecx=(uint32_t)(0x27f0u);
  // 0x4865a4: mov eax, 0x2507
  eax=(uint32_t)(0x2507u);
  // 0x4865a9: call 0x47bb30
  esp-=4; W32(esp,0x4865aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4865ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4865b0: je 0x4865bc
  if ((fr==0)) goto L_004865bc;
  // 0x4865b2: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x4865ba: jmp 0x486613
  goto L_00486613;
L_004865bc:;
  // 0x4865bc: mov ecx, 0x6ad
  ecx=(uint32_t)(0x6adu);
  // 0x4865c1: mov eax, 0x42d
  eax=(uint32_t)(0x42du);
  // 0x4865c6: call 0x47bb30
  esp-=4; W32(esp,0x4865cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4865cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4865cd: je 0x4865d9
  if ((fr==0)) goto L_004865d9;
  // 0x4865cf: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x4865d7: jmp 0x486613
  goto L_00486613;
L_004865d9:;
  // 0x4865d9: mov ecx, 0xe69
  ecx=(uint32_t)(0xe69u);
  // 0x4865de: mov eax, 0xd5b
  eax=(uint32_t)(0xd5bu);
  // 0x4865e3: call 0x47bb30
  esp-=4; W32(esp,0x4865e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4865e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4865ea: je 0x4865f6
  if ((fr==0)) goto L_004865f6;
  // 0x4865ec: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x4865f4: jmp 0x486613
  goto L_00486613;
L_004865f6:;
  // 0x4865f6: mov ecx, 0x16c0
  ecx=(uint32_t)(0x16c0u);
  // 0x4865fb: mov eax, 0x161b
  eax=(uint32_t)(0x161bu);
  // 0x486600: call 0x47bb30
  esp-=4; W32(esp,0x486605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486605: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486607: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486609: and eax, 0xffffffec
  { uint32_t r=eax&0xffffffecu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48660c: add eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48660f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
L_00486613:;
  // 0x486613: mov ecx, 0x16a7
  ecx=(uint32_t)(0x16a7u);
  // 0x486618: mov eax, 0x11e4
  eax=(uint32_t)(0x11e4u);
  // 0x48661d: call 0x47bb30
  esp-=4; W32(esp,0x486622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486622: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486624: je 0x48662a
  if ((fr==0)) goto L_0048662a;
  // 0x486626: mov word ptr [ebp + 0x18], bx
  W16((uint32_t)(ebp+0x18u),(ebx&0xffffu));
L_0048662a:;
  // 0x48662a: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x48662e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486632: jne 0x48679b
  if ((fa!=fb)) goto L_0048679b;
  // 0x486638: mov ecx, 0x16c0
  ecx=(uint32_t)(0x16c0u);
  // 0x48663d: mov eax, 0x11f7
  eax=(uint32_t)(0x11f7u);
  // 0x486642: call 0x47bb30
  esp-=4; W32(esp,0x486647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486647: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486649: je 0x48669b
  if ((fr==0)) goto L_0048669b;
  // 0x48664b: call 0x47bd30
  esp-=4; W32(esp,0x486650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486650: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486654: fcomp dword ptr [0x69090c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69090cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x48665a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48665c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48665f: jp 0x48668f
  if (pf) goto L_0048668f;
  // 0x486661: call 0x47bd70
  esp-=4; W32(esp,0x486666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486666: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x486668: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486669: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48666e: call 0x4883e0
  esp-=4; W32(esp,0x486673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486673: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486674: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486675: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48667a: call 0x4883e0
  esp-=4; W32(esp,0x48667fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48667f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x486681: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486682: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486687: call 0x4883e0
  esp-=4; W32(esp,0x48668cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48668c: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048668f:;
  // 0x48668f: mov dword ptr [ebp + 0x10], 0x447a0000
  W32((uint32_t)(ebp+0x10u),0x447a0000u);
  // 0x486696: jmp 0x4875a8
  goto L_004875a8;
L_0048669b:;
  // 0x48669b: mov ecx, 0x2403
  ecx=(uint32_t)(0x2403u);
  // 0x4866a0: mov eax, 0x2397
  eax=(uint32_t)(0x2397u);
  // 0x4866a5: call 0x47bb30
  esp-=4; W32(esp,0x4866aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4866aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4866ac: je 0x4866d7
  if ((fr==0)) goto L_004866d7;
  // 0x4866ae: call 0x47bdb0
  esp-=4; W32(esp,0x4866b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4866b3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4866b5: call 0x47bdf0
  esp-=4; W32(esp,0x4866bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4866ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4866bc: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x4866c2: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4866c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4866c5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4866ca: call 0x4883e0
  esp-=4; W32(esp,0x4866cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4866cf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4866d2: jmp 0x4875a8
  goto L_004875a8;
L_004866d7:;
  // 0x4866d7: mov ecx, 0x2d45
  ecx=(uint32_t)(0x2d45u);
  // 0x4866dc: mov eax, 0x2c97
  eax=(uint32_t)(0x2c97u);
  // 0x4866e1: call 0x47bb30
  esp-=4; W32(esp,0x4866e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4866e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4866e8: je 0x486709
  if ((fr==0)) goto L_00486709;
  // 0x4866ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4866eb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4866f0: call 0x488370
  esp-=4; W32(esp,0x4866f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4866f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4866f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4866f7: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4866fc: call 0x4883e0
  esp-=4; W32(esp,0x486701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486701: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486704: jmp 0x4875a8
  goto L_004875a8;
L_00486709:;
  // 0x486709: mov ecx, 0x3013
  ecx=(uint32_t)(0x3013u);
  // 0x48670e: mov eax, 0x2d45
  eax=(uint32_t)(0x2d45u);
  // 0x486713: call 0x47bb30
  esp-=4; W32(esp,0x486718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486718: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48671a: je 0x486781
  if ((fr==0)) goto L_00486781;
  // 0x48671c: call 0x47bd30
  esp-=4; W32(esp,0x486721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486721: call 0x47bd70
  esp-=4; W32(esp,0x486726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486726: call 0x47bdb0
  esp-=4; W32(esp,0x48672bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48672b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48672d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48672e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486733: call 0x4883e0
  esp-=4; W32(esp,0x486738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486738: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486739: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48673a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48673f: call 0x4883e0
  esp-=4; W32(esp,0x486744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486744: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x486746: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486747: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48674c: call 0x4883e0
  esp-=4; W32(esp,0x486751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486751: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486754: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486757: jne 0x486775
  if ((fa!=fb)) goto L_00486775;
  // 0x486759: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48675a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48675b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486760: call 0x4883e0
  esp-=4; W32(esp,0x486765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486765: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x486767: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486768: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48676d: call 0x4883e0
  esp-=4; W32(esp,0x486772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486772: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00486775:;
  // 0x486775: mov dword ptr [ebp + 0x10], 0x43480000
  W32((uint32_t)(ebp+0x10u),0x43480000u);
  // 0x48677c: jmp 0x4875a8
  goto L_004875a8;
L_00486781:;
  // 0x486781: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486785: fcomp dword ptr [0x6907d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48678b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48678d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486790: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x486796: jmp 0x486d17
  goto L_00486d17;
L_0048679b:;
  // 0x48679b: cmp ax, 0x103
  { uint32_t a=(eax&0xffffu), b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48679f: jne 0x486ad1
  if ((fa!=fb)) goto L_00486ad1;
  // 0x4867a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4867a6: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4867ab: call 0x488370
  esp-=4; W32(esp,0x4867b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4867b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4867b3: mov ecx, 0x34c
  ecx=(uint32_t)(0x34cu);
  // 0x4867b8: mov eax, 0x285
  eax=(uint32_t)(0x285u);
  // 0x4867bd: call 0x47bb30
  esp-=4; W32(esp,0x4867c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4867c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4867c4: je 0x4867e8
  if ((fr==0)) goto L_004867e8;
  // 0x4867c6: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4867c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4867c9: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4867ce: call 0x4883e0
  esp-=4; W32(esp,0x4867d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4867d3: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4867d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4867d6: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4867db: call 0x4883e0
  esp-=4; W32(esp,0x4867e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4867e0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4867e3: jmp 0x4875a8
  goto L_004875a8;
L_004867e8:;
  // 0x4867e8: mov ecx, 0x42d
  ecx=(uint32_t)(0x42du);
  // 0x4867ed: mov eax, 0x3d3
  eax=(uint32_t)(0x3d3u);
  // 0x4867f2: call 0x47bb30
  esp-=4; W32(esp,0x4867f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4867f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4867f9: je 0x486810
  if ((fr==0)) goto L_00486810;
L_004867fb:;
  // 0x4867fb: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4867fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4867fe: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486803: call 0x4883e0
  esp-=4; W32(esp,0x486808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486808: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48680b: jmp 0x4875a8
  goto L_004875a8;
L_00486810:;
  // 0x486810: mov ecx, 0x4fe
  ecx=(uint32_t)(0x4feu);
  // 0x486815: mov eax, 0x42d
  eax=(uint32_t)(0x42du);
  // 0x48681a: call 0x47bb30
  esp-=4; W32(esp,0x48681fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48681f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486821: je 0x4868a2
  if ((fr==0)) goto L_004868a2;
  // 0x486823: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x486825: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486826: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48682b: call 0x4883e0
  esp-=4; W32(esp,0x486830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486830: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x486832: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486833: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486838: call 0x4883e0
  esp-=4; W32(esp,0x48683du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48683d: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x48683f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486840: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486845: call 0x4883e0
  esp-=4; W32(esp,0x48684au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48684a: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48684e: fcomp dword ptr [0x68edd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edd8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486854: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486857: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486859: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48685c: jnp 0x486873
  if (!pf) goto L_00486873;
  // 0x48685e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486862: fcomp dword ptr [0x690908]
  { double v=(double)rt_f32(R32((uint32_t)(0x690908u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486868: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48686a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48686d: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
L_00486873:;
  // 0x486873: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
L_00486875:;
  // 0x486875: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486876: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48687b: call 0x4883e0
  esp-=4; W32(esp,0x486880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486880: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
L_00486882:;
  // 0x486882: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486883: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486888: call 0x4883e0
  esp-=4; W32(esp,0x48688du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48688d: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x48688f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486890: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486895: call 0x4883e0
  esp-=4; W32(esp,0x48689au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48689a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48689d: jmp 0x4875a8
  goto L_004875a8;
L_004868a2:;
  // 0x4868a2: mov ecx, 0x6bc
  ecx=(uint32_t)(0x6bcu);
  // 0x4868a7: mov eax, 0x57a
  eax=(uint32_t)(0x57au);
  // 0x4868ac: call 0x47bb30
  esp-=4; W32(esp,0x4868b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4868b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4868b3: je 0x4868e4
  if ((fr==0)) goto L_004868e4;
  // 0x4868b5: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4868b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4868b8: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4868bd: call 0x4883e0
  esp-=4; W32(esp,0x4868c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4868c2: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4868c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4868c5: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4868ca: call 0x4883e0
  esp-=4; W32(esp,0x4868cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4868cf: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4868d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4868d2: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4868d7: call 0x4883e0
  esp-=4; W32(esp,0x4868dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4868dc: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4868df: jmp 0x4875a8
  goto L_004875a8;
L_004868e4:;
  // 0x4868e4: mov ecx, 0x7f4
  ecx=(uint32_t)(0x7f4u);
  // 0x4868e9: mov eax, 0x7c6
  eax=(uint32_t)(0x7c6u);
  // 0x4868ee: call 0x47bb30
  esp-=4; W32(esp,0x4868f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4868f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4868f5: jne 0x486873
  if ((fr!=0)) goto L_00486873;
  // 0x4868fb: mov ecx, 0x94b
  ecx=(uint32_t)(0x94bu);
  // 0x486900: mov eax, 0x851
  eax=(uint32_t)(0x851u);
  // 0x486905: call 0x47bb30
  esp-=4; W32(esp,0x48690au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48690a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48690c: je 0x486964
  if ((fr==0)) goto L_00486964;
  // 0x48690e: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x486910: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486911: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486916: call 0x4883e0
  esp-=4; W32(esp,0x48691bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48691b: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x48691d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48691e: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486923: call 0x4883e0
  esp-=4; W32(esp,0x486928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486928: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x48692a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48692b: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486930: call 0x4883e0
  esp-=4; W32(esp,0x486935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486935: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x486937: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486938: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48693d: call 0x4883e0
  esp-=4; W32(esp,0x486942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486942: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x486944: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486945: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x48694a: call 0x4883e0
  esp-=4; W32(esp,0x48694fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48694f: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x486951: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486952: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486957: call 0x4883e0
  esp-=4; W32(esp,0x48695cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48695c: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48695f: jmp 0x4875a8
  goto L_004875a8;
L_00486964:;
  // 0x486964: mov ecx, 0xd1f
  ecx=(uint32_t)(0xd1fu);
  // 0x486969: mov eax, 0xc74
  eax=(uint32_t)(0xc74u);
  // 0x48696e: call 0x47bb30
  esp-=4; W32(esp,0x486973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486973: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486975: jne 0x4860c4
  if ((fr!=0)) goto L_004860c4;
  // 0x48697b: mov ecx, 0x112f
  ecx=(uint32_t)(0x112fu);
  // 0x486980: mov eax, 0xd5b
  eax=(uint32_t)(0xd5bu);
  // 0x486985: call 0x47bb30
  esp-=4; W32(esp,0x48698au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48698a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48698c: je 0x4869a2
  if ((fr==0)) goto L_004869a2;
  // 0x48698e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x486990: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486991: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486996: call 0x4883e0
  esp-=4; W32(esp,0x48699bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48699b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48699d: jmp 0x486882
  goto L_00486882;
L_004869a2:;
  // 0x4869a2: mov ecx, 0x161c
  ecx=(uint32_t)(0x161cu);
  // 0x4869a7: mov eax, 0x11f6
  eax=(uint32_t)(0x11f6u);
  // 0x4869ac: call 0x47bb30
  esp-=4; W32(esp,0x4869b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4869b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4869b3: je 0x486a12
  if ((fr==0)) goto L_00486a12;
  // 0x4869b5: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x4869b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4869b8: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4869bd: mov dword ptr [ebp + 0x10], 0x43480000
  W32((uint32_t)(ebp+0x10u),0x43480000u);
  // 0x4869c4: call 0x4883e0
  esp-=4; W32(esp,0x4869c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4869c9: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4869cb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4869cc: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4869d1: call 0x4883e0
  esp-=4; W32(esp,0x4869d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4869d6: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x4869d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4869d9: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4869de: call 0x4883e0
  esp-=4; W32(esp,0x4869e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4869e3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4869e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4869e6: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4869eb: call 0x4883e0
  esp-=4; W32(esp,0x4869f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4869f0: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4869f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4869f3: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x4869f8: call 0x4883e0
  esp-=4; W32(esp,0x4869fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4869fd: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4869ff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a00: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a05: call 0x4883e0
  esp-=4; W32(esp,0x486a0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a0a: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486a0d: jmp 0x4875a8
  goto L_004875a8;
L_00486a12:;
  // 0x486a12: mov ecx, 0x2a2f
  ecx=(uint32_t)(0x2a2fu);
  // 0x486a17: mov eax, 0x2165
  eax=(uint32_t)(0x2165u);
  // 0x486a1c: call 0x47bb30
  esp-=4; W32(esp,0x486a21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486a23: jne 0x486775
  if ((fr!=0)) goto L_00486775;
  // 0x486a29: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486a2d: fcomp dword ptr [0x690904]
  { double v=(double)rt_f32(R32((uint32_t)(0x690904u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486a33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486a35: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486a38: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x486a3e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a3f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a40: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a45: mov dword ptr [ebp + 0x10], 0x43480000
  W32((uint32_t)(ebp+0x10u),0x43480000u);
  // 0x486a4c: call 0x4883e0
  esp-=4; W32(esp,0x486a51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a51: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x486a53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a54: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a59: call 0x4883e0
  esp-=4; W32(esp,0x486a5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a5e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x486a60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a61: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a66: call 0x4883e0
  esp-=4; W32(esp,0x486a6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a6b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x486a6d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a6e: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a73: call 0x4883e0
  esp-=4; W32(esp,0x486a78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a78: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x486a7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a7b: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a80: call 0x4883e0
  esp-=4; W32(esp,0x486a85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a85: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x486a87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a88: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a8d: call 0x4883e0
  esp-=4; W32(esp,0x486a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486a92: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486a95: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x486a97: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486a98: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486a9d: call 0x4883e0
  esp-=4; W32(esp,0x486aa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486aa2: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x486aa4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486aa5: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486aaa: call 0x4883e0
  esp-=4; W32(esp,0x486aafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486aaf: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x486ab1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486ab2: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486ab7: call 0x4883e0
  esp-=4; W32(esp,0x486abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486abc: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x486abe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486abf: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x486ac4: call 0x4883e0
  esp-=4; W32(esp,0x486ac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ac9: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486acc: jmp 0x4875a8
  goto L_004875a8;
L_00486ad1:;
  // 0x486ad1: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486ad5: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486adb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486adc: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486ae1: call 0x488370
  esp-=4; W32(esp,0x486ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ae6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486ae9: mov ecx, 0x2a7
  ecx=(uint32_t)(0x2a7u);
  // 0x486aee: mov eax, 0x171
  eax=(uint32_t)(0x171u);
  // 0x486af3: call 0x47bb30
  esp-=4; W32(esp,0x486af8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486af8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486afa: jne 0x486b7b
  if ((fr!=0)) goto L_00486b7b;
  // 0x486afc: mov ecx, 0x79f
  ecx=(uint32_t)(0x79fu);
  // 0x486b01: mov eax, 0x6ad
  eax=(uint32_t)(0x6adu);
  // 0x486b06: call 0x47bb30
  esp-=4; W32(esp,0x486b0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486b0d: je 0x486b3e
  if ((fr==0)) goto L_00486b3e;
  // 0x486b0f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x486b11: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486b12: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486b17: call 0x4883e0
  esp-=4; W32(esp,0x486b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b1c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x486b1e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486b1f: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486b24: call 0x4883e0
  esp-=4; W32(esp,0x486b29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b29: push 0x4e
  { uint32_t v=0x4eu; esp-=4; W32(esp,v); }
  // 0x486b2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486b2c: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486b31: call 0x4883e0
  esp-=4; W32(esp,0x486b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b36: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486b39: jmp 0x4875a8
  goto L_004875a8;
L_00486b3e:;
  // 0x486b3e: mov ecx, 0x19fe
  ecx=(uint32_t)(0x19feu);
  // 0x486b43: mov eax, 0x16c0
  eax=(uint32_t)(0x16c0u);
  // 0x486b48: call 0x47bb30
  esp-=4; W32(esp,0x486b4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486b4f: jne 0x486b7b
  if ((fr!=0)) goto L_00486b7b;
  // 0x486b51: mov ecx, 0x2464
  ecx=(uint32_t)(0x2464u);
  // 0x486b56: mov eax, 0x2403
  eax=(uint32_t)(0x2403u);
  // 0x486b5b: call 0x47bb30
  esp-=4; W32(esp,0x486b60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486b62: jne 0x486b7b
  if ((fr!=0)) goto L_00486b7b;
  // 0x486b64: mov ecx, 0x3001
  ecx=(uint32_t)(0x3001u);
  // 0x486b69: mov eax, 0x2b47
  eax=(uint32_t)(0x2b47u);
  // 0x486b6e: call 0x47bb30
  esp-=4; W32(esp,0x486b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b73: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486b75: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_00486b7b:;
  // 0x486b7b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x486b7d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486b7e: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486b83: call 0x4883e0
  esp-=4; W32(esp,0x486b88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b88: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x486b8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486b8b: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486b90: call 0x4883e0
  esp-=4; W32(esp,0x486b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486b95: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486b98: jmp 0x4875a8
  goto L_004875a8;
L_00486b9d:;
  // 0x486b9d: cmp word ptr [ebp + 4], 0x102
  { uint32_t a=R16((uint32_t)(ebp+0x4u)), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486ba3: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x486bab: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486bb1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486bb2: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486bb7: mov dword ptr [ebp + 0x10], 0x453b8000
  W32((uint32_t)(ebp+0x10u),0x453b8000u);
  // 0x486bbe: call 0x488370
  esp-=4; W32(esp,0x486bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486bc3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x486bc5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486bc6: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486bcb: call 0x4883e0
  esp-=4; W32(esp,0x486bd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486bd0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x486bd2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486bd3: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486bd8: call 0x4883e0
  esp-=4; W32(esp,0x486bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486bdd: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486be0: jmp 0x4875a8
  goto L_004875a8;
L_00486be5:;
  // 0x486be5: mov ecx, 0x3fb
  ecx=(uint32_t)(0x3fbu);
  // 0x486bea: mov eax, 0x3b8
  eax=(uint32_t)(0x3b8u);
  // 0x486bef: call 0x47bb30
  esp-=4; W32(esp,0x486bf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486bf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486bf6: je 0x486c02
  if ((fr==0)) goto L_00486c02;
  // 0x486bf8: mov dword ptr [esp + 0x20], 0x1e
  W32((uint32_t)(esp+0x20u),0x1eu);
  // 0x486c00: jmp 0x486c3c
  goto L_00486c3c;
L_00486c02:;
  // 0x486c02: mov ecx, 0x7ac
  ecx=(uint32_t)(0x7acu);
  // 0x486c07: mov eax, 0x694
  eax=(uint32_t)(0x694u);
  // 0x486c0c: call 0x47bb30
  esp-=4; W32(esp,0x486c11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486c11: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486c13: je 0x486c1f
  if ((fr==0)) goto L_00486c1f;
  // 0x486c15: mov dword ptr [esp + 0x20], 0x1e
  W32((uint32_t)(esp+0x20u),0x1eu);
  // 0x486c1d: jmp 0x486c3c
  goto L_00486c3c;
L_00486c1f:;
  // 0x486c1f: mov ecx, 0x103e
  ecx=(uint32_t)(0x103eu);
  // 0x486c24: mov eax, 0xfc6
  eax=(uint32_t)(0xfc6u);
  // 0x486c29: call 0x47bb30
  esp-=4; W32(esp,0x486c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486c2e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486c30: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486c32: and eax, 0xfffffff6
  { uint32_t r=eax&0xfffffff6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486c35: add eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486c38: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
L_00486c3c:;
  // 0x486c3c: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x486c40: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486c44: jne 0x486d37
  if ((fa!=fb)) goto L_00486d37;
  // 0x486c4a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486c4e: fcomp dword ptr [0x690900]
  { double v=(double)rt_f32(R32((uint32_t)(0x690900u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486c54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486c56: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486c59: jp 0x486c65
  if (pf) goto L_00486c65;
  // 0x486c5b: call 0x47bdb0
  esp-=4; W32(esp,0x486c60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486c60: jmp 0x486cf7
  goto L_00486cf7;
L_00486c65:;
  // 0x486c65: mov ecx, 0x5f9
  ecx=(uint32_t)(0x5f9u);
  // 0x486c6a: mov eax, 0x59a
  eax=(uint32_t)(0x59au);
  // 0x486c6f: call 0x47bb30
  esp-=4; W32(esp,0x486c74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486c74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486c76: je 0x486c94
  if ((fr==0)) goto L_00486c94;
  // 0x486c78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486c79: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486c7e: call 0x488370
  esp-=4; W32(esp,0x486c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486c83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486c84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486c85: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486c8a: call 0x4883e0
  esp-=4; W32(esp,0x486c8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486c8f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486c92: jmp 0x486cf7
  goto L_00486cf7;
L_00486c94:;
  // 0x486c94: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486c98: fcomp dword ptr [0x6908fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x486c9e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486ca0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486ca3: jne 0x486cf7
  if ((fr!=0)) goto L_00486cf7;
  // 0x486ca5: call 0x47bd30
  esp-=4; W32(esp,0x486caau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486caa: call 0x47bd70
  esp-=4; W32(esp,0x486cafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486caf: call 0x47bdb0
  esp-=4; W32(esp,0x486cb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486cb4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x486cb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486cb7: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486cbc: call 0x4883e0
  esp-=4; W32(esp,0x486cc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486cc1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486cc2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486cc3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486cc8: call 0x4883e0
  esp-=4; W32(esp,0x486ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ccd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x486ccf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486cd0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486cd5: call 0x4883e0
  esp-=4; W32(esp,0x486cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486cda: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x486cdc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486cdd: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486ce2: call 0x4883e0
  esp-=4; W32(esp,0x486ce7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ce7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x486ce9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486cea: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486cef: call 0x4883e0
  esp-=4; W32(esp,0x486cf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486cf4: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00486cf7:;
  // 0x486cf7: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486cfa: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486d00: mov ecx, 0x103e
  ecx=(uint32_t)(0x103eu);
  // 0x486d05: mov eax, 0xfc6
  eax=(uint32_t)(0xfc6u);
  // 0x486d0a: call 0x47bb30
  esp-=4; W32(esp,0x486d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d0f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486d11: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_00486d17:;
  // 0x486d17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486d18: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486d1d: call 0x488370
  esp-=4; W32(esp,0x486d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d22: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x486d24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486d25: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486d2a: call 0x4883e0
  esp-=4; W32(esp,0x486d2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d2f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486d32: jmp 0x4875a8
  goto L_004875a8;
L_00486d37:;
  // 0x486d37: cmp ax, 0x102
  { uint32_t a=(eax&0xffffu), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486d3b: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486d41: mov ecx, 0x59a
  ecx=(uint32_t)(0x59au);
  // 0x486d46: mov eax, 0x3fb
  eax=(uint32_t)(0x3fbu);
  // 0x486d4b: call 0x47bb30
  esp-=4; W32(esp,0x486d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486d52: jne 0x486d67
  if ((fr!=0)) goto L_00486d67;
  // 0x486d54: mov ecx, 0x10a2
  ecx=(uint32_t)(0x10a2u);
  // 0x486d59: mov eax, 0x103e
  eax=(uint32_t)(0x103eu);
  // 0x486d5e: call 0x47bb30
  esp-=4; W32(esp,0x486d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486d65: je 0x486d82
  if ((fr==0)) goto L_00486d82;
L_00486d67:;
  // 0x486d67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486d68: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486d6d: call 0x488370
  esp-=4; W32(esp,0x486d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d72: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x486d74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486d75: push 0x102
  { uint32_t v=0x102u; esp-=4; W32(esp,v); }
  // 0x486d7a: call 0x4883e0
  esp-=4; W32(esp,0x486d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486d7f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00486d82:;
  // 0x486d82: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486d86: fcomp dword ptr [0x6908f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486d8c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486d8e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486d91: jp 0x486d9d
  if (pf) goto L_00486d9d;
  // 0x486d93: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x486d95: mov dword ptr [0x89eb58], edx
  W32((uint32_t)(0x89eb58u),edx);
  // 0x486d9b: jmp 0x486da3
  goto L_00486da3;
L_00486d9d:;
  // 0x486d9d: mov edx, dword ptr [0x89eb58]
  edx=(uint32_t)(R32((uint32_t)(0x89eb58u)));
L_00486da3:;
  // 0x486da3: mov ecx, 0x1339
  ecx=(uint32_t)(0x1339u);
  // 0x486da8: mov eax, 0x1338
  eax=(uint32_t)(0x1338u);
  // 0x486dad: call 0x47bb30
  esp-=4; W32(esp,0x486db2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486db2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486db4: je 0x486dd2
  if ((fr==0)) goto L_00486dd2;
  // 0x486db6: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486db8: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486dbe: call 0x4bbac0
  esp-=4; W32(esp,0x486dc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486dc3: mov dword ptr [0x89eb58], 1
  W32((uint32_t)(0x89eb58u),0x1u);
  // 0x486dcd: jmp 0x4875a8
  goto L_004875a8;
L_00486dd2:;
  // 0x486dd2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486dd6: fcomp dword ptr [0x6908f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486ddc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486dde: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486de1: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x486de7: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486dea: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486df0: call 0x4bbec0
  esp-=4; W32(esp,0x486df5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486df5: mov dword ptr [0x89eb58], 2
  W32((uint32_t)(0x89eb58u),0x2u);
  // 0x486dff: jmp 0x4875a8
  goto L_004875a8;
L_00486e04:;
  // 0x486e04: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x486e0c: call 0x47bd30
  esp-=4; W32(esp,0x486e11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486e11: jmp 0x4875a8
  goto L_004875a8;
L_00486e16:;
  // 0x486e16: mov ecx, 0x56d
  ecx=(uint32_t)(0x56du);
  // 0x486e1b: mov eax, 0x3df
  eax=(uint32_t)(0x3dfu);
  // 0x486e20: call 0x47bb30
  esp-=4; W32(esp,0x486e25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486e25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486e27: je 0x486e33
  if ((fr==0)) goto L_00486e33;
  // 0x486e29: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x486e31: jmp 0x486e50
  goto L_00486e50;
L_00486e33:;
  // 0x486e33: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486e37: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x486e3f: fcomp dword ptr [0x6908f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486e45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486e47: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486e4a: je 0x486e50
  if ((fr==0)) goto L_00486e50;
  // 0x486e4c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_00486e50:;
  // 0x486e50: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486e54: fcomp dword ptr [0x6908ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908ecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x486e5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486e5c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486e5f: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x486e65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486e66: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486e6b: call 0x488370
  esp-=4; W32(esp,0x486e70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486e70: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x486e72: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486e73: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486e78: call 0x4883e0
  esp-=4; W32(esp,0x486e7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486e7d: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x486e7f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486e80: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486e85: call 0x4883e0
  esp-=4; W32(esp,0x486e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486e8a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486e8d: jmp 0x4875a8
  goto L_004875a8;
L_00486e92:;
  // 0x486e92: mov ecx, 0x572
  ecx=(uint32_t)(0x572u);
  // 0x486e97: mov eax, 0x365
  eax=(uint32_t)(0x365u);
  // 0x486e9c: call 0x47bb30
  esp-=4; W32(esp,0x486ea1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ea1: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486ea3: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486ea5: and eax, 0xffffffd8
  { uint32_t r=eax&0xffffffd8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486ea8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486eaa: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x486eae: mov ecx, 0x243
  ecx=(uint32_t)(0x243u);
  // 0x486eb3: mov eax, 0x162
  eax=(uint32_t)(0x162u);
  // 0x486eb8: call 0x47bb30
  esp-=4; W32(esp,0x486ebdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ebd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486ebf: je 0x486efb
  if ((fr==0)) goto L_00486efb;
  // 0x486ec1: call 0x47bd30
  esp-=4; W32(esp,0x486ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ec6: call 0x47bd70
  esp-=4; W32(esp,0x486ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ecb: call 0x47bdb0
  esp-=4; W32(esp,0x486ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ed0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x486ed2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486ed3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486ed8: call 0x4883e0
  esp-=4; W32(esp,0x486eddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486edd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486ede: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486edf: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486ee4: call 0x4883e0
  esp-=4; W32(esp,0x486ee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ee9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x486eeb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486eec: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486ef1: call 0x4883e0
  esp-=4; W32(esp,0x486ef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ef6: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486ef9: jmp 0x486f4b
  goto L_00486f4b;
L_00486efb:;
  // 0x486efb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x486eff: fcomp dword ptr [0x6908e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x486f05: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x486f07: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x486f0a: jne 0x486f4b
  if ((fr!=0)) goto L_00486f4b;
  // 0x486f0c: call 0x47bd30
  esp-=4; W32(esp,0x486f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f11: mov ecx, 0xb81
  ecx=(uint32_t)(0xb81u);
  // 0x486f16: mov eax, 0x652
  eax=(uint32_t)(0x652u);
  // 0x486f1b: call 0x47bb30
  esp-=4; W32(esp,0x486f20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f20: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486f22: je 0x486f4b
  if ((fr==0)) goto L_00486f4b;
  // 0x486f24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486f25: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486f2a: call 0x488370
  esp-=4; W32(esp,0x486f2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f2f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486f30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486f31: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486f36: call 0x4883e0
  esp-=4; W32(esp,0x486f3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f3b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x486f3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486f3e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486f43: call 0x4883e0
  esp-=4; W32(esp,0x486f48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f48: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00486f4b:;
  // 0x486f4b: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486f4e: jne 0x486f81
  if ((fa!=fb)) goto L_00486f81;
  // 0x486f50: mov ecx, 0x336
  ecx=(uint32_t)(0x336u);
  // 0x486f55: mov eax, 0x243
  eax=(uint32_t)(0x243u);
L_00486f5a:;
  // 0x486f5a: call 0x47bb30
  esp-=4; W32(esp,0x486f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486f61: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x486f67: call 0x47bdb0
  esp-=4; W32(esp,0x486f6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00486f6c:;
  // 0x486f6c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x486f6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486f6f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486f74: call 0x4883e0
  esp-=4; W32(esp,0x486f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f79: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486f7c: jmp 0x4875a8
  goto L_004875a8;
L_00486f81:;
  // 0x486f81: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486f84: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x486f8a: mov ecx, 0xb81
  ecx=(uint32_t)(0xb81u);
  // 0x486f8f: mov eax, 0x9f0
  eax=(uint32_t)(0x9f0u);
L_00486f94:;
  // 0x486f94: call 0x47bb30
  esp-=4; W32(esp,0x486f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486f99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x486f9b: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
L_00486fa1:;
  // 0x486fa1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486fa2: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486fa7: call 0x488370
  esp-=4; W32(esp,0x486facu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486fac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x486fae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486faf: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486fb4: call 0x4883e0
  esp-=4; W32(esp,0x486fb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486fb9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486fbc: jmp 0x4875a8
  goto L_004875a8;
L_00486fc1:;
  // 0x486fc1: mov ecx, 0x7bf
  ecx=(uint32_t)(0x7bfu);
  // 0x486fc6: mov eax, 0x643
  eax=(uint32_t)(0x643u);
  // 0x486fcb: call 0x47bb30
  esp-=4; W32(esp,0x486fd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486fd0: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486fd2: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486fd4: and eax, 0xfffffff6
  { uint32_t r=eax&0xfffffff6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x486fd7: add eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x486fda: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x486fde: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x486fe2: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x486fe6: jne 0x4870c8
  if ((fa!=fb)) goto L_004870c8;
  // 0x486fec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x486fed: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x486ff2: call 0x488370
  esp-=4; W32(esp,0x486ff7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x486ff7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x486ffa: mov ecx, 0x4de
  ecx=(uint32_t)(0x4deu);
  // 0x486fff: mov eax, 0x499
  eax=(uint32_t)(0x499u);
  // 0x487004: call 0x47bb30
  esp-=4; W32(esp,0x487009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487009: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48700b: jne 0x487064
  if ((fr!=0)) goto L_00487064;
  // 0x48700d: mov ecx, 0x946
  ecx=(uint32_t)(0x946u);
  // 0x487012: mov eax, 0x88c
  eax=(uint32_t)(0x88cu);
  // 0x487017: call 0x47bb30
  esp-=4; W32(esp,0x48701cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48701c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48701e: jne 0x487064
  if ((fr!=0)) goto L_00487064;
  // 0x487020: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487024: fcomp dword ptr [0x6908e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48702a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48702c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48702f: jne 0x487081
  if ((fr!=0)) goto L_00487081;
  // 0x487031: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487032: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x487037: call 0x488370
  esp-=4; W32(esp,0x48703cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48703c: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48703e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48703f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x487044: call 0x4883e0
  esp-=4; W32(esp,0x487049u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487049: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48704d: fcomp dword ptr [0x6908e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x487053: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487056: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x487058: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48705b: jne 0x487081
  if ((fr!=0)) goto L_00487081;
  // 0x48705d: call 0x47bd70
  esp-=4; W32(esp,0x487062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487062: jmp 0x487081
  goto L_00487081;
L_00487064:;
  // 0x487064: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x487066: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487067: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48706c: call 0x4883e0
  esp-=4; W32(esp,0x487071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487071: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x487073: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487074: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x487079: call 0x4883e0
  esp-=4; W32(esp,0x48707eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48707e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00487081:;
  // 0x487081: mov ecx, 0x643
  ecx=(uint32_t)(0x643u);
  // 0x487086: mov eax, 0x499
  eax=(uint32_t)(0x499u);
  // 0x48708b: call 0x47bb30
  esp-=4; W32(esp,0x487090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487090: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487092: jne 0x4870a9
  if ((fr!=0)) goto L_004870a9;
  // 0x487094: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487098: fcomp dword ptr [0x6907b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48709e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4870a0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4870a3: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
L_004870a9:;
  // 0x4870a9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4870ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4870ac: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4870b1: call 0x4883e0
  esp-=4; W32(esp,0x4870b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4870b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004870b9:;
  // 0x4870b9: call 0x47bd70
  esp-=4; W32(esp,0x4870beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4870be: call 0x47bdb0
  esp-=4; W32(esp,0x4870c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4870c3: jmp 0x4875a8
  goto L_004875a8;
L_004870c8:;
  // 0x4870c8: cmp ax, 0x105
  { uint32_t a=(eax&0xffffu), b=0x105u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4870cc: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x4870d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4870d3: push 0x105
  { uint32_t v=0x105u; esp-=4; W32(esp,v); }
  // 0x4870d8: call 0x488370
  esp-=4; W32(esp,0x4870ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4870dd: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4870df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4870e0: push 0x105
  { uint32_t v=0x105u; esp-=4; W32(esp,v); }
  // 0x4870e5: call 0x4883e0
  esp-=4; W32(esp,0x4870eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4870ea: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4870ed: jmp 0x4875a8
  goto L_004875a8;
L_004870f2:;
  // 0x4870f2: mov ecx, 0xde
  ecx=(uint32_t)(0xdeu);
  // 0x4870f7: mov eax, 0x23
  eax=(uint32_t)(0x23u);
  // 0x4870fc: jmp 0x486f94
  goto L_00486f94;
L_00487101:;
  // 0x487101: call 0x47bd30
  esp-=4; W32(esp,0x487106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487106: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487109: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x48710f: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x487114: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x487116: call 0x47bb30
  esp-=4; W32(esp,0x48711bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48711b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48711d: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x487123: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x487125: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487126: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x48712b: call 0x4883e0
  esp-=4; W32(esp,0x487130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487130: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487133: jmp 0x4875a8
  goto L_004875a8;
L_00487138:;
  // 0x487138: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48713c: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x487144: fcomp dword ptr [0x6907b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48714a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48714c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48714f: je 0x487155
  if ((fr==0)) goto L_00487155;
  // 0x487151: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_00487155:;
  // 0x487155: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487159: fcomp dword ptr [0x6907b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48715f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x487161: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x487164: jne 0x48717b
  if ((fr!=0)) goto L_0048717b;
  // 0x487166: call 0x47bd30
  esp-=4; W32(esp,0x48716bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48716b: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x48716d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48716e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x487173: call 0x4883e0
  esp-=4; W32(esp,0x487178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487178: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048717b:;
  // 0x48717b: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48717e: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x487184: mov ecx, 0x1d1
  ecx=(uint32_t)(0x1d1u);
  // 0x487189: mov eax, 0x1a4
  eax=(uint32_t)(0x1a4u);
  // 0x48718e: jmp 0x486f5a
  goto L_00486f5a;
L_00487193:;
  // 0x487193: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x48719b: call 0x47bd30
  esp-=4; W32(esp,0x4871a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4871a0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4871a4: fcomp dword ptr [0x6908dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4871aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4871ac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4871af: jne 0x4871bb
  if ((fr!=0)) goto L_004871bb;
  // 0x4871b1: call 0x47bd70
  esp-=4; W32(esp,0x4871b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4871b6: call 0x47bdb0
  esp-=4; W32(esp,0x4871bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004871bb:;
  // 0x4871bb: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4871be: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x4871c4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4871c8: fcomp dword ptr [0x6908d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4871ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4871d0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4871d3: jp 0x4875a8
  if (pf) goto L_004875a8;
  // 0x4871d9: jmp 0x486f6c
  goto L_00486f6c;
L_004871de:;
  // 0x4871de: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4871e2: fcomp dword ptr [0x6908d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4871e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4871ea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4871ed: jnp 0x48759a
  if (!pf) goto L_0048759a;
  // 0x4871f3: mov dword ptr [esp + 0x20], 0xa
  W32((uint32_t)(esp+0x20u),0xau);
  // 0x4871fb: jmp 0x4875a8
  goto L_004875a8;
L_00487200:;
  // 0x487200: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487204: mov dword ptr [esp + 0x20], 0x37
  W32((uint32_t)(esp+0x20u),0x37u);
  // 0x48720c: fcomp dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); rt_fcom(c, y1, v); (void)0; }
  // 0x487212: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x487214: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x487217: jne 0x4875a8
  if ((fr!=0)) goto L_004875a8;
  // 0x48721d: call 0x47bd70
  esp-=4; W32(esp,0x487222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487222: call 0x47bdb0
  esp-=4; W32(esp,0x487227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487227: jmp 0x4875a8
  goto L_004875a8;
L_0048722c:;
  // 0x48722c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487230: fcomp dword ptr [0x6907a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907a4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x487236: jmp 0x48531b
  goto L_0048531b;
L_0048723b:;
  // 0x48723b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48723f: mov dword ptr [esp + 0x20], 0x3c
  W32((uint32_t)(esp+0x20u),0x3cu);
  // 0x487247: fcomp dword ptr [0x6907c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907c0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48724d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48724f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x487252: jp 0x487259
  if (pf) goto L_00487259;
  // 0x487254: call 0x47bd30
  esp-=4; W32(esp,0x487259u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00487259:;
  // 0x487259: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48725d: fcomp dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); rt_fcom(c, y1, v); (void)0; }
  // 0x487263: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x487265: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x487268: jp 0x4875a8
  if (pf) goto L_004875a8;
  // 0x48726e: call 0x47bdb0
  esp-=4; W32(esp,0x487273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487273: jmp 0x4875a8
  goto L_004875a8;
L_00487278:;
  // 0x487278: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48727c: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x487284: fcomp dword ptr [0x69087c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69087cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x48728a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48728c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48728f: jp 0x4872b4
  if (pf) goto L_004872b4;
  // 0x487291: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487292: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x487297: call 0x488370
  esp-=4; W32(esp,0x48729cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48729c: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x4872a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4872a2: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4872a7: call 0x4883e0
  esp-=4; W32(esp,0x4872acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4872ac: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4872af: jmp 0x4875a8
  goto L_004875a8;
L_004872b4:;
  // 0x4872b4: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4872b7: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x4872bd: jmp 0x486fa1
  goto L_00486fa1;
L_004872c2:;
  // 0x4872c2: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
  // 0x4872ca: call 0x47bd30
  esp-=4; W32(esp,0x4872cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4872cf: call 0x47bd70
  esp-=4; W32(esp,0x4872d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4872d4: jmp 0x4875a8
  goto L_004875a8;
L_004872d9:;
  // 0x4872d9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4872dd: fcomp dword ptr [0x690798]
  { double v=(double)rt_f32(R32((uint32_t)(0x690798u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4872e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4872e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4872e8: jp 0x4872f4
  if (pf) goto L_004872f4;
  // 0x4872ea: mov dword ptr [esp + 0x20], 0x28
  W32((uint32_t)(esp+0x20u),0x28u);
  // 0x4872f2: jmp 0x487311
  goto L_00487311;
L_004872f4:;
  // 0x4872f4: mov ecx, 0x2f9
  ecx=(uint32_t)(0x2f9u);
  // 0x4872f9: mov eax, 0x2c7
  eax=(uint32_t)(0x2c7u);
  // 0x4872fe: call 0x47bb30
  esp-=4; W32(esp,0x487303u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487303: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x487305: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x487307: and eax, 0xffffffec
  { uint32_t r=eax&0xffffffecu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48730a: add eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48730d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
L_00487311:;
  // 0x487311: call 0x47bd30
  esp-=4; W32(esp,0x487316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487316: mov ax, word ptr [ebp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x4u)))&0xffffu);
  // 0x48731a: cmp ax, 0x215
  { uint32_t a=(eax&0xffffu), b=0x215u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48731e: jne 0x48738e
  if ((fa!=fb)) goto L_0048738e;
  // 0x487320: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487321: push 0x215
  { uint32_t v=0x215u; esp-=4; W32(esp,v); }
  // 0x487326: call 0x488370
  esp-=4; W32(esp,0x48732bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48732b: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x48732d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48732e: push 0x215
  { uint32_t v=0x215u; esp-=4; W32(esp,v); }
  // 0x487333: call 0x4883e0
  esp-=4; W32(esp,0x487338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487338: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x48733a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48733b: push 0x215
  { uint32_t v=0x215u; esp-=4; W32(esp,v); }
  // 0x487340: call 0x4883e0
  esp-=4; W32(esp,0x487345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487345: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x487347: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487348: push 0x215
  { uint32_t v=0x215u; esp-=4; W32(esp,v); }
  // 0x48734d: call 0x4883e0
  esp-=4; W32(esp,0x487352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487352: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x487354: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x487355: push 0x215
  { uint32_t v=0x215u; esp-=4; W32(esp,v); }
  // 0x48735a: call 0x4883e0
  esp-=4; W32(esp,0x48735fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48735f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487362: mov ecx, 0x3df
  ecx=(uint32_t)(0x3dfu);
  // 0x487367: mov eax, 0x350
  eax=(uint32_t)(0x350u);
  // 0x48736c: call 0x47bb30
  esp-=4; W32(esp,0x487371u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487371: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487373: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x487379: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48737b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48737c: push 0x215
  { uint32_t v=0x215u; esp-=4; W32(esp,v); }
  // 0x487381: call 0x4883e0
  esp-=4; W32(esp,0x487386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487386: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x487389: jmp 0x4875a8
  goto L_004875a8;
L_0048738e:;
  // 0x48738e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x487392: jne 0x4875a8
  if ((fa!=fb)) goto L_004875a8;
  // 0x487398: mov ecx, 0x2f9
  ecx=(uint32_t)(0x2f9u);
  // 0x48739d: mov eax, 0x2c7
  eax=(uint32_t)(0x2c7u);
  // 0x4873a2: call 0x47bb30
  esp-=4; W32(esp,0x4873a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4873a9: je 0x4875a8
  if ((fr==0)) goto L_004875a8;
  // 0x4873af: call 0x47bd70
  esp-=4; W32(esp,0x4873b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873b4: call 0x47bdb0
  esp-=4; W32(esp,0x4873b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873b9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4873bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4873bc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4873c1: call 0x4883e0
  esp-=4; W32(esp,0x4873c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873c6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4873c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4873c9: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4873ce: call 0x4883e0
  esp-=4; W32(esp,0x4873d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873d3: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4873d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4873d6: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4873db: call 0x4883e0
  esp-=4; W32(esp,0x4873e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873e0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4873e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4873e3: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4873e8: call 0x4883e0
  esp-=4; W32(esp,0x4873edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873ed: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4873ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4873f0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4873f5: call 0x4883e0
  esp-=4; W32(esp,0x4873fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4873fa: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4873fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4873fd: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x487402: call 0x4883e0
  esp-=4; W32(esp,0x487407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487407: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48740a: jmp 0x4875a8
  goto L_004875a8;
L_0048740f:;
  // 0x48740f: mov ecx, 0x303
  ecx=(uint32_t)(0x303u);
  // 0x487414: mov eax, 0x2b8
  eax=(uint32_t)(0x2b8u);
  // 0x487419: call 0x47bb30
  esp-=4; W32(esp,0x48741eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48741e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487420: je 0x487451
  if ((fr==0)) goto L_00487451;
  // 0x487422: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487426: fcomp dword ptr [0x6908d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48742c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48742e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x487431: jne 0x48759a
  if ((fr!=0)) goto L_0048759a;
  // 0x487437: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48743b: fsub dword ptr [0x6908d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908d0u))); y1=y1-v; }
  // 0x487441: call 0x662c40
  esp-=4; W32(esp,0x487446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487446: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487448: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x48744c: jmp 0x4875a8
  goto L_004875a8;
L_00487451:;
  // 0x487451: mov ecx, 0x3b3
  ecx=(uint32_t)(0x3b3u);
  // 0x487456: mov eax, 0x39e
  eax=(uint32_t)(0x39eu);
  // 0x48745b: call 0x47bb30
  esp-=4; W32(esp,0x487460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487460: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487462: je 0x487470
  if ((fr==0)) goto L_00487470;
  // 0x487464: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487468: fsub dword ptr [0x6908cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908ccu))); y1=y1-v; }
  // 0x48746e: jmp 0x48748d
  goto L_0048748d;
L_00487470:;
  // 0x487470: mov ecx, 0x460
  ecx=(uint32_t)(0x460u);
  // 0x487475: mov eax, 0x44f
  eax=(uint32_t)(0x44fu);
  // 0x48747a: call 0x47bb30
  esp-=4; W32(esp,0x48747fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48747f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487481: je 0x4874a2
  if ((fr==0)) goto L_004874a2;
  // 0x487483: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487487: fsub dword ptr [0x6908c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908c8u))); y1=y1-v; }
L_0048748d:;
  // 0x48748d: call 0x662c40
  esp-=4; W32(esp,0x487492u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487492: mov ecx, 0x46
  ecx=(uint32_t)(0x46u);
  // 0x487497: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x487499: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x48749d: jmp 0x4875a8
  goto L_004875a8;
L_004874a2:;
  // 0x4874a2: mov ecx, 0x52a
  ecx=(uint32_t)(0x52au);
  // 0x4874a7: mov eax, 0x504
  eax=(uint32_t)(0x504u);
  // 0x4874ac: call 0x47bb30
  esp-=4; W32(esp,0x4874b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4874b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4874b3: je 0x4874cf
  if ((fr==0)) goto L_004874cf;
  // 0x4874b5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4874b9: fsub dword ptr [0x6908c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908c4u))); y1=y1-v; }
  // 0x4874bf: call 0x662c40
  esp-=4; W32(esp,0x4874c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4874c4: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4874c6: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4874ca: jmp 0x4875a8
  goto L_004875a8;
L_004874cf:;
  // 0x4874cf: mov ecx, 0x589
  ecx=(uint32_t)(0x589u);
  // 0x4874d4: mov eax, 0x553
  eax=(uint32_t)(0x553u);
  // 0x4874d9: call 0x47bb30
  esp-=4; W32(esp,0x4874deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4874de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4874e0: je 0x487511
  if ((fr==0)) goto L_00487511;
  // 0x4874e2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4874e6: fcomp dword ptr [0x6908c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908c0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4874ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4874ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4874f1: jne 0x48759a
  if ((fr!=0)) goto L_0048759a;
  // 0x4874f7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4874fb: fsub dword ptr [0x6908c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908c0u))); y1=y1-v; }
  // 0x487501: call 0x662c40
  esp-=4; W32(esp,0x487506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487506: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487508: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x48750c: jmp 0x4875a8
  goto L_004875a8;
L_00487511:;
  // 0x487511: mov ecx, 0x5e6
  ecx=(uint32_t)(0x5e6u);
  // 0x487516: mov eax, 0x5d6
  eax=(uint32_t)(0x5d6u);
  // 0x48751b: call 0x47bb30
  esp-=4; W32(esp,0x487520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487520: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487522: je 0x48753b
  if ((fr==0)) goto L_0048753b;
  // 0x487524: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487528: fsub dword ptr [0x6908bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908bcu))); y1=y1-v; }
  // 0x48752e: call 0x662c40
  esp-=4; W32(esp,0x487533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487533: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487535: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x487539: jmp 0x4875a8
  goto L_004875a8;
L_0048753b:;
  // 0x48753b: mov ecx, 0x67e
  ecx=(uint32_t)(0x67eu);
  // 0x487540: mov eax, 0x658
  eax=(uint32_t)(0x658u);
  // 0x487545: call 0x47bb30
  esp-=4; W32(esp,0x48754au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48754a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48754c: je 0x487576
  if ((fr==0)) goto L_00487576;
  // 0x48754e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487552: fcomp dword ptr [0x6908b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x487558: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48755a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48755d: jne 0x48759a
  if ((fr!=0)) goto L_0048759a;
  // 0x48755f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x487563: fsub dword ptr [0x6908b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908b8u))); y1=y1-v; }
  // 0x487569: call 0x662c40
  esp-=4; W32(esp,0x48756eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48756e: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x487570: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x487574: jmp 0x4875a8
  goto L_004875a8;
L_00487576:;
  // 0x487576: mov ecx, 0x6e5
  ecx=(uint32_t)(0x6e5u);
  // 0x48757b: mov eax, 0x6cf
  eax=(uint32_t)(0x6cfu);
  // 0x487580: call 0x47bb30
  esp-=4; W32(esp,0x487585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487585: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x487587: je 0x4875a0
  if ((fr==0)) goto L_004875a0;
  // 0x487589: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x48758d: fsub dword ptr [0x6908b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908b4u))); y1=y1-v; }
  // 0x487593: call 0x662c40
  esp-=4; W32(esp,0x487598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x487598: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0048759a:;
  // 0x48759a: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x48759e: jmp 0x4875a8
  goto L_004875a8;
L_004875a0:;
  // 0x4875a0: mov dword ptr [esp + 0x20], 0x32
  W32((uint32_t)(esp+0x20u),0x32u);
L_004875a8:;
  // 0x4875a8: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4875ac: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4875b0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4875b3: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4875b5: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4875b7: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4875bb: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4875be: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4875c2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4875c5: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4875c8: call 0x4501e0
  esp-=4; W32(esp,0x4875cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4875cd: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4875d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4875d2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4875d4: call 0x483580
  esp-=4; W32(esp,0x4875d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00483580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4875d9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4875dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4875dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4875de: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4875df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4875e0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4875e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
