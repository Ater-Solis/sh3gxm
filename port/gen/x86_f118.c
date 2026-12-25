#include "x86rt.h"
#include "x86_funcs.h"

void F_0059ca70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ca70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ca71: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ca72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ca73: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59ca75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ca76: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x59ca7a: call 0x5f1b50
  esp-=4; W32(esp,0x59ca7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ca7f: mov edi, 0x99
  edi=(uint32_t)(0x99u);
L_0059ca84:;
  // 0x59ca84: call 0x5f1bc0
  esp-=4; W32(esp,0x59ca89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ca89: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ca8c: ja 0x59ca84
  if ((fa>fb)) goto L_0059ca84;
  // 0x59ca8e: jmp dword ptr [eax*4 + 0x59cc58]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59cc58u)); switch (t) { case 0x59ca95u: goto L_0059ca95; case 0x59cb7bu: goto L_0059cb7b; case 0x59cbcfu: goto L_0059cbcf; case 0x59cbf6u: goto L_0059cbf6; case 0x59cc27u: goto L_0059cc27; case 0x59cc46u: goto L_0059cc46; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059ca95:;
  // 0x59ca95: call 0x496f30
  esp-=4; W32(esp,0x59ca9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ca9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59ca9c: je 0x59cae2
  if ((fr==0)) goto L_0059cae2;
  // 0x59ca9e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59caa0: cmp word ptr [0x711838], si
  { uint32_t a=R16((uint32_t)(0x711838u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59caa7: mov dword ptr [0xbc9748], ecx
  W32((uint32_t)(0xbc9748u),ecx);
  // 0x59caad: je 0x59cad8
  if ((fa==fb)) goto L_0059cad8;
  // 0x59caaf: nop 
L_0059cab0:;
  // 0x59cab0: call 0x496f30
  esp-=4; W32(esp,0x59cab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cab5: mov ecx, dword ptr [0xbc9748]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9748u)));
  // 0x59cabb: movsx edx, word ptr [ecx*4 + 0x71183a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*4u+0x71183au)));
  // 0x59cac3: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cac5: je 0x59cad8
  if ((fa==fb)) goto L_0059cad8;
  // 0x59cac7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59cac8: cmp word ptr [ecx*4 + 0x711838], si
  { uint32_t a=R16((uint32_t)(ecx*4u+0x711838u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cad0: mov dword ptr [0xbc9748], ecx
  W32((uint32_t)(0xbc9748u),ecx);
  // 0x59cad6: jne 0x59cab0
  if ((fa!=fb)) goto L_0059cab0;
L_0059cad8:;
  // 0x59cad8: movsx eax, word ptr [ecx*4 + 0x711838]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*4u+0x711838u)));
  // 0x59cae0: jmp 0x59caf5
  goto L_0059caf5;
L_0059cae2:;
  // 0x59cae2: test dword ptr [0x715d060], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59caec: mov eax, 0
  eax=(uint32_t)(0x0u);
  // 0x59caf1: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x59caf4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0059caf5:;
  // 0x59caf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59caf6: call 0x60c5a0
  esp-=4; W32(esp,0x59cafbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cafb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cafe: mov dword ptr [0xbc9748], esi
  W32((uint32_t)(0xbc9748u),esi);
  // 0x59cb04: call 0x60c5b0
  esp-=4; W32(esp,0x59cb09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cb09: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x59cb0c: mov eax, dword ptr [0xbc9748]
  eax=(uint32_t)(R32((uint32_t)(0xbc9748u)));
  // 0x59cb11: cmp word ptr [eax*8 + 0x711710], cx
  { uint32_t a=R16((uint32_t)(eax*8u+0x711710u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cb19: je 0x59cb3d
  if ((fa==fb)) goto L_0059cb3d;
  // 0x59cb1b: jmp 0x59cb20
  goto L_0059cb20;
L_0059cb20:;
  // 0x59cb20: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cb21: mov dword ptr [0xbc9748], eax
  W32((uint32_t)(0xbc9748u),eax);
  // 0x59cb26: call 0x60c5b0
  esp-=4; W32(esp,0x59cb2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cb2b: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x59cb2e: mov eax, dword ptr [0xbc9748]
  eax=(uint32_t)(R32((uint32_t)(0xbc9748u)));
  // 0x59cb33: cmp word ptr [eax*8 + 0x711710], dx
  { uint32_t a=R16((uint32_t)(eax*8u+0x711710u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cb3b: jne 0x59cb20
  if ((fa!=fb)) goto L_0059cb20;
L_0059cb3d:;
  // 0x59cb3d: movsx eax, word ptr [eax*8 + 0x711712]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*8u+0x711712u)));
  // 0x59cb45: movsx ecx, word ptr [0xbc9a18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9a18u)));
  // 0x59cb4c: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cb4e: je 0x59cb71
  if ((fa==fb)) goto L_0059cb71;
  // 0x59cb50: mov edx, dword ptr [0xbc9a20]
  edx=(uint32_t)(R32((uint32_t)(0xbc9a20u)));
  // 0x59cb56: mov word ptr [0xbc9a18], ax
  W16((uint32_t)(0xbc9a18u),(eax&0xffffu));
  // 0x59cb5c: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59cb5f: mov ecx, dword ptr [eax*4 + 0x710c90]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59cb66: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59cb67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cb68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cb69: call 0x5ff280
  esp-=4; W32(esp,0x59cb6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cb6e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059cb71:;
  // 0x59cb71: call 0x5f1bd0
  esp-=4; W32(esp,0x59cb76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cb76: jmp 0x59ca84
  goto L_0059ca84;
L_0059cb7b:;
  // 0x59cb7b: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x59cb7d: call 0x60b330
  esp-=4; W32(esp,0x59cb82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cb82: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x59cb84: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cb87: imul ebp, ebp, 0xf
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)0xfu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x59cb8a: call 0x4973a0
  esp-=4; W32(esp,0x59cb8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cb8f: movsx edx, word ptr [0xbc9a1a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9a1au)));
  // 0x59cb96: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59cb98: movsx eax, word ptr [ebp*2 + 0x7117f8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp*2u+0x7117f8u)));
  // 0x59cba0: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cba2: je 0x59cbc5
  if ((fa==fb)) goto L_0059cbc5;
  // 0x59cba4: mov ecx, dword ptr [0xbc9a10]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9a10u)));
  // 0x59cbaa: mov word ptr [0xbc9a1a], ax
  W16((uint32_t)(0xbc9a1au),(eax&0xffffu));
L_0059cbb0:;
  // 0x59cbb0: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59cbb3: mov eax, dword ptr [edx*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x710c90u)));
  // 0x59cbba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cbbb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cbbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cbbd: call 0x5ff280
  esp-=4; W32(esp,0x59cbc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cbc2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059cbc5:;
  // 0x59cbc5: call 0x5f1bd0
  esp-=4; W32(esp,0x59cbcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cbca: jmp 0x59ca84
  goto L_0059ca84;
L_0059cbcf:;
  // 0x59cbcf: mov ecx, dword ptr [0xbc9748]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9748u)));
  // 0x59cbd5: movsx eax, word ptr [ecx*8 + 0x711714]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*8u+0x711714u)));
  // 0x59cbdd: movsx edx, word ptr [0xbc9a1c]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc9a1cu)));
  // 0x59cbe4: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cbe6: je 0x59cbc5
  if ((fa==fb)) goto L_0059cbc5;
  // 0x59cbe8: mov ecx, dword ptr [0xbc9a14]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9a14u)));
  // 0x59cbee: mov word ptr [0xbc9a1c], ax
  W16((uint32_t)(0xbc9a1cu),(eax&0xffffu));
  // 0x59cbf4: jmp 0x59cbb0
  goto L_0059cbb0;
L_0059cbf6:;
  // 0x59cbf6: cmp word ptr [0xbc9a1e], di
  { uint32_t a=R16((uint32_t)(0xbc9a1eu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cbfd: je 0x59cbc5
  if ((fa==fb)) goto L_0059cbc5;
  // 0x59cbff: mov ecx, dword ptr [0xbc9a28]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9a28u)));
  // 0x59cc05: mov edx, dword ptr [0x710ef4]
  edx=(uint32_t)(R32((uint32_t)(0x710ef4u)));
  // 0x59cc0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cc0c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cc0d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59cc0e: mov word ptr [0xbc9a1e], di
  W16((uint32_t)(0xbc9a1eu),(edi&0xffffu));
  // 0x59cc15: call 0x5ff280
  esp-=4; W32(esp,0x59cc1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cc1a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cc1d: call 0x5f1bd0
  esp-=4; W32(esp,0x59cc22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cc22: jmp 0x59ca84
  goto L_0059ca84;
L_0059cc27:;
  // 0x59cc27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59cc29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cc2a: call 0x5ff1c0
  esp-=4; W32(esp,0x59cc2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cc2f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cc32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59cc34: jne 0x59cbc5
  if ((fr!=0)) goto L_0059cbc5;
  // 0x59cc36: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x59cc3a: call 0x5f1b60
  esp-=4; W32(esp,0x59cc3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cc3f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59cc40: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59cc42: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cc43: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59cc44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59cc45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059cc46:;
  // 0x59cc46: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x59cc4b: call 0x5f1b60
  esp-=4; W32(esp,0x59cc50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cc50: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59cc51: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59cc53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cc54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59cc55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59cc56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059cc80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59cc80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cc82: lea ecx, [edx + 0x10]
  ecx=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x59cc85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0059cc86:;
  // 0x59cc86: cmp word ptr [ecx - 0x10], 0
  { uint32_t a=R16((uint32_t)(ecx+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cc8b: je 0x59cca0
  if ((fa==fb)) goto L_0059cca0;
  // 0x59cc8d: mov esi, dword ptr [ecx - 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xfffffff8u)));
  // 0x59cc90: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59cc92: jne 0x59ccb0
  if ((fr!=0)) goto L_0059ccb0;
  // 0x59cc94: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cc97: jne 0x59cce4
  if ((fa!=fb)) goto L_0059cce4;
  // 0x59cc99: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x59cc9c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59cc9e: jne 0x59cd18
  if ((fr!=0)) goto L_0059cd18;
L_0059cca0:;
  // 0x59cca0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cca1: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59cca4: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cca7: jl 0x59cc86
  if (((int32_t)fa<(int32_t)fb)) goto L_0059cc86;
  // 0x59cca9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59ccae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ccaf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059ccb0:;
  // 0x59ccb0: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ccb3: movsx ecx, word ptr [eax + edx + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+edx+0x2u)));
  // 0x59ccb8: lea esi, [eax + edx]
  esi=(uint32_t)((uint32_t)(eax+edx));
  // 0x59ccbb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x59ccbe: movsx edx, word ptr [ecx*8 + 0x71118a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*8u+0x71118au)));
  // 0x59ccc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ccc7: mov eax, dword ptr [edx*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x710c90u)));
  // 0x59ccce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59ccd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ccd1: call 0x5ff280
  esp-=4; W32(esp,0x59ccd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ccd6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ccd9: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x59cce0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cce2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cce3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059cce4:;
  // 0x59cce4: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59cce7: mov ecx, dword ptr [eax + edx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx+0x10u)));
  // 0x59cceb: lea esi, [eax + edx]
  esi=(uint32_t)((uint32_t)(eax+edx));
  // 0x59ccee: movsx edx, word ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x59ccf2: movsx eax, word ptr [edx*8 + 0x71118c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx*8u+0x71118cu)));
  // 0x59ccfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ccfb: mov ecx, dword ptr [eax*4 + 0x710c90]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59cd02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59cd04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cd05: call 0x5ff280
  esp-=4; W32(esp,0x59cd0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cd0a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cd0d: mov dword ptr [esi + 0x10], 0
  W32((uint32_t)(esi+0x10u),0x0u);
  // 0x59cd14: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cd16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cd17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059cd18:;
  // 0x59cd18: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59cd1b: lea esi, [eax + edx]
  esi=(uint32_t)((uint32_t)(eax+edx));
  // 0x59cd1e: movsx eax, word ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x59cd22: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x59cd25: movsx ecx, word ptr [eax*8 + 0x71118e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*8u+0x71118eu)));
  // 0x59cd2d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59cd2e: mov edx, dword ptr [ecx*4 + 0x710c90]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x710c90u)));
  // 0x59cd35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59cd37: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59cd38: call 0x5ff280
  esp-=4; W32(esp,0x59cd3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cd3d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cd40: mov dword ptr [esi + 0x18], 0
  W32((uint32_t)(esi+0x18u),0x0u);
  // 0x59cd47: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cd49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cd4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059cd50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59cd50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59cd51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cd52: movsx esi, word ptr [0xbc93c0]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc93c0u)));
  // 0x59cd59: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59cd5b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59cd5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59cd5e: jle 0x59cd89
  if (((fr==0||((fr>>31)&1u)))) goto L_0059cd89;
L_0059cd60:;
  // 0x59cd60: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cd62: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59cd64: jle 0x59cd7d
  if (((fr==0||((fr>>31)&1u)))) goto L_0059cd7d;
L_0059cd66:;
  // 0x59cd66: lea edi, [eax + edx]
  edi=(uint32_t)((uint32_t)(eax+edx));
  // 0x59cd69: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cd6b: jge 0x59cd7d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059cd7d;
  // 0x59cd6d: mov bl, byte ptr [eax + edx + 0xbc9a30]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+edx+0xbc9a30u)))&0xffu);
  // 0x59cd74: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59cd76: jne 0x59cd7d
  if ((fr!=0)) goto L_0059cd7d;
  // 0x59cd78: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cd79: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cd7b: jl 0x59cd66
  if (((int32_t)fa<(int32_t)fb)) goto L_0059cd66;
L_0059cd7d:;
  // 0x59cd7d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cd7f: je 0x59cd8f
  if ((fa==fb)) goto L_0059cd8f;
  // 0x59cd81: lea edx, [edx + eax + 1]
  edx=(uint32_t)((uint32_t)(edx+eax+0x1u));
  // 0x59cd85: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cd87: jl 0x59cd60
  if (((int32_t)fa<(int32_t)fb)) goto L_0059cd60;
L_0059cd89:;
  // 0x59cd89: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59cd8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cd8b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cd8d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59cd8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059cd8f:;
  // 0x59cd8f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59cd91: jle 0x59cdac
  if (((fr==0||((fr>>31)&1u)))) goto L_0059cdac;
  // 0x59cd93: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x59cd95: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59cd98: lea edi, [edx + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(edx+0xbc9a30u));
  // 0x59cd9e: mov eax, 0x1010101
  eax=(uint32_t)(0x1010101u);
  // 0x59cda3: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59cda5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59cda7: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59cdaa: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059cdac:;
  // 0x59cdac: mov ecx, dword ptr [0xbc9a24]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9a24u)));
  // 0x59cdb2: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x59cdb4: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59cdb7: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59cdba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59cdbb: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59cdbe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59cdbf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59cdc1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59cdc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059ce40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ce40: sub esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ce46: cmp word ptr [0xbc9a18], 0
  { uint32_t a=R16((uint32_t)(0xbc9a18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ce4e: je 0x59ce7d
  if ((fa==fb)) goto L_0059ce7d;
  // 0x59ce50: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x59ce55: call 0x682fa0
  esp-=4; W32(esp,0x59ce5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ce5a: mov eax, dword ptr [0xbc9a14]
  eax=(uint32_t)(R32((uint32_t)(0xbc9a14u)));
  // 0x59ce5f: mov ecx, dword ptr [0xbc9a10]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9a10u)));
  // 0x59ce65: mov edx, dword ptr [0xbc9a20]
  edx=(uint32_t)(R32((uint32_t)(0xbc9a20u)));
  // 0x59ce6b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x59ce70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ce71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59ce73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ce74: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ce75: call 0x683240
  esp-=4; W32(esp,0x59ce7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ce7a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059ce7d:;
  // 0x59ce7d: cmp word ptr [0xbc9a1e], 0
  { uint32_t a=R16((uint32_t)(0xbc9a1eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ce85: je 0x59ceaa
  if ((fa==fb)) goto L_0059ceaa;
  // 0x59ce87: push 0x900
  { uint32_t v=0x900u; esp-=4; W32(esp,v); }
  // 0x59ce8c: call 0x682fa0
  esp-=4; W32(esp,0x59ce91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ce91: mov eax, dword ptr [0xbc9a28]
  eax=(uint32_t)(R32((uint32_t)(0xbc9a28u)));
  // 0x59ce96: push 0x900
  { uint32_t v=0x900u; esp-=4; W32(esp,v); }
  // 0x59ce9b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59ce9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59ce9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59cea1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cea2: call 0x683240
  esp-=4; W32(esp,0x59cea7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cea7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059ceaa:;
  // 0x59ceaa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59ceab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59ceac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cead: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ceae: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
  // 0x59ceb3: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_0059ceb8:;
  // 0x59ceb8: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x59cebb: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59cebe: je 0x59cf17
  if ((fr==0)) goto L_0059cf17;
  // 0x59cec0: cmp ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cec3: je 0x59ceea
  if ((fa==fb)) goto L_0059ceea;
  // 0x59cec5: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59cec8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cec9: call 0x682fa0
  esp-=4; W32(esp,0x59ceceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cece: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x59ced1: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x59ced4: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x59ced7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ced8: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x59cedb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cedc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59cede: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cedf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59cee0: call 0x683240
  esp-=4; W32(esp,0x59cee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cee5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cee8: jmp 0x59cf14
  goto L_0059cf14;
L_0059ceea:;
  // 0x59ceea: movsx eax, word ptr [esi + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x8u)));
  // 0x59ceee: cmp eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cef3: jl 0x59cf14
  if (((int32_t)fa<(int32_t)fb)) goto L_0059cf14;
  // 0x59cef5: cmp eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cefa: jg 0x59cf14
  if (((int32_t)fa>(int32_t)fb)) goto L_0059cf14;
  // 0x59cefc: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x59ceff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cf00: call 0x461ef0
  esp-=4; W32(esp,0x59cf05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cf05: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x59cf08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59cf09: call 0x461d90
  esp-=4; W32(esp,0x59cf0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cf0e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cf11: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
L_0059cf14:;
  // 0x59cf14: mov byte ptr [esi + 3], bl
  W8((uint32_t)(esi+0x3u),(ebx&0xffu));
L_0059cf17:;
  // 0x59cf17: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59cf1a: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf20: jl 0x59ceb8
  if (((int32_t)fa<(int32_t)fb)) goto L_0059ceb8;
  // 0x59cf22: call 0x6832f0
  esp-=4; W32(esp,0x59cf27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006832f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cf27: call 0x46a630
  esp-=4; W32(esp,0x59cf2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cf2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cf2d: call 0x46ac70
  esp-=4; W32(esp,0x59cf32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ac70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cf32: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59cf36: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59cf37: call 0x46b170
  esp-=4; W32(esp,0x59cf3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cf3c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59cf3f: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59cf43: mov ebx, 0x20
  ebx=(uint32_t)(0x20u);
  // 0x59cf48: jmp 0x59cf50
  goto L_0059cf50;
L_0059cf50:;
  // 0x59cf50: mov si, word ptr [edi]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x59cf53: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59cf56: je 0x59d007
  if ((fr==0)) goto L_0059d007;
  // 0x59cf5c: cmp si, 0x900
  { uint32_t a=(esi&0xffffu), b=0x900u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf61: je 0x59cff1
  if ((fa==fb)) goto L_0059cff1;
  // 0x59cf67: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59cf69: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x59cf6c: mov eax, 0xbc977c
  eax=(uint32_t)(0xbc977cu);
L_0059cf71:;
  // 0x59cf71: movsx ebp, word ptr [eax - 0x2c]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xffffffd4u)));
  // 0x59cf75: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf77: je 0x59cfec
  if ((fa==fb)) goto L_0059cfec;
  // 0x59cf79: movsx ebp, word ptr [eax]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x59cf7c: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf7e: je 0x59cfcd
  if ((fa==fb)) goto L_0059cfcd;
  // 0x59cf80: movsx ebp, word ptr [eax + 0x2c]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2cu)));
  // 0x59cf84: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf86: je 0x59cfd0
  if ((fa==fb)) goto L_0059cfd0;
  // 0x59cf88: movsx ebp, word ptr [eax + 0x58]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x58u)));
  // 0x59cf8c: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf8e: je 0x59cfd5
  if ((fa==fb)) goto L_0059cfd5;
  // 0x59cf90: movsx ebp, word ptr [eax + 0x84]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x84u)));
  // 0x59cf97: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cf99: je 0x59cfda
  if ((fa==fb)) goto L_0059cfda;
  // 0x59cf9b: movsx ebp, word ptr [eax + 0xb0]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xb0u)));
  // 0x59cfa2: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cfa4: je 0x59cfdf
  if ((fa==fb)) goto L_0059cfdf;
  // 0x59cfa6: movsx ebp, word ptr [eax + 0xdc]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xdcu)));
  // 0x59cfad: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cfaf: je 0x59cfe4
  if ((fa==fb)) goto L_0059cfe4;
  // 0x59cfb1: movsx ebp, word ptr [eax + 0x108]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x108u)));
  // 0x59cfb8: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cfba: je 0x59cfe9
  if ((fa==fb)) goto L_0059cfe9;
  // 0x59cfbc: add eax, 0x160
  { uint32_t a=eax, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59cfc1: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59cfc4: cmp eax, 0xbc9a3c
  { uint32_t a=eax, b=0xbc9a3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cfc9: jl 0x59cf71
  if (((int32_t)fa<(int32_t)fb)) goto L_0059cf71;
  // 0x59cfcb: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfcd:;
  // 0x59cfcd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59cfce: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfd0:;
  // 0x59cfd0: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59cfd3: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfd5:;
  // 0x59cfd5: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59cfd8: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfda:;
  // 0x59cfda: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59cfdd: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfdf:;
  // 0x59cfdf: add edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59cfe2: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfe4:;
  // 0x59cfe4: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59cfe7: jmp 0x59cfec
  goto L_0059cfec;
L_0059cfe9:;
  // 0x59cfe9: add edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0059cfec:;
  // 0x59cfec: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59cfef: je 0x59d007
  if ((fa==fb)) goto L_0059d007;
L_0059cff1:;
  // 0x59cff1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59cff3: mov ax, word ptr [edi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x59cff7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cff8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59cff9: call 0x46a8f0
  esp-=4; W32(esp,0x59cffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59cffe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59cfff: call 0x46ac70
  esp-=4; W32(esp,0x59d004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ac70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d004: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059d007:;
  // 0x59d007: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59d00a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59d00b: jne 0x59cf50
  if (!zf) goto L_0059cf50;
  // 0x59d011: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d012: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d013: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59d014: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59d015: add esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d01b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d020: mov eax, dword ptr [0x711188]
  eax=(uint32_t)(R32((uint32_t)(0x711188u)));
  // 0x59d025: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59d029: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d02b: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59d02e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d02f: je 0x59d04f
  if ((fr==0)) goto L_0059d04f;
  // 0x59d031: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_0059d035:;
  // 0x59d035: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59d038: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d03a: jne 0x59d041
  if ((fa!=fb)) goto L_0059d041;
  // 0x59d03c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d03e: je 0x59d04f
  if ((fr==0)) goto L_0059d04f;
  // 0x59d040: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0059d041:;
  // 0x59d041: mov ax, word ptr [ecx*8 + 0x711190]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*8u+0x711190u)))&0xffffu);
  // 0x59d049: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d04a: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59d04d: jne 0x59d035
  if ((fr!=0)) goto L_0059d035;
L_0059d04f:;
  // 0x59d04f: movsx eax, word ptr [ecx*8 + 0x71118c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*8u+0x71118cu)));
  // 0x59d057: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d058: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d060: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59d064: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d065: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59d069: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d06a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d06c: mov eax, 0xbc9754
  eax=(uint32_t)(0xbc9754u);
L_0059d071:;
  // 0x59d071: movsx edi, word ptr [eax - 4]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffcu)));
  // 0x59d075: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d077: jne 0x59d084
  if ((fa!=fb)) goto L_0059d084;
  // 0x59d079: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d07b: jl 0x59d094
  if ((((fr>>31)&1u))) goto L_0059d094;
  // 0x59d07d: movsx edi, byte ptr [eax]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x59d080: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d082: je 0x59d094
  if ((fa==fb)) goto L_0059d094;
L_0059d084:;
  // 0x59d084: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d087: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d088: cmp eax, 0xbc9a14
  { uint32_t a=eax, b=0xbc9a14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d08d: jl 0x59d071
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d071;
  // 0x59d08f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d090: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d092: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d093: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059d094:;
  // 0x59d094: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x59d097: mov eax, dword ptr [ecx + 0xbc975c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xbc975cu)));
  // 0x59d09d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d09e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d09f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d0a0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59d0a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d0a5: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59d0a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d0aa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d0ac: mov eax, 0xbc9754
  eax=(uint32_t)(0xbc9754u);
L_0059d0b1:;
  // 0x59d0b1: movsx edi, word ptr [eax - 4]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffcu)));
  // 0x59d0b5: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d0b7: jne 0x59d0c4
  if ((fa!=fb)) goto L_0059d0c4;
  // 0x59d0b9: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d0bb: jl 0x59d0d4
  if ((((fr>>31)&1u))) goto L_0059d0d4;
  // 0x59d0bd: movsx edi, byte ptr [eax]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x59d0c0: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d0c2: je 0x59d0d4
  if ((fa==fb)) goto L_0059d0d4;
L_0059d0c4:;
  // 0x59d0c4: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d0c7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d0c8: cmp eax, 0xbc9a14
  { uint32_t a=eax, b=0xbc9a14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d0cd: jl 0x59d0b1
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d0b1;
  // 0x59d0cf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d0d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d0d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d0d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059d0d4:;
  // 0x59d0d4: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x59d0d7: mov eax, dword ptr [ecx + 0xbc9760]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xbc9760u)));
  // 0x59d0dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d0de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d0df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d110: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59d111: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59d112: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59d113: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d114: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d115: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59d117: call 0x5f60e0
  esp-=4; W32(esp,0x59d11cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d11c: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d121: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d122: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d128: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d12a: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d12d: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d130: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59d132: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d135: cmp word ptr [0x711712], si
  { uint32_t a=R16((uint32_t)(0x711712u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d13c: mov dword ptr [0xbc9a20], eax
  W32((uint32_t)(0xbc9a20u),eax);
  // 0x59d141: je 0x59d1ba
  if ((fa==fb)) goto L_0059d1ba;
  // 0x59d143: mov edi, 0x711712
  edi=(uint32_t)(0x711712u);
  // 0x59d148: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x59d14a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0059d150:;
  // 0x59d150: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x59d153: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59d15a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d15c: je 0x59d178
  if ((fr==0)) goto L_0059d178;
  // 0x59d15e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d15f: call 0x5fffc0
  esp-=4; W32(esp,0x59d164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d164: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d169: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d16a: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d170: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d172: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d175: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059d178:;
  // 0x59d178: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d17a: jle 0x59d1aa
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059d1aa;
  // 0x59d17c: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x59d17f: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59d186: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d188: jne 0x59d18e
  if ((fr!=0)) goto L_0059d18e;
  // 0x59d18a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59d18c: jmp 0x59d1aa
  goto L_0059d1aa;
L_0059d18e:;
  // 0x59d18e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d18f: call 0x5fffc0
  esp-=4; W32(esp,0x59d194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d194: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d199: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d19a: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d1a0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d1a2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59d1a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d1a7: sar esi, 0xd
  { uint32_t n=0xdu, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_0059d1aa:;
  // 0x59d1aa: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59d1ad: cmp word ptr [ebx], 0
  { uint32_t a=R16((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d1b1: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x59d1b3: jne 0x59d150
  if ((fa!=fb)) goto L_0059d150;
  // 0x59d1b5: mov eax, dword ptr [0xbc9a20]
  eax=(uint32_t)(R32((uint32_t)(0xbc9a20u)));
L_0059d1ba:;
  // 0x59d1ba: shl esi, 0xd
  { uint32_t n=0xdu, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59d1bd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59d1bf: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d1c2: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d1c5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59d1c7: mov ebx, 0x7117f8
  ebx=(uint32_t)(0x7117f8u);
  // 0x59d1cc: mov dword ptr [0xbc9a10], ecx
  W32((uint32_t)(0xbc9a10u),ecx);
  // 0x59d1d2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59d1d4: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x59d1d8: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x59d1da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0059d1e0:;
  // 0x59d1e0: cmp word ptr [ebp], 0
  { uint32_t a=R16((uint32_t)(ebp)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d1e5: je 0x59d25b
  if ((fa==fb)) goto L_0059d25b;
  // 0x59d1e7: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x59d1e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d1f0:;
  // 0x59d1f0: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x59d1f3: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59d1fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d1fc: je 0x59d218
  if ((fr==0)) goto L_0059d218;
  // 0x59d1fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d1ff: call 0x5fffc0
  esp-=4; W32(esp,0x59d204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d204: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d209: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d20a: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d210: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d212: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d215: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059d218:;
  // 0x59d218: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d21a: jle 0x59d24a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059d24a;
  // 0x59d21c: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x59d21f: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59d226: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d228: jne 0x59d22e
  if ((fr!=0)) goto L_0059d22e;
  // 0x59d22a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59d22c: jmp 0x59d24a
  goto L_0059d24a;
L_0059d22e:;
  // 0x59d22e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d22f: call 0x5fffc0
  esp-=4; W32(esp,0x59d234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d234: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d239: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d23a: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d240: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d242: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59d244: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d247: sar esi, 0xd
  { uint32_t n=0xdu, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_0059d24a:;
  // 0x59d24a: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59d24d: cmp word ptr [ebx], 0
  { uint32_t a=R16((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d251: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x59d253: jne 0x59d1f0
  if ((fa!=fb)) goto L_0059d1f0;
  // 0x59d255: mov ecx, dword ptr [0xbc9a10]
  ecx=(uint32_t)(R32((uint32_t)(0xbc9a10u)));
L_0059d25b:;
  // 0x59d25b: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59d25f: add ebp, 0x1e
  { uint32_t a=ebp, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59d262: add ebx, 0x1e
  { uint32_t a=ebx, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59d265: cmp ebp, 0x711834
  { uint32_t a=ebp, b=0x711834u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d26b: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x59d26f: jl 0x59d1e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d1e0;
  // 0x59d275: shl esi, 0xd
  { uint32_t n=0xdu, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59d278: shr esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59d27b: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59d27e: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d280: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59d282: cmp word ptr [0x711714], di
  { uint32_t a=R16((uint32_t)(0x711714u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d289: mov dword ptr [0xbc9a14], esi
  W32((uint32_t)(0xbc9a14u),esi);
  // 0x59d28f: je 0x59d312
  if ((fa==fb)) goto L_0059d312;
  // 0x59d295: mov ebx, 0x711714
  ebx=(uint32_t)(0x711714u);
  // 0x59d29a: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x59d29c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d2a0:;
  // 0x59d2a0: movsx eax, word ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x59d2a3: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59d2aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d2ac: je 0x59d2ce
  if ((fr==0)) goto L_0059d2ce;
  // 0x59d2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d2af: call 0x5fffc0
  esp-=4; W32(esp,0x59d2b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d2b4: mov esi, dword ptr [0xbc9a14]
  esi=(uint32_t)(R32((uint32_t)(0xbc9a14u)));
  // 0x59d2ba: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d2bf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d2c0: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d2c6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d2c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d2cb: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059d2ce:;
  // 0x59d2ce: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d2d0: jle 0x59d306
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059d306;
  // 0x59d2d2: movsx eax, word ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x59d2d5: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59d2dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d2de: jne 0x59d2e4
  if ((fr!=0)) goto L_0059d2e4;
  // 0x59d2e0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59d2e2: jmp 0x59d306
  goto L_0059d306;
L_0059d2e4:;
  // 0x59d2e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d2e5: call 0x5fffc0
  esp-=4; W32(esp,0x59d2eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d2ea: mov esi, dword ptr [0xbc9a14]
  esi=(uint32_t)(R32((uint32_t)(0xbc9a14u)));
  // 0x59d2f0: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d2f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d2f6: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d2fc: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d2fe: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59d300: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d303: sar edi, 0xd
  { uint32_t n=0xdu, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
L_0059d306:;
  // 0x59d306: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59d309: cmp word ptr [ebp], 0
  { uint32_t a=R16((uint32_t)(ebp)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d30e: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x59d310: jne 0x59d2a0
  if ((fa!=fb)) goto L_0059d2a0;
L_0059d312:;
  // 0x59d312: mov eax, dword ptr [0x710ef4]
  eax=(uint32_t)(R32((uint32_t)(0x710ef4u)));
  // 0x59d317: shl edi, 0xd
  { uint32_t n=0xdu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x59d31a: shr edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x59d31d: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x59d320: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59d322: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d324: mov dword ptr [0xbc9a28], edi
  W32((uint32_t)(0xbc9a28u),edi);
  // 0x59d32a: je 0x59d34c
  if ((fr==0)) goto L_0059d34c;
  // 0x59d32c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d32d: call 0x5fffc0
  esp-=4; W32(esp,0x59d332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d332: mov edi, dword ptr [0xbc9a28]
  edi=(uint32_t)(R32((uint32_t)(0xbc9a28u)));
  // 0x59d338: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d33d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d33e: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d344: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d346: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d349: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059d34c:;
  // 0x59d34c: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d34f: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d352: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d355: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d357: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59d359: mov dword ptr [0xbc9a24], eax
  W32((uint32_t)(0xbc9a24u),eax);
  // 0x59d35e: call 0x5f60e0
  esp-=4; W32(esp,0x59d363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d363: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59d365: mov eax, dword ptr [0xbc9a24]
  eax=(uint32_t)(R32((uint32_t)(0xbc9a24u)));
  // 0x59d36a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59d36c: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d36e: call 0x5f6100
  esp-=4; W32(esp,0x59d373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d373: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d375: shr eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d378: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x59d37a: push 0xbc9a18
  { uint32_t v=0xbc9a18u; esp-=4; W32(esp,v); }
  // 0x59d37f: mov word ptr [0xbc93c0], ax
  W16((uint32_t)(0xbc93c0u),(eax&0xffffu));
  // 0x59d385: call 0x60bb20
  esp-=4; W32(esp,0x59d38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d38a: push 0x2c0
  { uint32_t v=0x2c0u; esp-=4; W32(esp,v); }
  // 0x59d38f: push 0xbc9750
  { uint32_t v=0xbc9750u; esp-=4; W32(esp,v); }
  // 0x59d394: call 0x60bb20
  esp-=4; W32(esp,0x59d399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d399: movsx eax, word ptr [0xbc93c0]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbc93c0u)));
  // 0x59d3a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d3a1: push 0xbc9a30
  { uint32_t v=0xbc9a30u; esp-=4; W32(esp,v); }
  // 0x59d3a6: call 0x60bb20
  esp-=4; W32(esp,0x59d3abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d3ab: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d3ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d3af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d3b0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59d3b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59d3b2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59d3b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d3c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d3c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59d3c1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59d3c3: cmp word ptr [esi + 8], bx
  { uint32_t a=R16((uint32_t)(esi+0x8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d3c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59d3c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d3c9: mov word ptr [esi], bx
  W16((uint32_t)(esi),(ebx&0xffffu));
  // 0x59d3cc: mov byte ptr [esi + 4], bl
  W8((uint32_t)(esi+0x4u),(ebx&0xffu));
  // 0x59d3cf: je 0x59d423
  if ((fa==fb)) goto L_0059d423;
  // 0x59d3d1: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x59d3d4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d3d6: je 0x59d3e4
  if ((fa==fb)) goto L_0059d3e4;
  // 0x59d3d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d3d9: call 0x461ef0
  esp-=4; W32(esp,0x59d3deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d3de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d3e1: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
L_0059d3e4:;
  // 0x59d3e4: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x59d3e7: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d3e9: movsx ecx, word ptr [esi + 0xa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x59d3ed: mov ebp, dword ptr [0xbc9a24]
  ebp=(uint32_t)(R32((uint32_t)(0xbc9a24u)));
  // 0x59d3f3: je 0x59d41d
  if ((fa==fb)) goto L_0059d41d;
  // 0x59d3f5: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d3f7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d3f8: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d3fe: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d400: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d403: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d405: jle 0x59d41d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059d41d;
  // 0x59d407: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d409: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d40c: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d412: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d414: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d416: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d418: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d41b: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d41d:;
  // 0x59d41d: mov word ptr [esi + 8], bx
  W16((uint32_t)(esi+0x8u),(ebx&0xffffu));
  // 0x59d421: jmp 0x59d429
  goto L_0059d429;
L_0059d423:;
  // 0x59d423: mov ebp, dword ptr [0xbc9a24]
  ebp=(uint32_t)(R32((uint32_t)(0xbc9a24u)));
L_0059d429:;
  // 0x59d429: cmp word ptr [esi + 0x14], bx
  { uint32_t a=R16((uint32_t)(esi+0x14u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d42d: je 0x59d466
  if ((fa==fb)) goto L_0059d466;
  // 0x59d42f: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x59d432: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d434: movsx ecx, word ptr [esi + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x59d438: je 0x59d462
  if ((fa==fb)) goto L_0059d462;
  // 0x59d43a: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d43c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d43d: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d443: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d445: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d448: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d44a: jle 0x59d462
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059d462;
  // 0x59d44c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d44e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d451: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d457: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d459: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d45b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d45d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d460: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d462:;
  // 0x59d462: mov word ptr [esi + 0x14], bx
  W16((uint32_t)(esi+0x14u),(ebx&0xffffu));
L_0059d466:;
  // 0x59d466: cmp word ptr [esi + 0x20], bx
  { uint32_t a=R16((uint32_t)(esi+0x20u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d46a: je 0x59d4a3
  if ((fa==fb)) goto L_0059d4a3;
  // 0x59d46c: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x59d46f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d471: movsx ecx, word ptr [esi + 0x22]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x22u)));
  // 0x59d475: je 0x59d49f
  if ((fa==fb)) goto L_0059d49f;
  // 0x59d477: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d479: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d47a: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d480: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d482: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d485: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d487: jle 0x59d49f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059d49f;
  // 0x59d489: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d48b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d48e: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d494: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d496: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d498: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d49a: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d49d: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d49f:;
  // 0x59d49f: mov word ptr [esi + 0x20], bx
  W16((uint32_t)(esi+0x20u),(ebx&0xffffu));
L_0059d4a3:;
  // 0x59d4a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d4a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59d4a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59d4a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d4b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d4b0: sub esp, 0x18c
  { uint32_t a=esp, b=0x18cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d4b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59d4b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59d4b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d4b9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59d4bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d4bc: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d4bf: mov ebp, 0x1c
  ebp=(uint32_t)(0x1cu);
L_0059d4c4:;
  // 0x59d4c4: cmp word ptr [esi - 8], 0
  { uint32_t a=R16((uint32_t)(esi+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d4c9: je 0x59d56a
  if ((fa==fb)) goto L_0059d56a;
  // 0x59d4cf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x59d4d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d4d3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x59d4d6: mov ebx, dword ptr [0xbc9a24]
  ebx=(uint32_t)(R32((uint32_t)(0xbc9a24u)));
  // 0x59d4dc: je 0x59d506
  if ((fr==0)) goto L_0059d506;
  // 0x59d4de: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d4e0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d4e1: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d4e7: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d4e9: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d4ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d4ee: jle 0x59d506
  if (((fr==0||((fr>>31)&1u)))) goto L_0059d506;
  // 0x59d4f0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d4f2: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d4f5: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d4fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d4fd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d4ff: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d501: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d504: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d506:;
  // 0x59d506: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x59d509: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d50b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x59d50e: je 0x59d538
  if ((fr==0)) goto L_0059d538;
  // 0x59d510: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d512: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d513: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d519: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d51b: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d51e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d520: jle 0x59d538
  if (((fr==0||((fr>>31)&1u)))) goto L_0059d538;
  // 0x59d522: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d524: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d527: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d52d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d52f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d531: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d533: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d536: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d538:;
  // 0x59d538: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x59d53b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d53d: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x59d540: je 0x59d56a
  if ((fr==0)) goto L_0059d56a;
  // 0x59d542: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d544: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d545: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d54b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d54d: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d550: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d552: jle 0x59d56a
  if (((fr==0||((fr>>31)&1u)))) goto L_0059d56a;
  // 0x59d554: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d556: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d559: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d55f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d561: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d563: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d565: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d568: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d56a:;
  // 0x59d56a: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d56d: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59d56e: jne 0x59d4c4
  if (!zf) goto L_0059d4c4;
  // 0x59d574: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
  // 0x59d579: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d580:;
  // 0x59d580: cmp word ptr [esi], 0
  { uint32_t a=R16((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d584: je 0x59d592
  if ((fa==fb)) goto L_0059d592;
  // 0x59d586: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x59d589: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59d58b: jne 0x59d592
  if ((fr!=0)) goto L_0059d592;
  // 0x59d58d: call 0x59d3c0
  esp-=4; W32(esp,0x59d592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059d592:;
  // 0x59d592: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d595: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d59b: jl 0x59d580
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d580;
  // 0x59d59d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59d59f: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x59d5a4: mov eax, 0xbc975c
  eax=(uint32_t)(0xbc975cu);
  // 0x59d5a9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d5b0:;
  // 0x59d5b0: cmp word ptr [eax - 0xc], 0
  { uint32_t a=R16((uint32_t)(eax+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d5b5: je 0x59d5f5
  if ((fa==fb)) goto L_0059d5f5;
  // 0x59d5b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59d5b9: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d5bb: je 0x59d5cc
  if ((fr==0)) goto L_0059d5cc;
  // 0x59d5bd: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d5c4: lea edx, [ecx - 2]
  edx=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x59d5c7: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d5cb: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d5cc:;
  // 0x59d5cc: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x59d5cf: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d5d1: je 0x59d5e2
  if ((fr==0)) goto L_0059d5e2;
  // 0x59d5d3: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d5da: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x59d5dd: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d5e1: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d5e2:;
  // 0x59d5e2: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x59d5e5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d5e7: je 0x59d5f5
  if ((fr==0)) goto L_0059d5f5;
  // 0x59d5e9: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d5f0: mov dword ptr [esp + ebp*4 + 0x1c], ecx
  W32((uint32_t)(esp+ebp*4u+0x1cu),ecx);
  // 0x59d5f4: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d5f5:;
  // 0x59d5f5: cmp word ptr [eax + 0x20], 0
  { uint32_t a=R16((uint32_t)(eax+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d5fa: je 0x59d63e
  if ((fa==fb)) goto L_0059d63e;
  // 0x59d5fc: mov edx, dword ptr [eax + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x59d5ff: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d601: je 0x59d612
  if ((fr==0)) goto L_0059d612;
  // 0x59d603: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d60a: lea edx, [ecx + 1]
  edx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x59d60d: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d611: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d612:;
  // 0x59d612: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x59d615: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d617: je 0x59d628
  if ((fr==0)) goto L_0059d628;
  // 0x59d619: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d620: lea edx, [ecx + 2]
  edx=(uint32_t)((uint32_t)(ecx+0x2u));
  // 0x59d623: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d627: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d628:;
  // 0x59d628: mov edx, dword ptr [eax + 0x44]
  edx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x59d62b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d62d: je 0x59d63e
  if ((fr==0)) goto L_0059d63e;
  // 0x59d62f: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d636: lea edx, [ecx + 3]
  edx=(uint32_t)((uint32_t)(ecx+0x3u));
  // 0x59d639: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d63d: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d63e:;
  // 0x59d63e: cmp word ptr [eax + 0x4c], 0
  { uint32_t a=R16((uint32_t)(eax+0x4cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d643: je 0x59d687
  if ((fa==fb)) goto L_0059d687;
  // 0x59d645: mov edx, dword ptr [eax + 0x58]
  edx=(uint32_t)(R32((uint32_t)(eax+0x58u)));
  // 0x59d648: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d64a: je 0x59d65b
  if ((fr==0)) goto L_0059d65b;
  // 0x59d64c: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d653: lea edx, [ecx + 4]
  edx=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x59d656: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d65a: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d65b:;
  // 0x59d65b: mov edx, dword ptr [eax + 0x64]
  edx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x59d65e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d660: je 0x59d671
  if ((fr==0)) goto L_0059d671;
  // 0x59d662: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d669: lea edx, [ecx + 5]
  edx=(uint32_t)((uint32_t)(ecx+0x5u));
  // 0x59d66c: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d670: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d671:;
  // 0x59d671: mov edx, dword ptr [eax + 0x70]
  edx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x59d674: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d676: je 0x59d687
  if ((fr==0)) goto L_0059d687;
  // 0x59d678: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d67f: lea edx, [ecx + 6]
  edx=(uint32_t)((uint32_t)(ecx+0x6u));
  // 0x59d682: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d686: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d687:;
  // 0x59d687: cmp word ptr [eax + 0x78], 0
  { uint32_t a=R16((uint32_t)(eax+0x78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d68c: je 0x59d6d9
  if ((fa==fb)) goto L_0059d6d9;
  // 0x59d68e: mov edx, dword ptr [eax + 0x84]
  edx=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x59d694: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d696: je 0x59d6a7
  if ((fr==0)) goto L_0059d6a7;
  // 0x59d698: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d69f: lea edx, [ecx + 7]
  edx=(uint32_t)((uint32_t)(ecx+0x7u));
  // 0x59d6a2: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d6a6: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d6a7:;
  // 0x59d6a7: mov edx, dword ptr [eax + 0x90]
  edx=(uint32_t)(R32((uint32_t)(eax+0x90u)));
  // 0x59d6ad: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d6af: je 0x59d6c0
  if ((fr==0)) goto L_0059d6c0;
  // 0x59d6b1: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d6b8: lea edx, [ecx + 8]
  edx=(uint32_t)((uint32_t)(ecx+0x8u));
  // 0x59d6bb: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d6bf: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d6c0:;
  // 0x59d6c0: mov edx, dword ptr [eax + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x9cu)));
  // 0x59d6c6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d6c8: je 0x59d6d9
  if ((fr==0)) goto L_0059d6d9;
  // 0x59d6ca: mov dword ptr [esp + ebp*4 + 0xdc], edx
  W32((uint32_t)(esp+ebp*4u+0xdcu),edx);
  // 0x59d6d1: lea edx, [ecx + 9]
  edx=(uint32_t)((uint32_t)(ecx+0x9u));
  // 0x59d6d4: mov dword ptr [esp + ebp*4 + 0x1c], edx
  W32((uint32_t)(esp+ebp*4u+0x1cu),edx);
  // 0x59d6d8: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0059d6d9:;
  // 0x59d6d9: add eax, 0xb0
  { uint32_t a=eax, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d6de: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59d6e1: cmp eax, 0xbc9a1c
  { uint32_t a=eax, b=0xbc9a1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d6e6: jl 0x59d5b0
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d5b0;
  // 0x59d6ec: lea eax, [ebp - 1]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x59d6ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d6f1: jle 0x59d74c
  if (((fr==0||((fr>>31)&1u)))) goto L_0059d74c;
  // 0x59d6f3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59d6f5: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x59d6fa: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x59d6fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d700:;
  // 0x59d700: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d702: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x59d704: jge 0x59d745
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059d745;
  // 0x59d706: jmp 0x59d710
  goto L_0059d710;
L_0059d710:;
  // 0x59d710: mov ecx, dword ptr [esp + eax*4 + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0xdcu)));
  // 0x59d717: mov edx, dword ptr [esp + esi + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+esi+0xdcu)));
  // 0x59d71e: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d720: jbe 0x59d740
  if ((fa<=fb)) goto L_0059d740;
  // 0x59d722: mov dword ptr [esp + esi + 0xdc], ecx
  W32((uint32_t)(esp+esi+0xdcu),ecx);
  // 0x59d729: mov ecx, dword ptr [esp + esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi+0x1cu)));
  // 0x59d72d: mov dword ptr [esp + eax*4 + 0xdc], edx
  W32((uint32_t)(esp+eax*4u+0xdcu),edx);
  // 0x59d734: mov edx, dword ptr [esp + eax*4 + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x1cu)));
  // 0x59d738: mov dword ptr [esp + esi + 0x1c], edx
  W32((uint32_t)(esp+esi+0x1cu),edx);
  // 0x59d73c: mov dword ptr [esp + eax*4 + 0x1c], ecx
  W32((uint32_t)(esp+eax*4u+0x1cu),ecx);
L_0059d740:;
  // 0x59d740: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d741: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d743: jl 0x59d710
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d710;
L_0059d745:;
  // 0x59d745: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59d746: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d749: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59d74a: jne 0x59d700
  if (!zf) goto L_0059d700;
L_0059d74c:;
  // 0x59d74c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d74e: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x59d756: jle 0x59d83a
  if (((fr==0||((fr>>31)&1u)))) goto L_0059d83a;
  // 0x59d75c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d760:;
  // 0x59d760: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59d764: mov eax, dword ptr [esp + eax*4 + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x1cu)));
  // 0x59d768: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d769: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x59d76e: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x59d76eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x59d770: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d772: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59d774: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x59d778: imul esi, esi, 0x2c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x59d77b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d77c: je 0x59d7a7
  if (zf) goto L_0059d7a7;
  // 0x59d77e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d77f: je 0x59d794
  if (zf) goto L_0059d794;
  // 0x59d781: mov edx, dword ptr [esi + 0xbc975c]
  edx=(uint32_t)(R32((uint32_t)(esi+0xbc975cu)));
  // 0x59d787: movsx ebx, word ptr [esi + 0xbc975a]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xbc975au)));
  // 0x59d78e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x59d792: jmp 0x59d7b8
  goto L_0059d7b8;
L_0059d794:;
  // 0x59d794: mov eax, dword ptr [esi + 0xbc9774]
  eax=(uint32_t)(R32((uint32_t)(esi+0xbc9774u)));
  // 0x59d79a: movsx ebx, word ptr [esi + 0xbc9772]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xbc9772u)));
  // 0x59d7a1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x59d7a5: jmp 0x59d7b8
  goto L_0059d7b8;
L_0059d7a7:;
  // 0x59d7a7: mov ecx, dword ptr [esi + 0xbc9768]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xbc9768u)));
  // 0x59d7ad: movsx ebx, word ptr [esi + 0xbc9766]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xbc9766u)));
  // 0x59d7b4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_0059d7b8:;
  // 0x59d7b8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59d7bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d7be: je 0x59d7ee
  if ((fr==0)) goto L_0059d7ee;
  // 0x59d7c0: sub eax, dword ptr [0xbc9a24]
  { uint32_t a=eax, b=R32((uint32_t)(0xbc9a24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d7c6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59d7c7: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d7cd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59d7cf: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59d7d2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d7d4: jle 0x59d7ee
  if (((fr==0||((fr>>31)&1u)))) goto L_0059d7ee;
  // 0x59d7d6: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x59d7d8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x59d7da: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59d7dd: lea edi, [eax + 0xbc9a30]
  edi=(uint32_t)((uint32_t)(eax+0xbc9a30u));
  // 0x59d7e3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d7e5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x59d7e7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x59d7e9: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59d7ec: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0059d7ee:;
  // 0x59d7ee: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x59d7f0: call 0x59cd50
  esp-=4; W32(esp,0x59d7f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d7f5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59d7f7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59d7fb: shl ebx, 0xd
  { uint32_t n=0xdu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x59d7fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59d7ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d800: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d801: call 0x661d20
  esp-=4; W32(esp,0x59d806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d806: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59d80a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d80d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d80e: je 0x59d823
  if (zf) goto L_0059d823;
  // 0x59d810: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d811: je 0x59d81b
  if (zf) goto L_0059d81b;
  // 0x59d813: mov dword ptr [esi + 0xbc975c], edi
  W32((uint32_t)(esi+0xbc975cu),edi);
  // 0x59d819: jmp 0x59d829
  goto L_0059d829;
L_0059d81b:;
  // 0x59d81b: mov dword ptr [esi + 0xbc9774], edi
  W32((uint32_t)(esi+0xbc9774u),edi);
  // 0x59d821: jmp 0x59d829
  goto L_0059d829;
L_0059d823:;
  // 0x59d823: mov dword ptr [esi + 0xbc9768], edi
  W32((uint32_t)(esi+0xbc9768u),edi);
L_0059d829:;
  // 0x59d829: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59d82d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d82e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d830: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x59d834: jl 0x59d760
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d760;
L_0059d83a:;
  // 0x59d83a: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
  // 0x59d83f: nop 
L_0059d840:;
  // 0x59d840: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x59d843: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59d846: je 0x59d875
  if ((fr==0)) goto L_0059d875;
  // 0x59d848: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d84c: je 0x59d871
  if ((fa==fb)) goto L_0059d871;
  // 0x59d84e: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59d851: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59d852: call 0x682fa0
  esp-=4; W32(esp,0x59d857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d857: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x59d85a: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x59d85d: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x59d860: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59d861: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x59d864: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d865: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59d867: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59d868: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59d869: call 0x683240
  esp-=4; W32(esp,0x59d86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d86e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059d871:;
  // 0x59d871: mov byte ptr [esi + 3], 1
  W8((uint32_t)(esi+0x3u),0x1u);
L_0059d875:;
  // 0x59d875: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d878: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d87e: jl 0x59d840
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d840;
  // 0x59d880: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59d881: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d882: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59d883: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59d884: add esp, 0x18c
  { uint32_t a=esp, b=0x18cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d88a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059d890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d890: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d891: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
L_0059d896:;
  // 0x59d896: cmp word ptr [esi], 0
  { uint32_t a=R16((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d89a: je 0x59d8a8
  if ((fa==fb)) goto L_0059d8a8;
  // 0x59d89c: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x59d89f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59d8a1: jne 0x59d8a8
  if ((fr!=0)) goto L_0059d8a8;
  // 0x59d8a3: call 0x59d3c0
  esp-=4; W32(esp,0x59d8a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059d8a8:;
  // 0x59d8a8: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d8ab: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d8b1: jl 0x59d896
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d896;
  // 0x59d8b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59d8b4: jmp 0x59ce40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ce40(c); return;
}

void F_0059d8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59d8c0: mov ecx, 0xbc9752
  ecx=(uint32_t)(0xbc9752u);
L_0059d8c5:;
  // 0x59d8c5: movsx eax, byte ptr [ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx)));
  // 0x59d8c8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59d8c9: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d8cc: jl 0x59d8d3
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d8d3;
  // 0x59d8ce: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0059d8d3:;
  // 0x59d8d3: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x59d8d5: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59d8d8: cmp ecx, 0xbc9a12
  { uint32_t a=ecx, b=0xbc9a12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d8de: jl 0x59d8c5
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d8c5;
  // 0x59d8e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59d8e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59d8e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59d8e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59d8e4: mov esi, 0xbc9752
  esi=(uint32_t)(0xbc9752u);
  // 0x59d8e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059d8f0:;
  // 0x59d8f0: call 0x497980
  esp-=4; W32(esp,0x59d8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d8f5: movsx ecx, word ptr [esi - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xfffffffeu)));
  // 0x59d8f9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d8fb: jne 0x59d900
  if ((fa!=fb)) goto L_0059d900;
  // 0x59d8fd: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
L_0059d900:;
  // 0x59d900: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d903: cmp esi, 0xbc9a12
  { uint32_t a=esi, b=0xbc9a12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d909: jl 0x59d8f0
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d8f0;
  // 0x59d90b: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x59d90d: call 0x60b330
  esp-=4; W32(esp,0x59d912u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d912: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d915: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d917: je 0x59d922
  if ((fr==0)) goto L_0059d922;
  // 0x59d919: call 0x4b8460
  esp-=4; W32(esp,0x59d91eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b8460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d91e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x59d920: jmp 0x59d92a
  goto L_0059d92a;
L_0059d922:;
  // 0x59d922: call 0x4b7210
  esp-=4; W32(esp,0x59d927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d927: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
L_0059d92a:;
  // 0x59d92a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d92c: je 0x59dba2
  if ((fr==0)) goto L_0059dba2;
L_0059d932:;
  // 0x59d932: cmp word ptr [ebx], 0
  { uint32_t a=R16((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d936: je 0x59dba2
  if ((fa==fb)) goto L_0059dba2;
  // 0x59d93c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59d93d: call 0x46fdb0
  esp-=4; W32(esp,0x59d942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d942: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d945: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59d947: je 0x59db99
  if ((fr==0)) goto L_0059db99;
  // 0x59d94d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59d94f: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
L_0059d954:;
  // 0x59d954: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x59d957: mov ax, word ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x59d95a: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d95d: jne 0x59d981
  if ((fa!=fb)) goto L_0059d981;
  // 0x59d95f: movsx dx, byte ptr [esi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x59d964: cmp word ptr [ebx + 0x14], dx
  { uint32_t a=R16((uint32_t)(ebx+0x14u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d968: je 0x59d98d
  if ((fa==fb)) goto L_0059d98d;
  // 0x59d96a: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d96e: je 0x59d981
  if ((fa==fb)) goto L_0059d981;
  // 0x59d970: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x59d973: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59d974: call 0x682fa0
  esp-=4; W32(esp,0x59d979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59d979: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59d97c: call 0x59d3c0
  esp-=4; W32(esp,0x59d981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059d981:;
  // 0x59d981: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59d984: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59d985: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d98b: jl 0x59d954
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d954;
L_0059d98d:;
  // 0x59d98d: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d990: je 0x59d9a1
  if ((fa==fb)) goto L_0059d9a1;
  // 0x59d992: imul edi, edi, 0x2c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x59d995: mov byte ptr [edi + 0xbc9752], 0
  W8((uint32_t)(edi+0xbc9752u),0x0u);
  // 0x59d99c: jmp 0x59db99
  goto L_0059db99;
L_0059d9a1:;
  // 0x59d9a1: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59d9a5: mov bp, word ptr [ebx]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x59d9a8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59d9aa: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x59d9ad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0059d9b0:;
  // 0x59d9b0: mov cx, word ptr [eax - 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xffffffe0u)))&0xffffu);
  // 0x59d9b4: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d9b7: jne 0x59d9c8
  if ((fa!=fb)) goto L_0059d9c8;
  // 0x59d9b9: movsx di, byte ptr [eax - 0x1c]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xffffffe4u)))&0xffffu);
  // 0x59d9be: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d9c2: je 0x59daaf
  if ((fa==fb)) goto L_0059daaf;
L_0059d9c8:;
  // 0x59d9c8: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59d9cb: je 0x59daaf
  if ((fr==0)) goto L_0059daaf;
  // 0x59d9d1: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x59d9d4: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d9d7: jne 0x59d9e8
  if ((fa!=fb)) goto L_0059d9e8;
  // 0x59d9d9: movsx di, byte ptr [eax + 4]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x59d9de: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d9e2: je 0x59da95
  if ((fa==fb)) goto L_0059da95;
L_0059d9e8:;
  // 0x59d9e8: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59d9eb: je 0x59da95
  if ((fr==0)) goto L_0059da95;
  // 0x59d9f1: mov cx, word ptr [eax + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x20u)))&0xffffu);
  // 0x59d9f5: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59d9f8: jne 0x59da09
  if ((fa!=fb)) goto L_0059da09;
  // 0x59d9fa: movsx di, byte ptr [eax + 0x24]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x24u)))&0xffffu);
  // 0x59d9ff: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da03: je 0x59da98
  if ((fa==fb)) goto L_0059da98;
L_0059da09:;
  // 0x59da09: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59da0c: je 0x59da98
  if ((fr==0)) goto L_0059da98;
  // 0x59da12: mov cx, word ptr [eax + 0x40]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x40u)))&0xffffu);
  // 0x59da16: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da19: jne 0x59da26
  if ((fa!=fb)) goto L_0059da26;
  // 0x59da1b: movsx di, byte ptr [eax + 0x44]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x44u)))&0xffffu);
  // 0x59da20: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da24: je 0x59da9d
  if ((fa==fb)) goto L_0059da9d;
L_0059da26:;
  // 0x59da26: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59da29: je 0x59da9d
  if ((fr==0)) goto L_0059da9d;
  // 0x59da2b: mov cx, word ptr [eax + 0x60]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x60u)))&0xffffu);
  // 0x59da2f: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da32: jne 0x59da3f
  if ((fa!=fb)) goto L_0059da3f;
  // 0x59da34: movsx di, byte ptr [eax + 0x64]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x64u)))&0xffffu);
  // 0x59da39: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da3d: je 0x59daa2
  if ((fa==fb)) goto L_0059daa2;
L_0059da3f:;
  // 0x59da3f: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59da42: je 0x59daa2
  if ((fr==0)) goto L_0059daa2;
  // 0x59da44: mov cx, word ptr [eax + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x59da4b: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da4e: jne 0x59da5e
  if ((fa!=fb)) goto L_0059da5e;
  // 0x59da50: movsx di, byte ptr [eax + 0x84]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x84u)))&0xffffu);
  // 0x59da58: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da5c: je 0x59daa7
  if ((fa==fb)) goto L_0059daa7;
L_0059da5e:;
  // 0x59da5e: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59da61: je 0x59daa7
  if ((fr==0)) goto L_0059daa7;
  // 0x59da63: mov cx, word ptr [eax + 0xa0]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xa0u)))&0xffffu);
  // 0x59da6a: cmp cx, bp
  { uint32_t a=(ecx&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da6d: jne 0x59da7d
  if ((fa!=fb)) goto L_0059da7d;
  // 0x59da6f: movsx di, byte ptr [eax + 0xa4]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xa4u)))&0xffffu);
  // 0x59da77: cmp di, word ptr [ebx + 0x14]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da7b: je 0x59daac
  if ((fa==fb)) goto L_0059daac;
L_0059da7d:;
  // 0x59da7d: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59da80: je 0x59daac
  if ((fr==0)) goto L_0059daac;
  // 0x59da82: add edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59da85: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59da8a: cmp edx, 0x1c
  { uint32_t a=edx, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59da8d: jl 0x59d9b0
  if (((int32_t)fa<(int32_t)fb)) goto L_0059d9b0;
  // 0x59da93: jmp 0x59daaf
  goto L_0059daaf;
L_0059da95:;
  // 0x59da95: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59da96: jmp 0x59daaf
  goto L_0059daaf;
L_0059da98:;
  // 0x59da98: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59da9b: jmp 0x59daaf
  goto L_0059daaf;
L_0059da9d:;
  // 0x59da9d: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59daa0: jmp 0x59daaf
  goto L_0059daaf;
L_0059daa2:;
  // 0x59daa2: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59daa5: jmp 0x59daaf
  goto L_0059daaf;
L_0059daa7:;
  // 0x59daa7: add edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59daaa: jmp 0x59daaf
  goto L_0059daaf;
L_0059daac:;
  // 0x59daac: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0059daaf:;
  // 0x59daaf: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59dab2: cmp word ptr [edx + esi], 0
  { uint32_t a=R16((uint32_t)(edx+esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dab7: lea edi, [edx + esi]
  edi=(uint32_t)((uint32_t)(edx+esi));
  // 0x59daba: jne 0x59db99
  if ((fa!=fb)) goto L_0059db99;
  // 0x59dac0: mov eax, dword ptr [0x711188]
  eax=(uint32_t)(R32((uint32_t)(0x711188u)));
  // 0x59dac5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59dac7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59dac9: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59dacc: je 0x59daec
  if ((fr==0)) goto L_0059daec;
  // 0x59dace: mov edi, edi
  edi=(uint32_t)(edi);
L_0059dad0:;
  // 0x59dad0: cmp bp, ax
  { uint32_t a=(ebp&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dad3: jne 0x59dade
  if ((fa!=fb)) goto L_0059dade;
  // 0x59dad5: movsx edx, word ptr [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x14u)));
  // 0x59dad9: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dadb: je 0x59daec
  if ((fa==fb)) goto L_0059daec;
  // 0x59dadd: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0059dade:;
  // 0x59dade: mov ax, word ptr [esi*8 + 0x711190]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*8u+0x711190u)))&0xffffu);
  // 0x59dae6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59dae7: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59daea: jne 0x59dad0
  if ((fr!=0)) goto L_0059dad0;
L_0059daec:;
  // 0x59daec: mov word ptr [edi], bp
  W16((uint32_t)(edi),(ebp&0xffffu));
  // 0x59daef: mov al, byte ptr [ebx + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x14u)))&0xffu);
  // 0x59daf2: mov byte ptr [edi + 4], al
  W8((uint32_t)(edi+0x4u),(eax&0xffu));
  // 0x59daf5: mov word ptr [edi + 2], si
  W16((uint32_t)(edi+0x2u),(esi&0xffffu));
  // 0x59daf9: movsx eax, word ptr [esi*8 + 0x71118a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*8u+0x71118au)));
  // 0x59db01: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59db08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59db0a: je 0x59db26
  if ((fr==0)) goto L_0059db26;
  // 0x59db0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59db0d: call 0x5fffc0
  esp-=4; W32(esp,0x59db12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59db12: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59db17: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59db18: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59db1e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59db20: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59db23: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059db26:;
  // 0x59db26: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x59db29: mov ax, word ptr [esi*8 + 0x71118c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*8u+0x71118cu)))&0xffffu);
  // 0x59db31: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59db34: je 0x59db61
  if ((fr==0)) goto L_0059db61;
  // 0x59db36: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59db39: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59db40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59db42: je 0x59db5e
  if ((fr==0)) goto L_0059db5e;
  // 0x59db44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59db45: call 0x5fffc0
  esp-=4; W32(esp,0x59db4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59db4a: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59db4f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59db50: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59db56: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59db58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59db5b: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059db5e:;
  // 0x59db5e: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
L_0059db61:;
  // 0x59db61: mov si, word ptr [esi*8 + 0x71118e]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*8u+0x71118eu)))&0xffffu);
  // 0x59db69: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59db6c: je 0x59db99
  if ((fr==0)) goto L_0059db99;
  // 0x59db6e: movsx eax, si
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x59db71: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59db78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59db7a: je 0x59db96
  if ((fr==0)) goto L_0059db96;
  // 0x59db7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59db7d: call 0x5fffc0
  esp-=4; W32(esp,0x59db82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59db82: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59db87: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59db88: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59db8e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59db90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59db93: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059db96:;
  // 0x59db96: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
L_0059db99:;
  // 0x59db99: add ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59db9c: jne 0x59d932
  if (!zf) goto L_0059d932;
L_0059dba2:;
  // 0x59dba2: call 0x4973a0
  esp-=4; W32(esp,0x59dba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dba7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59dba9: je 0x59dcf4
  if ((fr==0)) goto L_0059dcf4;
  // 0x59dbaf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59dbb1: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
L_0059dbb6:;
  // 0x59dbb6: call 0x497980
  esp-=4; W32(esp,0x59dbbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dbbb: movsx ecx, word ptr [esi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x59dbbe: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dbc0: je 0x59dbce
  if ((fa==fb)) goto L_0059dbce;
  // 0x59dbc2: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59dbc5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59dbc6: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dbcc: jl 0x59dbb6
  if (((int32_t)fa<(int32_t)fb)) goto L_0059dbb6;
L_0059dbce:;
  // 0x59dbce: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dbd1: je 0x59dbe2
  if ((fa==fb)) goto L_0059dbe2;
  // 0x59dbd3: imul edi, edi, 0x2c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x59dbd6: mov byte ptr [edi + 0xbc9752], 0
  W8((uint32_t)(edi+0xbc9752u),0x0u);
  // 0x59dbdd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59dbde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59dbdf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59dbe0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59dbe1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059dbe2:;
  // 0x59dbe2: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59dbe4: cmp word ptr [0x711188], bp
  { uint32_t a=R16((uint32_t)(0x711188u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dbeb: je 0x59dc0c
  if ((fa==fb)) goto L_0059dc0c;
  // 0x59dbed: mov edi, 0x711188
  edi=(uint32_t)(0x711188u);
  // 0x59dbf2: mov esi, edi
  esi=(uint32_t)(edi);
L_0059dbf4:;
  // 0x59dbf4: call 0x497980
  esp-=4; W32(esp,0x59dbf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dbf9: movsx edx, word ptr [edi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x59dbfc: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dbfe: je 0x59dc0c
  if ((fa==fb)) goto L_0059dc0c;
  // 0x59dc00: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59dc03: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59dc04: cmp word ptr [esi], 0
  { uint32_t a=R16((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc08: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x59dc0a: jne 0x59dbf4
  if ((fa!=fb)) goto L_0059dbf4;
L_0059dc0c:;
  // 0x59dc0c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59dc10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59dc12: lea ecx, [edx + 0x40]
  ecx=(uint32_t)((uint32_t)(edx+0x40u));
L_0059dc15:;
  // 0x59dc15: cmp word ptr [ecx - 0x40], 0
  { uint32_t a=R16((uint32_t)(ecx+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc1a: je 0x59dc72
  if ((fa==fb)) goto L_0059dc72;
  // 0x59dc1c: cmp word ptr [ecx - 0x20], 0
  { uint32_t a=R16((uint32_t)(ecx+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc21: je 0x59dc58
  if ((fa==fb)) goto L_0059dc58;
  // 0x59dc23: cmp word ptr [ecx], 0
  { uint32_t a=R16((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc27: je 0x59dc5b
  if ((fa==fb)) goto L_0059dc5b;
  // 0x59dc29: cmp word ptr [ecx + 0x20], 0
  { uint32_t a=R16((uint32_t)(ecx+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc2e: je 0x59dc60
  if ((fa==fb)) goto L_0059dc60;
  // 0x59dc30: cmp word ptr [ecx + 0x40], 0
  { uint32_t a=R16((uint32_t)(ecx+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc35: je 0x59dc65
  if ((fa==fb)) goto L_0059dc65;
  // 0x59dc37: cmp word ptr [ecx + 0x60], 0
  { uint32_t a=R16((uint32_t)(ecx+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc3c: je 0x59dc6a
  if ((fa==fb)) goto L_0059dc6a;
  // 0x59dc3e: cmp word ptr [ecx + 0x80], 0
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc46: je 0x59dc6f
  if ((fa==fb)) goto L_0059dc6f;
  // 0x59dc48: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dc4b: add ecx, 0xe0
  { uint32_t a=ecx, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59dc51: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dc54: jl 0x59dc15
  if (((int32_t)fa<(int32_t)fb)) goto L_0059dc15;
  // 0x59dc56: jmp 0x59dc72
  goto L_0059dc72;
L_0059dc58:;
  // 0x59dc58: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59dc59: jmp 0x59dc72
  goto L_0059dc72;
L_0059dc5b:;
  // 0x59dc5b: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dc5e: jmp 0x59dc72
  goto L_0059dc72;
L_0059dc60:;
  // 0x59dc60: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dc63: jmp 0x59dc72
  goto L_0059dc72;
L_0059dc65:;
  // 0x59dc65: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dc68: jmp 0x59dc72
  goto L_0059dc72;
L_0059dc6a:;
  // 0x59dc6a: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dc6d: jmp 0x59dc72
  goto L_0059dc72;
L_0059dc6f:;
  // 0x59dc6f: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0059dc72:;
  // 0x59dc72: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59dc75: lea esi, [eax + edx]
  esi=(uint32_t)((uint32_t)(eax+edx));
  // 0x59dc78: call 0x497980
  esp-=4; W32(esp,0x59dc7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dc7d: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x59dc80: mov word ptr [esi + 2], bp
  W16((uint32_t)(esi+0x2u),(ebp&0xffffu));
  // 0x59dc84: movsx eax, word ptr [ebp*8 + 0x71118a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp*8u+0x71118au)));
  // 0x59dc8c: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59dc93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59dc95: je 0x59dcb1
  if ((fr==0)) goto L_0059dcb1;
  // 0x59dc97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59dc98: call 0x5fffc0
  esp-=4; W32(esp,0x59dc9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dc9d: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dca2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59dca3: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59dca9: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dcab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59dcae: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059dcb1:;
  // 0x59dcb1: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x59dcb4: mov ax, word ptr [ebp*8 + 0x71118e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp*8u+0x71118eu)))&0xffffu);
  // 0x59dcbc: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59dcbf: je 0x59dcf4
  if ((fr==0)) goto L_0059dcf4;
  // 0x59dcc1: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59dcc4: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59dccb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59dccd: jne 0x59dcd7
  if ((fr!=0)) goto L_0059dcd7;
  // 0x59dccf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59dcd0: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x59dcd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59dcd4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59dcd5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59dcd6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059dcd7:;
  // 0x59dcd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59dcd8: call 0x5fffc0
  esp-=4; W32(esp,0x59dcddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dcdd: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dce2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59dce3: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59dce9: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dceb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59dcee: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59dcf1: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
L_0059dcf4:;
  // 0x59dcf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59dcf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59dcf6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59dcf7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59dcf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059dd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59dd00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59dd01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59dd02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59dd03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59dd04: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59dd06: cmp word ptr [0x711710], di
  { uint32_t a=R16((uint32_t)(0x711710u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd0d: je 0x59dd30
  if ((fa==fb)) goto L_0059dd30;
  // 0x59dd0f: mov ebp, 0x711710
  ebp=(uint32_t)(0x711710u);
  // 0x59dd14: mov esi, ebp
  esi=(uint32_t)(ebp);
L_0059dd16:;
  // 0x59dd16: call 0x60c5b0
  esp-=4; W32(esp,0x59dd1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dd1b: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59dd1e: cmp word ptr [ebp], ax
  { uint32_t a=R16((uint32_t)(ebp)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd22: je 0x59dd30
  if ((fa==fb)) goto L_0059dd30;
  // 0x59dd24: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59dd27: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59dd28: cmp word ptr [esi], 0
  { uint32_t a=R16((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd2c: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x59dd2e: jne 0x59dd16
  if ((fa!=fb)) goto L_0059dd16;
L_0059dd30:;
  // 0x59dd30: mov eax, dword ptr [0x711188]
  eax=(uint32_t)(R32((uint32_t)(0x711188u)));
  // 0x59dd35: movsx esi, word ptr [edi*8 + 0x711716]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi*8u+0x711716u)));
  // 0x59dd3d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59dd3f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59dd41: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59dd44: je 0x59dd6e
  if ((fr==0)) goto L_0059dd6e;
  // 0x59dd46: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0059dd48:;
  // 0x59dd48: cmp ax, 0x180
  { uint32_t a=(eax&0xffffu), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd4c: jne 0x59dd5a
  if ((fa!=fb)) goto L_0059dd5a;
  // 0x59dd4e: movsx ecx, word ptr [ecx + 0x71118a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x71118au)));
  // 0x59dd55: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd57: je 0x59dd6e
  if ((fa==fb)) goto L_0059dd6e;
  // 0x59dd59: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0059dd5a:;
  // 0x59dd5a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59dd5b: lea ecx, [edx*8]
  ecx=(uint32_t)((uint32_t)(edx*8u));
  // 0x59dd62: mov ax, word ptr [ecx + 0x711188]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x711188u)))&0xffffu);
  // 0x59dd69: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59dd6c: jne 0x59dd48
  if ((fr!=0)) goto L_0059dd48;
L_0059dd6e:;
  // 0x59dd6e: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x59dd70: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59dd72: mov esi, 0xbc9750
  esi=(uint32_t)(0xbc9750u);
L_0059dd77:;
  // 0x59dd77: cmp word ptr [esi], 0x180
  { uint32_t a=R16((uint32_t)(esi)), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd7c: jne 0x59dd98
  if ((fa!=fb)) goto L_0059dd98;
  // 0x59dd7e: movsx edx, byte ptr [esi + 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x4u)));
  // 0x59dd82: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dd84: je 0x59ddf3
  if ((fa==fb)) goto L_0059ddf3;
  // 0x59dd86: push 0x180
  { uint32_t v=0x180u; esp-=4; W32(esp,v); }
  // 0x59dd8b: call 0x682fa0
  esp-=4; W32(esp,0x59dd90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dd90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59dd93: call 0x59d3c0
  esp-=4; W32(esp,0x59dd98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059dd98:;
  // 0x59dd98: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59dd9b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59dd9c: cmp esi, 0xbc9a10
  { uint32_t a=esi, b=0xbc9a10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dda2: jl 0x59dd77
  if (((int32_t)fa<(int32_t)fb)) goto L_0059dd77;
L_0059dda4:;
  // 0x59dda4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59dda8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59ddaa: lea ecx, [edx + 0x40]
  ecx=(uint32_t)((uint32_t)(edx+0x40u));
  // 0x59ddad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0059ddb0:;
  // 0x59ddb0: cmp word ptr [ecx - 0x40], 0
  { uint32_t a=R16((uint32_t)(ecx+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddb5: je 0x59de1e
  if ((fa==fb)) goto L_0059de1e;
  // 0x59ddb7: cmp word ptr [ecx - 0x20], 0
  { uint32_t a=R16((uint32_t)(ecx+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddbc: je 0x59de04
  if ((fa==fb)) goto L_0059de04;
  // 0x59ddbe: cmp word ptr [ecx], 0
  { uint32_t a=R16((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddc2: je 0x59de07
  if ((fa==fb)) goto L_0059de07;
  // 0x59ddc4: cmp word ptr [ecx + 0x20], 0
  { uint32_t a=R16((uint32_t)(ecx+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddc9: je 0x59de0c
  if ((fa==fb)) goto L_0059de0c;
  // 0x59ddcb: cmp word ptr [ecx + 0x40], 0
  { uint32_t a=R16((uint32_t)(ecx+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddd0: je 0x59de11
  if ((fa==fb)) goto L_0059de11;
  // 0x59ddd2: cmp word ptr [ecx + 0x60], 0
  { uint32_t a=R16((uint32_t)(ecx+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddd7: je 0x59de16
  if ((fa==fb)) goto L_0059de16;
  // 0x59ddd9: cmp word ptr [ecx + 0x80], 0
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dde1: je 0x59de1b
  if ((fa==fb)) goto L_0059de1b;
  // 0x59dde3: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dde6: add ecx, 0xe0
  { uint32_t a=ecx, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59ddec: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddef: jl 0x59ddb0
  if (((int32_t)fa<(int32_t)fb)) goto L_0059ddb0;
  // 0x59ddf1: jmp 0x59de1e
  goto L_0059de1e;
L_0059ddf3:;
  // 0x59ddf3: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ddf6: jge 0x59dda4
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059dda4;
  // 0x59ddf8: imul edi, edi, 0x2c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x59ddfb: mov byte ptr [edi + 0xbc9752], 0
  W8((uint32_t)(edi+0xbc9752u),0x0u);
  // 0x59de02: jmp 0x59de60
  goto L_0059de60;
L_0059de04:;
  // 0x59de04: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59de05: jmp 0x59de1e
  goto L_0059de1e;
L_0059de07:;
  // 0x59de07: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de0a: jmp 0x59de1e
  goto L_0059de1e;
L_0059de0c:;
  // 0x59de0c: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de0f: jmp 0x59de1e
  goto L_0059de1e;
L_0059de11:;
  // 0x59de11: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de14: jmp 0x59de1e
  goto L_0059de1e;
L_0059de16:;
  // 0x59de16: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de19: jmp 0x59de1e
  goto L_0059de1e;
L_0059de1b:;
  // 0x59de1b: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0059de1e:;
  // 0x59de1e: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59de21: lea esi, [eax + edx]
  esi=(uint32_t)((uint32_t)(eax+edx));
  // 0x59de24: mov word ptr [esi], 0x180
  W16((uint32_t)(esi),0x180u);
  // 0x59de29: mov byte ptr [esi + 4], bl
  W8((uint32_t)(esi+0x4u),(ebx&0xffu));
  // 0x59de2c: mov word ptr [esi + 2], bp
  W16((uint32_t)(esi+0x2u),(ebp&0xffffu));
  // 0x59de30: movsx eax, word ptr [ebp*8 + 0x71118a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp*8u+0x71118au)));
  // 0x59de38: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59de3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59de41: je 0x59de5d
  if ((fr==0)) goto L_0059de5d;
  // 0x59de43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59de44: call 0x5fffc0
  esp-=4; W32(esp,0x59de49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59de49: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de4e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59de4f: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59de55: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de57: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59de5a: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0059de5d:;
  // 0x59de5d: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_0059de60:;
  // 0x59de60: call 0x497980
  esp-=4; W32(esp,0x59de65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59de65: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59de6a: je 0x59e00c
  if ((fa==fb)) goto L_0059e00c;
  // 0x59de70: call 0x497980
  esp-=4; W32(esp,0x59de75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59de75: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59de7a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59de7c: mov ecx, 0xbc977c
  ecx=(uint32_t)(0xbc977cu);
L_0059de81:;
  // 0x59de81: movsx esi, word ptr [ecx - 0x2c]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xffffffd4u)));
  // 0x59de85: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59de87: je 0x59df96
  if ((fa==fb)) goto L_0059df96;
  // 0x59de8d: movsx esi, word ptr [ecx]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x59de90: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59de92: je 0x59df77
  if ((fa==fb)) goto L_0059df77;
  // 0x59de98: movsx esi, word ptr [ecx + 0x2c]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2cu)));
  // 0x59de9c: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59de9e: je 0x59df7a
  if ((fa==fb)) goto L_0059df7a;
  // 0x59dea4: movsx esi, word ptr [ecx + 0x58]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x58u)));
  // 0x59dea8: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59deaa: je 0x59df7f
  if ((fa==fb)) goto L_0059df7f;
  // 0x59deb0: movsx esi, word ptr [ecx + 0x84]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x84u)));
  // 0x59deb7: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59deb9: je 0x59df84
  if ((fa==fb)) goto L_0059df84;
  // 0x59debf: movsx esi, word ptr [ecx + 0xb0]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xb0u)));
  // 0x59dec6: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dec8: je 0x59df89
  if ((fa==fb)) goto L_0059df89;
  // 0x59dece: movsx esi, word ptr [ecx + 0xdc]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xdcu)));
  // 0x59ded5: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59ded7: je 0x59df8e
  if ((fa==fb)) goto L_0059df8e;
  // 0x59dedd: movsx esi, word ptr [ecx + 0x108]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x108u)));
  // 0x59dee4: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59dee6: je 0x59df93
  if ((fa==fb)) goto L_0059df93;
  // 0x59deec: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59def2: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59def5: cmp ecx, 0xbc9a3c
  { uint32_t a=ecx, b=0xbc9a3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59defb: jl 0x59de81
  if (((int32_t)fa<(int32_t)fb)) goto L_0059de81;
L_0059defd:;
  // 0x59defd: mov ecx, dword ptr [0x711188]
  ecx=(uint32_t)(R32((uint32_t)(0x711188u)));
  // 0x59df03: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59df05: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59df08: je 0x59df25
  if ((fr==0)) goto L_0059df25;
  // 0x59df0a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0059df10:;
  // 0x59df10: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x59df13: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df15: je 0x59df25
  if ((fa==fb)) goto L_0059df25;
  // 0x59df17: mov cx, word ptr [edi*8 + 0x711190]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi*8u+0x711190u)))&0xffffu);
  // 0x59df1f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59df20: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x59df23: jne 0x59df10
  if ((fr!=0)) goto L_0059df10;
L_0059df25:;
  // 0x59df25: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59df29: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59df2b: lea edx, [esi + 0x40]
  edx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x59df2e: mov edi, edi
  edi=(uint32_t)(edi);
L_0059df30:;
  // 0x59df30: cmp word ptr [edx - 0x40], 0
  { uint32_t a=R16((uint32_t)(edx+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df35: je 0x59dfc8
  if ((fa==fb)) goto L_0059dfc8;
  // 0x59df3b: cmp word ptr [edx - 0x20], 0
  { uint32_t a=R16((uint32_t)(edx+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df40: je 0x59dfae
  if ((fa==fb)) goto L_0059dfae;
  // 0x59df42: cmp word ptr [edx], 0
  { uint32_t a=R16((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df46: je 0x59dfb1
  if ((fa==fb)) goto L_0059dfb1;
  // 0x59df48: cmp word ptr [edx + 0x20], 0
  { uint32_t a=R16((uint32_t)(edx+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df4d: je 0x59dfb6
  if ((fa==fb)) goto L_0059dfb6;
  // 0x59df4f: cmp word ptr [edx + 0x40], 0
  { uint32_t a=R16((uint32_t)(edx+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df54: je 0x59dfbb
  if ((fa==fb)) goto L_0059dfbb;
  // 0x59df56: cmp word ptr [edx + 0x60], 0
  { uint32_t a=R16((uint32_t)(edx+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df5b: je 0x59dfc0
  if ((fa==fb)) goto L_0059dfc0;
  // 0x59df5d: cmp word ptr [edx + 0x80], 0
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df65: je 0x59dfc5
  if ((fa==fb)) goto L_0059dfc5;
  // 0x59df67: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59df6a: add edx, 0xe0
  { uint32_t a=edx, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59df70: cmp ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df73: jl 0x59df30
  if (((int32_t)fa<(int32_t)fb)) goto L_0059df30;
  // 0x59df75: jmp 0x59dfc8
  goto L_0059dfc8;
L_0059df77:;
  // 0x59df77: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59df78: jmp 0x59df96
  goto L_0059df96;
L_0059df7a:;
  // 0x59df7a: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59df7d: jmp 0x59df96
  goto L_0059df96;
L_0059df7f:;
  // 0x59df7f: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59df82: jmp 0x59df96
  goto L_0059df96;
L_0059df84:;
  // 0x59df84: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59df87: jmp 0x59df96
  goto L_0059df96;
L_0059df89:;
  // 0x59df89: add edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59df8c: jmp 0x59df96
  goto L_0059df96;
L_0059df8e:;
  // 0x59df8e: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59df91: jmp 0x59df96
  goto L_0059df96;
L_0059df93:;
  // 0x59df93: add edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0059df96:;
  // 0x59df96: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59df99: jge 0x59defd
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059defd;
  // 0x59df9f: imul edx, edx, 0x2c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x59dfa2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59dfa3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59dfa4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59dfa5: mov byte ptr [edx + 0xbc9752], 0
  W8((uint32_t)(edx+0xbc9752u),0x0u);
  // 0x59dfac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59dfad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059dfae:;
  // 0x59dfae: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59dfaf: jmp 0x59dfc8
  goto L_0059dfc8;
L_0059dfb1:;
  // 0x59dfb1: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59dfb4: jmp 0x59dfc8
  goto L_0059dfc8;
L_0059dfb6:;
  // 0x59dfb6: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59dfb9: jmp 0x59dfc8
  goto L_0059dfc8;
L_0059dfbb:;
  // 0x59dfbb: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59dfbe: jmp 0x59dfc8
  goto L_0059dfc8;
L_0059dfc0:;
  // 0x59dfc0: add ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59dfc3: jmp 0x59dfc8
  goto L_0059dfc8;
L_0059dfc5:;
  // 0x59dfc5: add ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0059dfc8:;
  // 0x59dfc8: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59dfcb: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59dfcd: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x59dfd0: mov word ptr [esi + 2], di
  W16((uint32_t)(esi+0x2u),(edi&0xffffu));
  // 0x59dfd4: movsx eax, word ptr [edi*8 + 0x71118a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi*8u+0x71118au)));
  // 0x59dfdc: mov eax, dword ptr [eax*4 + 0x710c90]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x710c90u)));
  // 0x59dfe3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59dfe5: jne 0x59dfef
  if ((fr!=0)) goto L_0059dfef;
  // 0x59dfe7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59dfe8: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x59dfeb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59dfec: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59dfed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59dfee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059dfef:;
  // 0x59dfef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59dff0: call 0x5fffc0
  esp-=4; W32(esp,0x59dff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59dff5: add eax, 0x1fff
  { uint32_t a=eax, b=0x1fffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59dffa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59dffb: and edx, 0x1fff
  { uint32_t r=edx&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59e001: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59e003: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e006: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59e009: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_0059e00c:;
  // 0x59e00c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59e00d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e00e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59e00f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59e010: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e020: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59e021: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59e024: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59e026: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x59e02b: mov ecx, 0xbc9752
  ecx=(uint32_t)(0xbc9752u);
  // 0x59e030: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0059e031:;
  // 0x59e031: cmp word ptr [ecx - 2], 0
  { uint32_t a=R16((uint32_t)(ecx+0xfffffffeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e036: je 0x59e044
  if ((fa==fb)) goto L_0059e044;
  // 0x59e038: movsx edi, byte ptr [ecx]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx)));
  // 0x59e03b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e03d: jle 0x59e044
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e044;
  // 0x59e03f: lea esi, [edx - 2]
  esi=(uint32_t)((uint32_t)(edx+0xfffffffeu));
  // 0x59e042: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e044:;
  // 0x59e044: cmp word ptr [ecx + 0x2a], 0
  { uint32_t a=R16((uint32_t)(ecx+0x2au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e049: je 0x59e058
  if ((fa==fb)) goto L_0059e058;
  // 0x59e04b: movsx edi, byte ptr [ecx + 0x2c]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x2cu)));
  // 0x59e04f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e051: jle 0x59e058
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e058;
  // 0x59e053: lea esi, [edx - 1]
  esi=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x59e056: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e058:;
  // 0x59e058: cmp word ptr [ecx + 0x56], 0
  { uint32_t a=R16((uint32_t)(ecx+0x56u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e05d: je 0x59e06b
  if ((fa==fb)) goto L_0059e06b;
  // 0x59e05f: movsx edi, byte ptr [ecx + 0x58]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x58u)));
  // 0x59e063: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e065: jle 0x59e06b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e06b;
  // 0x59e067: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x59e069: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e06b:;
  // 0x59e06b: cmp word ptr [ecx + 0x82], 0
  { uint32_t a=R16((uint32_t)(ecx+0x82u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e073: je 0x59e085
  if ((fa==fb)) goto L_0059e085;
  // 0x59e075: movsx edi, byte ptr [ecx + 0x84]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x84u)));
  // 0x59e07c: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e07e: jle 0x59e085
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e085;
  // 0x59e080: lea esi, [edx + 1]
  esi=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x59e083: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e085:;
  // 0x59e085: cmp word ptr [ecx + 0xae], 0
  { uint32_t a=R16((uint32_t)(ecx+0xaeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e08d: je 0x59e09f
  if ((fa==fb)) goto L_0059e09f;
  // 0x59e08f: movsx edi, byte ptr [ecx + 0xb0]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0xb0u)));
  // 0x59e096: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e098: jle 0x59e09f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e09f;
  // 0x59e09a: lea esi, [edx + 2]
  esi=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x59e09d: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e09f:;
  // 0x59e09f: cmp word ptr [ecx + 0xda], 0
  { uint32_t a=R16((uint32_t)(ecx+0xdau)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0a7: je 0x59e0b9
  if ((fa==fb)) goto L_0059e0b9;
  // 0x59e0a9: movsx edi, byte ptr [ecx + 0xdc]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0xdcu)));
  // 0x59e0b0: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0b2: jle 0x59e0b9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e0b9;
  // 0x59e0b4: lea esi, [edx + 3]
  esi=(uint32_t)((uint32_t)(edx+0x3u));
  // 0x59e0b7: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e0b9:;
  // 0x59e0b9: cmp word ptr [ecx + 0x106], 0
  { uint32_t a=R16((uint32_t)(ecx+0x106u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0c1: je 0x59e0d3
  if ((fa==fb)) goto L_0059e0d3;
  // 0x59e0c3: movsx edi, byte ptr [ecx + 0x108]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x108u)));
  // 0x59e0ca: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0cc: jle 0x59e0d3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e0d3;
  // 0x59e0ce: lea esi, [edx + 4]
  esi=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x59e0d1: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e0d3:;
  // 0x59e0d3: cmp word ptr [ecx + 0x132], 0
  { uint32_t a=R16((uint32_t)(ecx+0x132u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0db: je 0x59e0ed
  if ((fa==fb)) goto L_0059e0ed;
  // 0x59e0dd: movsx edi, byte ptr [ecx + 0x134]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x134u)));
  // 0x59e0e4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0e6: jle 0x59e0ed
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059e0ed;
  // 0x59e0e8: lea esi, [edx + 5]
  esi=(uint32_t)((uint32_t)(edx+0x5u));
  // 0x59e0eb: mov eax, edi
  eax=(uint32_t)(edi);
L_0059e0ed:;
  // 0x59e0ed: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59e0f0: lea edi, [edx - 2]
  edi=(uint32_t)((uint32_t)(edx+0xfffffffeu));
  // 0x59e0f3: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e0f9: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e0fc: jl 0x59e031
  if (((int32_t)fa<(int32_t)fb)) goto L_0059e031;
  // 0x59e102: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e105: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59e106: jne 0x59e10c
  if ((fa!=fb)) goto L_0059e10c;
  // 0x59e108: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59e10a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e10b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059e10c:;
  // 0x59e10c: imul esi, esi, 0x2c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x59e10f: mov ax, word ptr [esi + 0xbc9750]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xbc9750u)))&0xffffu);
  // 0x59e116: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e11a: lea esi, [esi + 0xbc9750]
  esi=(uint32_t)((uint32_t)(esi+0xbc9750u));
  // 0x59e120: je 0x59e12e
  if ((fa==fb)) goto L_0059e12e;
  // 0x59e122: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x59e125: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59e126: call 0x682fa0
  esp-=4; W32(esp,0x59e12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e12b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059e12e:;
  // 0x59e12e: call 0x59d3c0
  esp-=4; W32(esp,0x59e133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e133: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59e138: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e139: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e140: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59e141: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59e142: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59e143: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59e144: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59e145: jmp 0x59e150
  goto L_0059e150;
L_0059e150:;
  // 0x59e150: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x59e154: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x59e15c: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59e15f: nop 
L_0059e160:;
  // 0x59e160: cmp dword ptr [esp + 0x10], 0x1c
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e165: jge 0x59e332
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059e332;
  // 0x59e16b: cmp word ptr [edi - 4], 0
  { uint32_t a=R16((uint32_t)(edi+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e170: je 0x59e318
  if ((fa==fb)) goto L_0059e318;
  // 0x59e176: movsx ebx, word ptr [edi - 2]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0xfffffffeu)));
  // 0x59e17a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59e17c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059e180:;
  // 0x59e180: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x59e182: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59e183: je 0x59e1a2
  if (zf) goto L_0059e1a2;
  // 0x59e185: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59e186: je 0x59e195
  if (zf) goto L_0059e195;
  // 0x59e188: movsx eax, word ptr [ebx*8 + 0x71118a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx*8u+0x71118au)));
  // 0x59e190: mov esi, dword ptr [edi + 8]
  esi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x59e193: jmp 0x59e1ad
  goto L_0059e1ad;
L_0059e195:;
  // 0x59e195: movsx eax, word ptr [ebx*8 + 0x71118e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx*8u+0x71118eu)));
  // 0x59e19d: mov esi, dword ptr [edi + 0x18]
  esi=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x59e1a0: jmp 0x59e1ad
  goto L_0059e1ad;
L_0059e1a2:;
  // 0x59e1a2: movsx eax, word ptr [ebx*8 + 0x71118c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx*8u+0x71118cu)));
  // 0x59e1aa: mov esi, dword ptr [edi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(edi+0x10u)));
L_0059e1ad:;
  // 0x59e1ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e1af: je 0x59e1f2
  if ((fr==0)) goto L_0059e1f2;
  // 0x59e1b1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59e1b3: call 0x59cd50
  esp-=4; W32(esp,0x59e1b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e1b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e1ba: jne 0x59e1d8
  if ((fr!=0)) goto L_0059e1d8;
  // 0x59e1bc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0059e1c0:;
  // 0x59e1c0: call 0x59e020
  esp-=4; W32(esp,0x59e1c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e1c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e1c7: je 0x59e324
  if ((fr==0)) goto L_0059e324;
  // 0x59e1cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59e1cf: call 0x59cd50
  esp-=4; W32(esp,0x59e1d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e1d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e1d6: je 0x59e1c0
  if ((fr==0)) goto L_0059e1c0;
L_0059e1d8:;
  // 0x59e1d8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x59e1da: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e1dd: je 0x59e1ef
  if ((fa==fb)) goto L_0059e1ef;
  // 0x59e1df: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59e1e0: je 0x59e1ea
  if (zf) goto L_0059e1ea;
  // 0x59e1e2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59e1e3: jne 0x59e1f2
  if (!zf) goto L_0059e1f2;
  // 0x59e1e5: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x59e1e8: jmp 0x59e1f2
  goto L_0059e1f2;
L_0059e1ea:;
  // 0x59e1ea: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x59e1ed: jmp 0x59e1f2
  goto L_0059e1f2;
L_0059e1ef:;
  // 0x59e1ef: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
L_0059e1f2:;
  // 0x59e1f2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x59e1f3: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e1f6: jl 0x59e180
  if (((int32_t)fa<(int32_t)fb)) goto L_0059e180;
  // 0x59e1f8: jmp 0x59e200
  goto L_0059e200;
L_0059e200:;
  // 0x59e200: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59e202: mov eax, 0xbc977c
  eax=(uint32_t)(0xbc977cu);
L_0059e207:;
  // 0x59e207: cmp word ptr [eax - 0x2c], 0
  { uint32_t a=R16((uint32_t)(eax+0xffffffd4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e20c: je 0x59e27a
  if ((fa==fb)) goto L_0059e27a;
  // 0x59e20e: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e212: je 0x59e25b
  if ((fa==fb)) goto L_0059e25b;
  // 0x59e214: cmp word ptr [eax + 0x2c], 0
  { uint32_t a=R16((uint32_t)(eax+0x2cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e219: je 0x59e25e
  if ((fa==fb)) goto L_0059e25e;
  // 0x59e21b: cmp word ptr [eax + 0x58], 0
  { uint32_t a=R16((uint32_t)(eax+0x58u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e220: je 0x59e263
  if ((fa==fb)) goto L_0059e263;
  // 0x59e222: cmp word ptr [eax + 0x84], 0
  { uint32_t a=R16((uint32_t)(eax+0x84u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e22a: je 0x59e268
  if ((fa==fb)) goto L_0059e268;
  // 0x59e22c: cmp word ptr [eax + 0xb0], 0
  { uint32_t a=R16((uint32_t)(eax+0xb0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e234: je 0x59e26d
  if ((fa==fb)) goto L_0059e26d;
  // 0x59e236: cmp word ptr [eax + 0xdc], 0
  { uint32_t a=R16((uint32_t)(eax+0xdcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e23e: je 0x59e272
  if ((fa==fb)) goto L_0059e272;
  // 0x59e240: cmp word ptr [eax + 0x108], 0
  { uint32_t a=R16((uint32_t)(eax+0x108u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e248: je 0x59e277
  if ((fa==fb)) goto L_0059e277;
  // 0x59e24a: add eax, 0x160
  { uint32_t a=eax, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59e24f: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e252: cmp eax, 0xbc9a3c
  { uint32_t a=eax, b=0xbc9a3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e257: jl 0x59e207
  if (((int32_t)fa<(int32_t)fb)) goto L_0059e207;
  // 0x59e259: jmp 0x59e27a
  goto L_0059e27a;
L_0059e25b:;
  // 0x59e25b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59e25c: jmp 0x59e27a
  goto L_0059e27a;
L_0059e25e:;
  // 0x59e25e: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e261: jmp 0x59e27a
  goto L_0059e27a;
L_0059e263:;
  // 0x59e263: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e266: jmp 0x59e27a
  goto L_0059e27a;
L_0059e268:;
  // 0x59e268: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e26b: jmp 0x59e27a
  goto L_0059e27a;
L_0059e26d:;
  // 0x59e26d: add ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e270: jmp 0x59e27a
  goto L_0059e27a;
L_0059e272:;
  // 0x59e272: add ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59e275: jmp 0x59e27a
  goto L_0059e27a;
L_0059e277:;
  // 0x59e277: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0059e27a:;
  // 0x59e27a: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e27d: jne 0x59e289
  if ((fa!=fb)) goto L_0059e289;
  // 0x59e27f: call 0x59e020
  esp-=4; W32(esp,0x59e284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e284: jmp 0x59e200
  goto L_0059e200;
L_0059e289:;
  // 0x59e289: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x59e28b: mov cx, word ptr [edi - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xfffffffcu)))&0xffffu);
  // 0x59e28f: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x59e292: mov word ptr [eax + 0xbc9750], cx
  W16((uint32_t)(eax+0xbc9750u),(ecx&0xffffu));
  // 0x59e299: mov dl, byte ptr [edi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x59e29b: mov cx, word ptr [ebx*8 + 0x71118a]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx*8u+0x71118au)))&0xffffu);
  // 0x59e2a3: mov byte ptr [eax + 0xbc9754], dl
  W8((uint32_t)(eax+0xbc9754u),(edx&0xffu));
  // 0x59e2a9: mov word ptr [eax + 0xbc9758], cx
  W16((uint32_t)(eax+0xbc9758u),(ecx&0xffffu));
  // 0x59e2b0: mov byte ptr [eax + 0xbc9752], 0
  W8((uint32_t)(eax+0xbc9752u),0x0u);
  // 0x59e2b7: mov byte ptr [eax + 0xbc9753], 0
  W8((uint32_t)(eax+0xbc9753u),0x0u);
  // 0x59e2be: mov dx, word ptr [edi + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x8u)))&0xffffu);
  // 0x59e2c2: mov word ptr [eax + 0xbc975a], dx
  W16((uint32_t)(eax+0xbc975au),(edx&0xffffu));
  // 0x59e2c9: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x59e2cc: mov dx, word ptr [ebx*8 + 0x71118c]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx*8u+0x71118cu)))&0xffffu);
  // 0x59e2d4: mov dword ptr [eax + 0xbc975c], ecx
  W32((uint32_t)(eax+0xbc975cu),ecx);
  // 0x59e2da: mov word ptr [eax + 0xbc9764], dx
  W16((uint32_t)(eax+0xbc9764u),(edx&0xffffu));
  // 0x59e2e1: mov cx, word ptr [edi + 0x10]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x10u)))&0xffffu);
  // 0x59e2e5: mov word ptr [eax + 0xbc9766], cx
  W16((uint32_t)(eax+0xbc9766u),(ecx&0xffffu));
  // 0x59e2ec: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x59e2ef: mov cx, word ptr [ebx*8 + 0x71118e]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx*8u+0x71118eu)))&0xffffu);
  // 0x59e2f7: mov dword ptr [eax + 0xbc9768], edx
  W32((uint32_t)(eax+0xbc9768u),edx);
  // 0x59e2fd: mov word ptr [eax + 0xbc9770], cx
  W16((uint32_t)(eax+0xbc9770u),(ecx&0xffffu));
  // 0x59e304: mov dx, word ptr [edi + 0x18]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x18u)))&0xffffu);
  // 0x59e308: mov word ptr [eax + 0xbc9772], dx
  W16((uint32_t)(eax+0xbc9772u),(edx&0xffffu));
  // 0x59e30f: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x59e312: mov dword ptr [eax + 0xbc9774], ecx
  W32((uint32_t)(eax+0xbc9774u),ecx);
L_0059e318:;
  // 0x59e318: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x59e31c: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59e31f: jmp 0x59e160
  goto L_0059e160;
L_0059e324:;
  // 0x59e324: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x59e328: call 0x59d4b0
  esp-=4; W32(esp,0x59e32du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e32d: jmp 0x59e150
  goto L_0059e150;
L_0059e332:;
  // 0x59e332: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59e333: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e334: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59e335: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59e336: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59e337: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e340: push 0x380
  { uint32_t v=0x380u; esp-=4; W32(esp,v); }
  // 0x59e345: push 0xbc93c8
  { uint32_t v=0xbc93c8u; esp-=4; W32(esp,v); }
  // 0x59e34a: call 0x60bb20
  esp-=4; W32(esp,0x59e34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e34f: push 0xbc93c8
  { uint32_t v=0xbc93c8u; esp-=4; W32(esp,v); }
  // 0x59e354: call 0x59d8c0
  esp-=4; W32(esp,0x59e359u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e359: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59e35b: call 0x464a20
  esp-=4; W32(esp,0x59e360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e360: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e363: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e365: je 0x59e383
  if ((fr==0)) goto L_0059e383;
  // 0x59e367: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x59e36c: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59e36f: jne 0x59e376
  if ((fr!=0)) goto L_0059e376;
  // 0x59e371: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59e374: jne 0x59e383
  if ((fr!=0)) goto L_0059e383;
L_0059e376:;
  // 0x59e376: push 0xbc93c8
  { uint32_t v=0xbc93c8u; esp-=4; W32(esp,v); }
  // 0x59e37b: call 0x59dd00
  esp-=4; W32(esp,0x59e380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059dd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e380: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059e383:;
  // 0x59e383: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59e385: push 0xbc93c8
  { uint32_t v=0xbc93c8u; esp-=4; W32(esp,v); }
  // 0x59e38a: call 0x59e140
  esp-=4; W32(esp,0x59e38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e38f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e392: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e3a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59e3a1: call 0x5f1b50
  esp-=4; W32(esp,0x59e3a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3a6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0059e3a8:;
  // 0x59e3a8: call 0x5f1bc0
  esp-=4; W32(esp,0x59e3adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3ad: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e3b0: ja 0x59e3a8
  if ((fa>fb)) goto L_0059e3a8;
  // 0x59e3b2: jmp dword ptr [eax*4 + 0x59e43c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59e43cu)); switch (t) { case 0x59e3b9u: goto L_0059e3b9; case 0x59e3ceu: goto L_0059e3ce; case 0x59e3dfu: goto L_0059e3df; case 0x59e405u: goto L_0059e405; case 0x59e421u: goto L_0059e421; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059e3b9:;
  // 0x59e3b9: call 0x59ca70
  esp-=4; W32(esp,0x59e3beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e3c0: je 0x59e430
  if ((fr==0)) goto L_0059e430;
  // 0x59e3c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59e3c4: call 0x5f1b70
  esp-=4; W32(esp,0x59e3c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3c9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e3cc: jmp 0x59e3a8
  goto L_0059e3a8;
L_0059e3ce:;
  // 0x59e3ce: call 0x59e340
  esp-=4; W32(esp,0x59e3d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59e3d5: call 0x5f1b70
  esp-=4; W32(esp,0x59e3dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e3dd: jmp 0x59e3a8
  goto L_0059e3a8;
L_0059e3df:;
  // 0x59e3df: mov edx, 0xbc93c8
  edx=(uint32_t)(0xbc93c8u);
  // 0x59e3e4: call 0x59cc80
  esp-=4; W32(esp,0x59e3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059cc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e3eb: je 0x59e3f9
  if ((fr==0)) goto L_0059e3f9;
  // 0x59e3ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59e3ef: call 0x5f1b70
  esp-=4; W32(esp,0x59e3f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e3f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e3f7: jmp 0x59e3a8
  goto L_0059e3a8;
L_0059e3f9:;
  // 0x59e3f9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59e3fb: call 0x5f1b70
  esp-=4; W32(esp,0x59e400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e400: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e403: jmp 0x59e3a8
  goto L_0059e3a8;
L_0059e405:;
  // 0x59e405: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59e407: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59e409: call 0x5ff1c0
  esp-=4; W32(esp,0x59e40eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e40e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e411: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e413: je 0x59e430
  if ((fr==0)) goto L_0059e430;
  // 0x59e415: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59e417: call 0x5f1b70
  esp-=4; W32(esp,0x59e41cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e41c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e41f: jmp 0x59e3a8
  goto L_0059e3a8;
L_0059e421:;
  // 0x59e421: call 0x5f12f0
  esp-=4; W32(esp,0x59e426u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f12f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e426: call 0x59ce40
  esp-=4; W32(esp,0x59e42bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ce40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e42b: mov esi, 1
  esi=(uint32_t)(0x1u);
L_0059e430:;
  // 0x59e430: call 0x5f1b60
  esp-=4; W32(esp,0x59e435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e435: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59e437: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e438: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e4a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59e4a4: push 0xbcae30
  { uint32_t v=0xbcae30u; esp-=4; W32(esp,v); }
  // 0x59e4a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59e4aa: call 0x678070
  esp-=4; W32(esp,0x59e4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e4af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e4b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e4c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59e4c4: push 0xbcae70
  { uint32_t v=0xbcae70u; esp-=4; W32(esp,v); }
  // 0x59e4c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59e4ca: call 0x678070
  esp-=4; W32(esp,0x59e4cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e4cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e4d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e500: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59e504: push 0xbcaef0
  { uint32_t v=0xbcaef0u; esp-=4; W32(esp,v); }
  // 0x59e509: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59e50a: call 0x678070
  esp-=4; W32(esp,0x59e50fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e50f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e512: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e590: call 0x43a990
  esp-=4; W32(esp,0x59e595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e5a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e5a0: call 0x43a9a0
  esp-=4; W32(esp,0x59e5a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e5a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e610: mov edx, dword ptr [0x711da8]
  edx=(uint32_t)(R32((uint32_t)(0x711da8u)));
  // 0x59e616: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59e61a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59e61c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x59e61e: mov edx, dword ptr [0x711dac]
  edx=(uint32_t)(R32((uint32_t)(0x711dacu)));
  // 0x59e624: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x59e627: mov edx, dword ptr [0x711db0]
  edx=(uint32_t)(R32((uint32_t)(0x711db0u)));
  // 0x59e62d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x59e630: mov edx, dword ptr [0x711db4]
  edx=(uint32_t)(R32((uint32_t)(0x711db4u)));
  // 0x59e636: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x59e639: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e640: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e643: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59e644: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59e645: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59e646: call 0x4456b0
  esp-=4; W32(esp,0x59e64bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004456b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e64b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x59e64e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59e650: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x59e654: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59e658: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x59e65c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x59e65f: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x59e662: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x59e664: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x59e666: mov dword ptr [ebx + 4], esi
  W32((uint32_t)(ebx+0x4u),esi);
  // 0x59e669: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x59e66c: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x59e66f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x59e671: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59e672: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e673: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59e674: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e677: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e680: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59e681: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59e682: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59e683: call 0x445a50
  esp-=4; W32(esp,0x59e688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59e688: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59e68c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59e690: or eax, 0xa000000
  { uint32_t r=eax|0xa000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59e695: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59e696: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59e698: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59e69a: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59e69d: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x59e69f: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x59e6a1: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59e6a3: mov dword ptr [ebx + 4], edx
  W32((uint32_t)(ebx+0x4u),edx);
  // 0x59e6a6: mov ecx, 0x4e
  ecx=(uint32_t)(0x4eu);
  // 0x59e6ab: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x59e6ae: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x59e6b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59e6b1: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x59e6b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59e6b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59e6b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059e7b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e7b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59e7b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x59e7b3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x59e7b6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e7b9: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x59e7bb: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x59e7c1: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x59e7c4: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x59e7ca: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x59e7ce: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x59e7d1: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x59e7d7: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x59e7db: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x59e7de: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x59e7e4: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x59e7e8: call 0x662c40
  esp-=4; W32(esp,0x59e7edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e7ed: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x59e7f1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x59e7f3: call 0x662c40
  esp-=4; W32(esp,0x59e7f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e7f8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59e7fc: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x59e7ff: call 0x662c40
  esp-=4; W32(esp,0x59e804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e804: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59e808: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x59e80b: call 0x662c40
  esp-=4; W32(esp,0x59e810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e810: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x59e813: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x59e815: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59e816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059e970(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59e970: sub esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e976: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59e977: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59e978: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59e97a: call 0x60b330
  esp-=4; W32(esp,0x59e97fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e97f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e982: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59e984: je 0x59eaf3
  if ((fr==0)) goto L_0059eaf3;
  // 0x59e98a: call 0x420b80
  esp-=4; W32(esp,0x59e98fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e98f: cmp eax, 0x41
  { uint32_t a=eax, b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59e992: jne 0x59eaf3
  if ((fa!=fb)) goto L_0059eaf3;
  // 0x59e998: call 0x43ab20
  esp-=4; W32(esp,0x59e99du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59e99d: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x59e9a1: call 0x43ab00
  esp-=4; W32(esp,0x59e9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59e9a6: lea eax, [esp + 0x98]
  eax=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x59e9ad: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x59e9b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59e9b2: call 0x43ad50
  esp-=4; W32(esp,0x59e9b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e9b7: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x59e9bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59e9bc: call 0x43ad90
  esp-=4; W32(esp,0x59e9c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59e9c1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x59e9c6: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x59e9cb: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59e9cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59e9d2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x59e9d4: call 0x43aae0
  esp-=4; W32(esp,0x59e9d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59e9d9: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1*v; }
  // 0x59e9df: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x59e9e3: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59e9e9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59e9eb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59e9ee: jp 0x59e9fa
  if (pf) goto L_0059e9fa;
  // 0x59e9f0: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x59e9f8: jmp 0x59ea13
  goto L_0059ea13;
L_0059e9fa:;
  // 0x59e9fa: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59e9fe: fcomp dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x59ea04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59ea06: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ea09: jne 0x59ea13
  if ((fr!=0)) goto L_0059ea13;
  // 0x59ea0b: mov dword ptr [esp + 0x10], 0x40600000
  W32((uint32_t)(esp+0x10u),0x40600000u);
L_0059ea13:;
  // 0x59ea13: call 0x43ac40
  esp-=4; W32(esp,0x59ea18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59ea18: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x59ea1e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x59ea22: call 0x43ab80
  esp-=4; W32(esp,0x59ea27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59ea27: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59ea2b: fabs 
  y2=fabs(y2);
  // 0x59ea2d: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x59ea31: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x59ea33: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x59ea37: fmul dword ptr [0x6972f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f8u))); y1=y1*v; }
  // 0x59ea3d: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x59ea41: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x59ea43: fmul dword ptr [0x6972f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f4u))); y2=y2*v; }
  // 0x59ea49: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x59ea4b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x59ea4f: call 0x43ac60
  esp-=4; W32(esp,0x59ea54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59ea54: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x59ea5a: fabs 
  y1=fabs(y1);
  // 0x59ea5c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x59ea60: call 0x43abc0
  esp-=4; W32(esp,0x59ea65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59ea65: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x59ea69: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x59ea6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ea6e: push 0xbcae30
  { uint32_t v=0xbcae30u; esp-=4; W32(esp,v); }
  // 0x59ea73: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x59ea77: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x59ea7f: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x59ea87: fmul dword ptr [0x6972f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f8u))); y1=y1*v; }
  // 0x59ea8d: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x59ea91: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x59ea93: fmul dword ptr [0x6972f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f4u))); y2=y2*v; }
  // 0x59ea99: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x59ea9b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x59ea9f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59eaa3: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x59eaa7: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59eaab: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x59eaaf: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x59eab1: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x59eab5: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59eab9: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x59eabd: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x59eac3: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x59eac5: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x59eac9: fstp st(0)
  y1=y1; (void)0;
  // 0x59eacb: call 0x678070
  esp-=4; W32(esp,0x59ead0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ead0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ead3: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x59ead7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ead8: lea ecx, [esp + 0x9c]
  ecx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x59eadf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59eae0: push 0xbcae70
  { uint32_t v=0xbcae70u; esp-=4; W32(esp,v); }
  // 0x59eae5: call 0x62af9c
  esp-=4; W32(esp,0x59eaeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59eaea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59eaeb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59eaec: add esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59eaf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0059eaf3:;
  // 0x59eaf3: call 0x43ab20
  esp-=4; W32(esp,0x59eaf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59eaf8: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x59eafc: call 0x43ab00
  esp-=4; W32(esp,0x59eb01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59eb01: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x59eb08: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x59eb0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59eb0d: call 0x43ad50
  esp-=4; W32(esp,0x59eb12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59eb12: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x59eb16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59eb17: call 0x43ad90
  esp-=4; W32(esp,0x59eb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59eb1c: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x59eb20: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x59eb22: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x59eb27: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x59eb2c: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59eb30: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x59eb32: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x59eb36: fmul dword ptr [0x6972f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f0u))); y1=y1*v; }
  // 0x59eb3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59eb3d: push 0xbcae30
  { uint32_t v=0xbcae30u; esp-=4; W32(esp,v); }
  // 0x59eb42: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x59eb4a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x59eb4e: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x59eb56: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x59eb5a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x59eb5c: fmul dword ptr [0x6972f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f0u))); y1=y1*v; }
  // 0x59eb62: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x59eb66: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x59eb6a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x59eb6e: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x59eb72: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x59eb76: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x59eb78: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x59eb7c: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x59eb80: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x59eb84: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x59eb8a: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x59eb8c: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x59eb90: fstp st(0)
  y1=y1; (void)0;
  // 0x59eb92: call 0x678070
  esp-=4; W32(esp,0x59eb97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59eb97: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59eb9a: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x59eb9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59eb9f: lea eax, [esp + 0x9c]
  eax=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x59eba6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59eba7: push 0xbcae70
  { uint32_t v=0xbcae70u; esp-=4; W32(esp,v); }
  // 0x59ebac: call 0x62af9c
  esp-=4; W32(esp,0x59ebb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ebb1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ebb2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ebb3: add esp, 0xd0
  { uint32_t a=esp, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ebb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059ebc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ebc0: sub esp, 0xc8
  { uint32_t a=esp, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ebc6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ebc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59ebc8: call 0x43ab20
  esp-=4; W32(esp,0x59ebcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59ebcd: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x59ebd1: call 0x43ab00
  esp-=4; W32(esp,0x59ebd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59ebd6: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x59ebdc: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x59ebe3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ebe4: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x59ebe8: call 0x43ad50
  esp-=4; W32(esp,0x59ebedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ebed: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x59ebf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ebf2: call 0x43ad90
  esp-=4; W32(esp,0x59ebf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ebf7: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x59ebfb: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x59ebfd: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x59ec02: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x59ec07: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x59ec0b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x59ec0d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ec10: fmul dword ptr [0x694bec]
  { double v=(double)rt_f32(R32((uint32_t)(0x694becu))); y1=y1*v; }
  // 0x59ec16: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59ec1a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ec1b: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x59ec22: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x59ec26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ec27: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x59ec2b: push 0xbcaeb0
  { uint32_t v=0xbcaeb0u; esp-=4; W32(esp,v); }
  // 0x59ec30: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x59ec32: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x59ec3a: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x59ec42: fmul dword ptr [0x694bec]
  { double v=(double)rt_f32(R32((uint32_t)(0x694becu))); y1=y1*v; }
  // 0x59ec48: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x59ec4c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59ec50: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x59ec54: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59ec58: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x59ec5c: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x59ec5e: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x59ec62: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59ec66: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x59ec6a: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x59ec70: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x59ec72: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x59ec76: fstp st(0)
  y1=y1; (void)0;
  // 0x59ec78: call 0x62af9c
  esp-=4; W32(esp,0x59ec7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ec7d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ec7e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ec7f: add esp, 0xc8
  { uint32_t a=esp, b=0xc8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ec85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059ec90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ec90: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ec96: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x59ec9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ec9b: call 0x43ad50
  esp-=4; W32(esp,0x59eca0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59eca0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59eca3: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x59eca7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59eca8: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x59ecac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ecad: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x59ecb5: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x59ecbd: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x59ecc5: call 0x62b1e5
  esp-=4; W32(esp,0x59eccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ecca: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x59ecce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59eccf: push 0xbcaef0
  { uint32_t v=0xbcaef0u; esp-=4; W32(esp,v); }
  // 0x59ecd4: call 0x678070
  esp-=4; W32(esp,0x59ecd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59ecd9: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ecdf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059ece0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ece0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ece3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ece4: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59ece8: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x59ecec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59eced: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ecee: call 0x678050
  esp-=4; W32(esp,0x59ecf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ecf3: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59ecf7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ecfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ecfb: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59ecff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ed00: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59ed04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ed05: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x59ed0d: call 0x62ade0
  esp-=4; W32(esp,0x59ed12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ed12: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59ed16: mov eax, dword ptr [0xbcb018]
  eax=(uint32_t)(R32((uint32_t)(0xbcb018u)));
  // 0x59ed1b: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59ed1f: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ed22: mov dword ptr [0xbcb018], eax
  W32((uint32_t)(0xbcb018u),eax);
  // 0x59ed27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59ed29: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ed2c: jne 0x59ed35
  if ((fr!=0)) goto L_0059ed35;
  // 0x59ed2e: or dword ptr [0xbcb018], 1
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ed35:;
  // 0x59ed35: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59ed39: fchs 
  y1=-y1;
  // 0x59ed3b: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59ed3f: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59ed41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59ed43: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ed46: jp 0x59ed4f
  if (pf) goto L_0059ed4f;
  // 0x59ed48: or dword ptr [0xbcb018], 2
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ed4f:;
  // 0x59ed4f: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59ed53: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59ed57: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59ed59: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ed5c: jne 0x59ed65
  if ((fr!=0)) goto L_0059ed65;
  // 0x59ed5e: or dword ptr [0xbcb018], 4
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ed65:;
  // 0x59ed65: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59ed69: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59ed6b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59ed6d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ed70: jp 0x59ed79
  if (pf) goto L_0059ed79;
  // 0x59ed72: or dword ptr [0xbcb018], 8
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ed79:;
  // 0x59ed79: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59ed7d: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59ed81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59ed83: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ed86: jne 0x59ed8f
  if ((fr!=0)) goto L_0059ed8f;
  // 0x59ed88: or dword ptr [0xbcb018], 0x10
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ed8f:;
  // 0x59ed8f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59ed93: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59ed95: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59ed97: fstp st(0)
  y1=y1; (void)0;
  // 0x59ed99: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ed9c: jp 0x59eda5
  if (pf) goto L_0059eda5;
  // 0x59ed9e: or dword ptr [0xbcb018], 0x20
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059eda5:;
  // 0x59eda5: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x59eda9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59edaa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59edab: call 0x678050
  esp-=4; W32(esp,0x59edb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59edb0: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59edb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59edb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59edb8: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59edbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59edbd: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59edc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59edc2: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x59edca: call 0x62ade0
  esp-=4; W32(esp,0x59edcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59edcf: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x59edd5: fdiv dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1/v; }
  // 0x59edd9: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x59eddd: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x59ede1: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x59ede5: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x59ede7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x59edeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59edec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59eded: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59edf1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59edf2: call 0x6780d0
  esp-=4; W32(esp,0x59edf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59edf7: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x59edfb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59edfe: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x59ee02: call 0x59e7b0
  esp-=4; W32(esp,0x59ee07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ee07: mov eax, dword ptr [0xbcb018]
  eax=(uint32_t)(R32((uint32_t)(0xbcb018u)));
  // 0x59ee0c: and al, 0x3f
  { uint32_t r=(eax&0xffu)&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59ee0e: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59ee10: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x59ee17: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59ee19: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59ee1b: je 0x59ee24
  if (zf) goto L_0059ee24;
  // 0x59ee1d: mov dword ptr [esi + 0xc], 0x8000
  W32((uint32_t)(esi+0xcu),0x8000u);
L_0059ee24:;
  // 0x59ee24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ee25: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ee28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059ee30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ee30: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ee33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ee34: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59ee38: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x59ee3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ee3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ee3e: call 0x678050
  esp-=4; W32(esp,0x59ee43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ee43: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59ee47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ee4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ee4b: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59ee4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ee50: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59ee54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ee55: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x59ee5d: call 0x62ade0
  esp-=4; W32(esp,0x59ee62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ee62: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59ee66: mov eax, dword ptr [0xbcb018]
  eax=(uint32_t)(R32((uint32_t)(0xbcb018u)));
  // 0x59ee6b: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59ee6f: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59ee72: mov dword ptr [0xbcb018], eax
  W32((uint32_t)(0xbcb018u),eax);
  // 0x59ee77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59ee79: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ee7c: jne 0x59ee85
  if ((fr!=0)) goto L_0059ee85;
  // 0x59ee7e: or dword ptr [0xbcb018], 1
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ee85:;
  // 0x59ee85: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59ee89: fchs 
  y1=-y1;
  // 0x59ee8b: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59ee8f: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59ee91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59ee93: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59ee96: jp 0x59ee9f
  if (pf) goto L_0059ee9f;
  // 0x59ee98: or dword ptr [0xbcb018], 2
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059ee9f:;
  // 0x59ee9f: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59eea3: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59eea7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59eea9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59eeac: jne 0x59eeb5
  if ((fr!=0)) goto L_0059eeb5;
  // 0x59eeae: or dword ptr [0xbcb018], 4
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059eeb5:;
  // 0x59eeb5: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59eeb9: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59eebb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59eebd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59eec0: jp 0x59eec9
  if (pf) goto L_0059eec9;
  // 0x59eec2: or dword ptr [0xbcb018], 8
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059eec9:;
  // 0x59eec9: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59eecd: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59eed1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59eed3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59eed6: jne 0x59eedf
  if ((fr!=0)) goto L_0059eedf;
  // 0x59eed8: or dword ptr [0xbcb018], 0x10
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059eedf:;
  // 0x59eedf: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59eee3: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59eee5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59eee7: fstp st(0)
  y1=y1; (void)0;
  // 0x59eee9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59eeec: jp 0x59eef5
  if (pf) goto L_0059eef5;
  // 0x59eeee: or dword ptr [0xbcb018], 0x20
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059eef5:;
  // 0x59eef5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59eef6: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59eefa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59eefb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59eefc: call 0x678050
  esp-=4; W32(esp,0x59ef01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ef01: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59ef05: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ef08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ef09: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59ef0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ef0e: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59ef12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ef13: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x59ef1b: call 0x62ade0
  esp-=4; W32(esp,0x59ef20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ef20: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x59ef26: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1/v; }
  // 0x59ef2a: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59ef2e: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59ef32: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59ef36: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x59ef3a: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x59ef3d: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59ef41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59ef42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ef43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59ef44: call 0x6780d0
  esp-=4; W32(esp,0x59ef49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ef49: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59ef4d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ef50: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59ef54: call 0x59e7b0
  esp-=4; W32(esp,0x59ef59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59ef59: test dword ptr [0xbcb018], 0x3ffff
  { uint32_t r=R32((uint32_t)(0xbcb018u))&0x3ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59ef63: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x59ef6a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x59ef6c: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x59ef6f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x59ef71: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x59ef74: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x59ef77: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x59ef7a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59ef7b: je 0x59ef84
  if ((fr==0)) goto L_0059ef84;
  // 0x59ef7d: or dword ptr [esi + 0xc], 0x8000
  { uint32_t r=R32((uint32_t)(esi+0xcu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
L_0059ef84:;
  // 0x59ef84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59ef85: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ef88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059ef90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59ef90: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59ef93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ef94: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59ef98: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x59ef9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59ef9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59ef9e: call 0x678050
  esp-=4; W32(esp,0x59efa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59efa3: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59efa7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59efaa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59efab: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59efaf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59efb0: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59efb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59efb5: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x59efbd: call 0x62ade0
  esp-=4; W32(esp,0x59efc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59efc2: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59efc6: mov eax, dword ptr [0xbcb018]
  eax=(uint32_t)(R32((uint32_t)(0xbcb018u)));
  // 0x59efcb: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x59efcf: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59efd2: mov dword ptr [0xbcb018], eax
  W32((uint32_t)(0xbcb018u),eax);
  // 0x59efd7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x59efd9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59efdc: jne 0x59efe5
  if ((fr!=0)) goto L_0059efe5;
  // 0x59efde: or dword ptr [0xbcb018], 1
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059efe5:;
  // 0x59efe5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x59efe9: fchs 
  y1=-y1;
  // 0x59efeb: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x59efef: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59eff1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59eff3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59eff6: jp 0x59efff
  if (pf) goto L_0059efff;
  // 0x59eff8: or dword ptr [0xbcb018], 2
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059efff:;
  // 0x59efff: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59f003: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59f007: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59f009: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59f00c: jne 0x59f015
  if ((fr!=0)) goto L_0059f015;
  // 0x59f00e: or dword ptr [0xbcb018], 4
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059f015:;
  // 0x59f015: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x59f019: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59f01b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59f01d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59f020: jp 0x59f029
  if (pf) goto L_0059f029;
  // 0x59f022: or dword ptr [0xbcb018], 8
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059f029:;
  // 0x59f029: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59f02d: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x59f031: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59f033: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59f036: jne 0x59f03f
  if ((fr!=0)) goto L_0059f03f;
  // 0x59f038: or dword ptr [0xbcb018], 0x10
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059f03f:;
  // 0x59f03f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x59f043: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x59f045: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x59f047: fstp st(0)
  y1=y1; (void)0;
  // 0x59f049: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59f04c: jp 0x59f055
  if (pf) goto L_0059f055;
  // 0x59f04e: or dword ptr [0xbcb018], 0x20
  { uint32_t r=R32((uint32_t)(0xbcb018u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbcb018u),r); }
L_0059f055:;
  // 0x59f055: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59f056: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59f05a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59f05b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59f05c: call 0x678050
  esp-=4; W32(esp,0x59f061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59f061: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x59f065: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59f068: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59f069: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x59f06d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59f06e: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x59f072: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59f073: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x59f07b: call 0x62ade0
  esp-=4; W32(esp,0x59f080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59f080: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x59f086: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1/v; }
  // 0x59f08a: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59f08e: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59f092: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59f096: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x59f09a: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x59f09d: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59f0a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59f0a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59f0a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59f0a4: call 0x6780d0
  esp-=4; W32(esp,0x59f0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59f0a9: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59f0ad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59f0b0: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x59f0b4: call 0x59e7b0
  esp-=4; W32(esp,0x59f0b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59f0b9: mov edx, dword ptr [0xbcb018]
  edx=(uint32_t)(R32((uint32_t)(0xbcb018u)));
  // 0x59f0bf: test dword ptr [esp + 0x34], edx
  { uint32_t r=R32((uint32_t)(esp+0x34u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59f0c3: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x59f0ca: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x59f0cc: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x59f0cf: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x59f0d1: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x59f0d4: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x59f0d7: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x59f0da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59f0db: je 0x59f0e4
  if ((fr==0)) goto L_0059f0e4;
  // 0x59f0dd: or dword ptr [esi + 0xc], 0x8000
  { uint32_t r=R32((uint32_t)(esi+0xcu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
L_0059f0e4:;
  // 0x59f0e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59f0e5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59f0e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
