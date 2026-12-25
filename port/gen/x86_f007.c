#include "x86rt.h"
#include "x86_funcs.h"

void F_00418240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418240: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x418242: push 0x689018
  { uint32_t v=0x689018u; esp-=4; W32(esp,v); }
  // 0x418247: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41824d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41824e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x418255: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418258: mov eax, 0x68e9a8
  eax=(uint32_t)(0x68e9a8u);
  // 0x41825d: mov dword ptr [esp + 0x18], 0xf
  W32((uint32_t)(esp+0x18u),0xfu);
  // 0x418265: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x41826d: mov byte ptr [esp + 4], 0
  W8((uint32_t)(esp+0x4u),0x0u);
  // 0x418272: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_00418275:;
  // 0x418275: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x418277: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x418278: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41827a: jne 0x418275
  if ((fr!=0)) goto L_00418275;
  // 0x41827c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41827e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41827f: push 0x68e9a8
  { uint32_t v=0x68e9a8u; esp-=4; W32(esp,v); }
  // 0x418284: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x418288: call 0x401a70
  esp-=4; W32(esp,0x41828du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41828d: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x418291: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418292: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x418296: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x41829e: call 0x401b70
  esp-=4; W32(esp,0x4182a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4182a3: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x4182a8: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4182ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4182ad: mov dword ptr [esp + 0x24], 0x6aa264
  W32((uint32_t)(esp+0x24u),0x6aa264u);
  // 0x4182b5: call 0x662070
  esp-=4; W32(esp,0x4182bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4182ba: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x4182bau, "int3");
}

void F_004182c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4182c0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4182c2: push 0x689038
  { uint32_t v=0x689038u; esp-=4; W32(esp,v); }
  // 0x4182c7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4182cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4182ce: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4182d5: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4182d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4182d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4182da: mov edi, dword ptr [esp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4182de: mov al, byte ptr [edi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x11u)))&0xffu);
  // 0x4182e1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4182e3: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4182e7: je 0x418345
  if ((fr==0)) goto L_00418345;
  // 0x4182e9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4182eb: mov eax, 0x68e9bc
  eax=(uint32_t)(0x68e9bcu);
  // 0x4182f0: mov dword ptr [esp + 0x28], 0xf
  W32((uint32_t)(esp+0x28u),0xfu);
  // 0x4182f8: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4182fc: mov byte ptr [esp + 0x14], 0
  W8((uint32_t)(esp+0x14u),0x0u);
  // 0x418301: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_00418304:;
  // 0x418304: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x418306: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x418307: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418309: jne 0x418304
  if ((fr!=0)) goto L_00418304;
  // 0x41830b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41830d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41830e: push 0x68e9bc
  { uint32_t v=0x68e9bcu; esp-=4; W32(esp,v); }
  // 0x418313: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x418317: call 0x401a70
  esp-=4; W32(esp,0x41831cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41831c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x418320: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418321: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x418325: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x418329: call 0x401b70
  esp-=4; W32(esp,0x41832eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41832e: push 0x6ad944
  { uint32_t v=0x6ad944u; esp-=4; W32(esp,v); }
  // 0x418333: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x418337: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418338: mov dword ptr [esp + 0x34], 0x6aa270
  W32((uint32_t)(esp+0x34u),0x6aa270u);
  // 0x418340: call 0x662070
  esp-=4; W32(esp,0x418345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00418345:;
  // 0x418345: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418346: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x418348: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x418349: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x41834d: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x418351: call 0x417480
  esp-=4; W32(esp,0x418356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418356: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x418358: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x41835b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41835d: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x418360: jne 0x418374
  if ((fr!=0)) goto L_00418374;
  // 0x418362: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418364: mov cl, byte ptr [edx + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x11u)))&0xffu);
  // 0x418367: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418369: jne 0x418376
  if ((fr!=0)) goto L_00418376;
  // 0x41836b: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x41836f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x418371: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00418374:;
  // 0x418374: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
L_00418376:;
  // 0x418376: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418378: jne 0x4183e8
  if ((fa!=fb)) goto L_004183e8;
  // 0x41837a: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x41837d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41837f: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x418382: jne 0x418387
  if ((fr!=0)) goto L_00418387;
  // 0x418384: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_00418387:;
  // 0x418387: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41838b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x41838e: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418391: jne 0x418398
  if ((fa!=fb)) goto L_00418398;
  // 0x418393: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x418396: jmp 0x4183a3
  goto L_004183a3;
L_00418398:;
  // 0x418398: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41839a: jne 0x4183a0
  if ((fa!=fb)) goto L_004183a0;
  // 0x41839c: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x41839e: jmp 0x4183a3
  goto L_004183a3;
L_004183a0:;
  // 0x4183a0: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
L_004183a3:;
  // 0x4183a3: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4183a6: cmp dword ptr [edi], ebx
  { uint32_t a=R32((uint32_t)(edi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4183a8: jne 0x4183c4
  if ((fa!=fb)) goto L_004183c4;
  // 0x4183aa: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x4183ad: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4183af: je 0x4183b5
  if ((fr==0)) goto L_004183b5;
  // 0x4183b1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4183b3: jmp 0x4183c2
  goto L_004183c2;
L_004183b5:;
  // 0x4183b5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4183b6: call 0x417450
  esp-=4; W32(esp,0x4183bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4183bb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4183bf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004183c2:;
  // 0x4183c2: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_004183c4:;
  // 0x4183c4: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4183c7: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4183ca: jne 0x418445
  if ((fa!=fb)) goto L_00418445;
  // 0x4183cc: mov al, byte ptr [ebp + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x4183cf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4183d1: je 0x4183da
  if ((fr==0)) goto L_004183da;
  // 0x4183d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4183d5: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4183d8: jmp 0x418445
  goto L_00418445;
L_004183da:;
  // 0x4183da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4183db: call 0x4173f0
  esp-=4; W32(esp,0x4183e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004173f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4183e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4183e3: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4183e6: jmp 0x418445
  goto L_00418445;
L_004183e8:;
  // 0x4183e8: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4183ea: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x4183ed: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4183ef: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x4183f1: cmp edi, dword ptr [ebx + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4183f4: jne 0x4183fa
  if ((fa!=fb)) goto L_004183fa;
  // 0x4183f6: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4183f8: jmp 0x418414
  goto L_00418414;
L_004183fa:;
  // 0x4183fa: mov cl, byte ptr [ebp + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x11u)))&0xffu);
  // 0x4183fd: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4183ff: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418402: jne 0x418407
  if ((fr!=0)) goto L_00418407;
  // 0x418404: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_00418407:;
  // 0x418407: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x418409: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x41840c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41840e: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x418411: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
L_00418414:;
  // 0x418414: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x418418: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x41841b: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41841e: jne 0x418425
  if ((fa!=fb)) goto L_00418425;
  // 0x418420: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x418423: jmp 0x418433
  goto L_00418433;
L_00418425:;
  // 0x418425: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x418428: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41842a: jne 0x418430
  if ((fa!=fb)) goto L_00418430;
  // 0x41842c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41842e: jmp 0x418433
  goto L_00418433;
L_00418430:;
  // 0x418430: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
L_00418433:;
  // 0x418433: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x418436: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x418439: mov dl, byte ptr [ebx + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x10u)))&0xffu);
  // 0x41843c: mov al, byte ptr [edi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x10u)))&0xffu);
  // 0x41843f: mov byte ptr [edi + 0x10], dl
  W8((uint32_t)(edi+0x10u),(edx&0xffu));
  // 0x418442: mov byte ptr [ebx + 0x10], al
  W8((uint32_t)(ebx+0x10u),(eax&0xffu));
L_00418445:;
  // 0x418445: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x418449: mov cl, byte ptr [eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x41844c: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x418450: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x418452: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418454: jne 0x418557
  if ((fa!=fb)) goto L_00418557;
  // 0x41845a: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x41845d: cmp ebp, dword ptr [ecx + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418460: je 0x418554
  if ((fa==fb)) goto L_00418554;
L_00418466:;
  // 0x418466: cmp byte ptr [ebp + 0x10], bl
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418469: jne 0x418554
  if ((fa!=fb)) goto L_00418554;
  // 0x41846f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x418471: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418473: jne 0x4184dc
  if ((fa!=fb)) goto L_004184dc;
  // 0x418475: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418478: mov cl, byte ptr [eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x41847b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41847d: jne 0x418491
  if ((fr!=0)) goto L_00418491;
  // 0x41847f: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x418482: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418483: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x418485: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x418489: call 0x4177d0
  esp-=4; W32(esp,0x41848eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004177d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41848e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_00418491:;
  // 0x418491: mov cl, byte ptr [eax + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x418494: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418496: jne 0x41850e
  if ((fr!=0)) goto L_0041850e;
  // 0x418498: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41849a: cmp byte ptr [edx + 0x10], bl
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41849d: jne 0x4184a7
  if ((fa!=fb)) goto L_004184a7;
  // 0x41849f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4184a2: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4184a5: je 0x41850a
  if ((fa==fb)) goto L_0041850a;
L_004184a7:;
  // 0x4184a7: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4184aa: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4184ad: jne 0x4184c3
  if ((fa!=fb)) goto L_004184c3;
  // 0x4184af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4184b1: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x4184b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4184b5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4184b7: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x4184bb: call 0x417830
  esp-=4; W32(esp,0x4184c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4184c0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_004184c3:;
  // 0x4184c3: mov cl, byte ptr [esi + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x4184c6: mov byte ptr [eax + 0x10], cl
  W8((uint32_t)(eax+0x10u),(ecx&0xffu));
  // 0x4184c9: mov byte ptr [esi + 0x10], bl
  W8((uint32_t)(esi+0x10u),(ebx&0xffu));
  // 0x4184cc: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4184cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4184d0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4184d2: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x4184d5: call 0x4177d0
  esp-=4; W32(esp,0x4184dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004177d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4184da: jmp 0x418554
  goto L_00418554;
L_004184dc:;
  // 0x4184dc: mov cl, byte ptr [eax + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x4184df: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4184e1: jne 0x4184f4
  if ((fr!=0)) goto L_004184f4;
  // 0x4184e3: mov byte ptr [eax + 0x10], bl
  W8((uint32_t)(eax+0x10u),(ebx&0xffu));
  // 0x4184e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4184e7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4184e9: mov byte ptr [esi + 0x10], 0
  W8((uint32_t)(esi+0x10u),0x0u);
  // 0x4184ed: call 0x417830
  esp-=4; W32(esp,0x4184f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4184f2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_004184f4:;
  // 0x4184f4: mov cl, byte ptr [eax + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4184f7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4184f9: jne 0x41850e
  if ((fr!=0)) goto L_0041850e;
  // 0x4184fb: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4184fe: cmp byte ptr [edx + 0x10], bl
  { uint32_t a=R8((uint32_t)(edx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418501: jne 0x418523
  if ((fa!=fb)) goto L_00418523;
  // 0x418503: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418505: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418508: jne 0x418523
  if ((fa!=fb)) goto L_00418523;
L_0041850a:;
  // 0x41850a: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
L_0041850e:;
  // 0x41850e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418511: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x418514: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x418516: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418518: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41851b: jne 0x418466
  if ((fa!=fb)) goto L_00418466;
  // 0x418521: jmp 0x418554
  goto L_00418554;
L_00418523:;
  // 0x418523: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418525: cmp byte ptr [ecx + 0x10], bl
  { uint32_t a=R8((uint32_t)(ecx+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418528: jne 0x41853e
  if ((fa!=fb)) goto L_0041853e;
  // 0x41852a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x41852d: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x418530: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418531: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x418533: mov byte ptr [eax + 0x10], 0
  W8((uint32_t)(eax+0x10u),0x0u);
  // 0x418537: call 0x4177d0
  esp-=4; W32(esp,0x41853cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004177d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41853c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_0041853e:;
  // 0x41853e: mov cl, byte ptr [esi + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x418541: mov byte ptr [eax + 0x10], cl
  W8((uint32_t)(eax+0x10u),(ecx&0xffu));
  // 0x418544: mov byte ptr [esi + 0x10], bl
  W8((uint32_t)(esi+0x10u),(ebx&0xffu));
  // 0x418547: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418549: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41854a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x41854c: mov byte ptr [edx + 0x10], bl
  W8((uint32_t)(edx+0x10u),(ebx&0xffu));
  // 0x41854f: call 0x417830
  esp-=4; W32(esp,0x418554u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00418554:;
  // 0x418554: mov byte ptr [ebp + 0x10], bl
  W8((uint32_t)(ebp+0x10u),(ebx&0xffu));
L_00418557:;
  // 0x418557: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41855b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41855c: call 0x66205d
  esp-=4; W32(esp,0x418561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418561: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x418564: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418567: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418569: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41856a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41856b: jbe 0x418571
  if ((fr==0)) goto L_00418571;
  // 0x41856d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41856e: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_00418571:;
  // 0x418571: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x418575: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x418579: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41857b: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x41857f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418580: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418581: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x418588: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41858b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418590: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418591: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x418593: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x418596: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418598: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418599: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41859d: je 0x4185ab
  if ((fr==0)) goto L_004185ab;
  // 0x41859f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4185a2: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4185a4: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4185a7: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4185a9: ja 0x4185b2
  if ((fa>fb)) goto L_004185b2;
L_004185ab:;
  // 0x4185ab: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4185ad: call 0x417fc0
  esp-=4; W32(esp,0x4185b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004185b2:;
  // 0x4185b2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4185b5: lea eax, [eax + edi*4]
  eax=(uint32_t)((uint32_t)(eax+edi*4u));
  // 0x4185b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4185b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4185ba: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004185c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4185c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4185c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4185c2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4185c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4185c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4185c5: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4185c7: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4185ca: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4185cd: mov bl, byte ptr [eax + 0x11]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4185d0: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4185d2: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4185d4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4185d8: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4185da: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4185de: jne 0x4185ff
  if ((fr!=0)) goto L_004185ff;
  // 0x4185e0: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
L_004185e2:;
  // 0x4185e2: cmp ebp, dword ptr [eax + 0xc]
  { uint32_t a=ebp, b=R32((uint32_t)(eax+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4185e5: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x4185e8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4185ea: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4185ec: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4185f0: je 0x4185f6
  if ((fr==0)) goto L_004185f6;
  // 0x4185f2: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4185f4: jmp 0x4185f9
  goto L_004185f9;
L_004185f6:;
  // 0x4185f6: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
L_004185f9:;
  // 0x4185f9: cmp byte ptr [eax + 0x11], 0
  { uint32_t a=R8((uint32_t)(eax+0x11u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4185fd: je 0x4185e2
  if ((fa==fb)) goto L_004185e2;
L_004185ff:;
  // 0x4185ff: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418601: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x418603: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x418607: je 0x41863e
  if ((fr==0)) goto L_0041863e;
  // 0x418609: cmp esi, dword ptr [edx]
  { uint32_t a=esi, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41860b: jne 0x418631
  if ((fa!=fb)) goto L_00418631;
  // 0x41860d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41860e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41860f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x418611: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x418615: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418616: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x418618: call 0x418060
  esp-=4; W32(esp,0x41861du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41861d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41861f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x418623: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418624: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418625: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418626: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x418628: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x41862c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41862d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x41862e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00418631:;
  // 0x418631: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x418635: call 0x4178a0
  esp-=4; W32(esp,0x41863au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004178a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41863a: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0041863e:;
  // 0x41863e: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x418641: cmp edx, dword ptr [ebx]
  { uint32_t a=edx, b=R32((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418643: jge 0x41866c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0041866c;
  // 0x418645: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x418649: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41864a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41864b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41864c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x418650: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418651: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x418653: call 0x418060
  esp-=4; W32(esp,0x418658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418658: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41865a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41865e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41865f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418660: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418661: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x418663: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x418667: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418668: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x418669: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041866c:;
  // 0x41866c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x418670: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418671: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418672: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x418674: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418675: mov byte ptr [eax + 4], 0
  W8((uint32_t)(eax+0x4u),0x0u);
  // 0x418679: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41867a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x41867b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004186e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4186e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4186e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4186e3: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4186e5: push 0x689050
  { uint32_t v=0x689050u; esp-=4; W32(esp,v); }
  // 0x4186ea: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4186f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4186f1: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4186f8: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4186fb: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4186fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4186ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418700: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x418702: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418704: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418705: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x418708: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41870a: mov dword ptr [ebp - 0x10], esp
  W32((uint32_t)(ebp+0xfffffff0u),esp);
  // 0x41870d: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x418710: jne 0x418716
  if ((fr!=0)) goto L_00418716;
  // 0x418712: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x418714: jmp 0x41871e
  goto L_0041871e;
L_00418716:;
  // 0x418716: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x418719: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41871b: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0041871e:;
  // 0x41871e: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x418721: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418723: je 0x41896a
  if ((fr==0)) goto L_0041896a;
  // 0x418729: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41872b: jne 0x418731
  if ((fr!=0)) goto L_00418731;
  // 0x41872d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41872f: jmp 0x418739
  goto L_00418739;
L_00418731:;
  // 0x418731: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418734: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x418736: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_00418739:;
  // 0x418739: mov ebx, 0x3fffffff
  ebx=(uint32_t)(0x3fffffffu);
  // 0x41873e: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x418740: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418742: jae 0x41875e
  if ((fa>=fb)) goto L_0041875e;
  // 0x418744: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x418746: call 0x418240
  esp-=4; W32(esp,0x41874bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41874b: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41874e: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x418755: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418756: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418757: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418758: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41875a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41875b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041875e:;
  // 0x41875e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418760: jne 0x418766
  if ((fr!=0)) goto L_00418766;
  // 0x418762: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x418764: jmp 0x41876e
  goto L_0041876e;
L_00418766:;
  // 0x418766: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418769: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41876b: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0041876e:;
  // 0x41876e: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x418770: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418772: jae 0x418888
  if ((fa>=fb)) goto L_00418888;
  // 0x418778: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41877a: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41877c: mov ebx, 0x3fffffff
  ebx=(uint32_t)(0x3fffffffu);
  // 0x418781: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x418783: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418785: jae 0x41878b
  if ((fa>=fb)) goto L_0041878b;
  // 0x418787: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x418789: jmp 0x41878d
  goto L_0041878d;
L_0041878b:;
  // 0x41878b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0041878d:;
  // 0x41878d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41878f: jne 0x418795
  if ((fr!=0)) goto L_00418795;
  // 0x418791: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x418793: jmp 0x41879d
  goto L_0041879d;
L_00418795:;
  // 0x418795: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418798: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41879a: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0041879d:;
  // 0x41879d: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41879f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4187a1: jae 0x4187b5
  if ((fa>=fb)) goto L_004187b5;
  // 0x4187a3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4187a5: jne 0x4187ab
  if ((fr!=0)) goto L_004187ab;
  // 0x4187a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4187a9: jmp 0x4187b3
  goto L_004187b3;
L_004187ab:;
  // 0x4187ab: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4187ae: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4187b0: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_004187b3:;
  // 0x4187b3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004187b5:;
  // 0x4187b5: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4187b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4187b9: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x4187bc: call 0x662062
  esp-=4; W32(esp,0x4187c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4187c1: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4187c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4187c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4187c8: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4187cb: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4187cd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4187d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4187d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4187d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4187d3: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4187d5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4187d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4187d8: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x4187da: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x4187dd: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x4187e4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4187e6: call 0x417bc0
  esp-=4; W32(esp,0x4187ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4187eb: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4187ee: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4187f1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4187f3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4187f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4187f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4187f8: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4187fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4187fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4187fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4187fe: call 0x417cf0
  esp-=4; W32(esp,0x418803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418803: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x418806: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418809: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41880c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41880f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418810: lea eax, [edi + eax*4]
  eax=(uint32_t)((uint32_t)(edi+eax*4u));
  // 0x418813: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418814: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418815: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418816: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418818: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41881a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41881b: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41881e: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418820: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x418822: call 0x417bc0
  esp-=4; W32(esp,0x418827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418827: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41882a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41882d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41882f: jne 0x418835
  if ((fr!=0)) goto L_00418835;
  // 0x418831: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x418833: jmp 0x41883d
  goto L_0041883d;
L_00418835:;
  // 0x418835: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418838: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41883a: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0041883d:;
  // 0x41883d: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x418840: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x418842: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418844: je 0x41884f
  if ((fr==0)) goto L_0041884f;
  // 0x418846: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418847: call 0x66205d
  esp-=4; W32(esp,0x41884cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41884c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041884f:;
  // 0x41884f: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x418852: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x418854: lea eax, [ebx + edi*4]
  eax=(uint32_t)((uint32_t)(ebx+edi*4u));
  // 0x418857: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x41885a: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x41885d: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x418860: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x418863: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41886a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41886b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41886c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41886d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41886f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418870: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00418888:;
  // 0x418888: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41888b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41888e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x418890: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418892: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418895: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418897: jae 0x4188fa
  if ((fa>=fb)) goto L_004188fa;
  // 0x418899: lea eax, [edx*4]
  eax=(uint32_t)((uint32_t)(edx*4u));
  // 0x4188a0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4188a3: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4188a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4188a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188a7: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188a9: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x4188ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188ad: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4188af: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188b1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4188b3: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x4188b6: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x4188b8: call 0x417dc0
  esp-=4; W32(esp,0x4188bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4188bd: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4188c0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4188c3: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4188c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4188c7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4188c9: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4188cb: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4188ce: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4188d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4188d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188d2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4188d4: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x4188db: call 0x417e20
  esp-=4; W32(esp,0x4188e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4188e0: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4188e3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4188e6: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4188e8: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4188eb: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x4188ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4188ef: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4188f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188f2: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188f4: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4188f6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4188f8: jmp 0x418957
  goto L_00418957;
L_004188fa:;
  // 0x4188fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4188fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188fc: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188fe: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x418900: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x418903: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418904: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x418907: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x418909: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41890b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41890d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41890f: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x418912: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x418914: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x418917: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x41891a: call 0x417dc0
  esp-=4; W32(esp,0x41891fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41891f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418920: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x418923: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418925: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x418928: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418929: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41892c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41892e: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418930: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x418933: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418934: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x418936: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418938: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x41893b: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41893e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41893f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x418941: call 0x417b60
  esp-=4; W32(esp,0x418946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418946: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418949: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41894c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41894d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41894e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x418951: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418953: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x418955: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00418957:;
  // 0x418957: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41895a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41895b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41895d: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41895f: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x418962: call 0x417980
  esp-=4; W32(esp,0x418967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418967: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041896a:;
  // 0x41896a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41896d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41896e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41896f: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x418976: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418977: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x418979: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41897a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418873(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418873: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x418876: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418877: call 0x66205d
  esp-=4; W32(esp,0x41887cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41887c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041887f(c); return;
}

void F_0041887f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41887f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x418881: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x418883: call 0x662070
  esp-=4; W32(esp,0x418888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418888: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41888b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41888e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x418890: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418892: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418895: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418897: jae 0x4188fa
  if ((fa>=fb)) goto L_004188fa;
  // 0x418899: lea eax, [edx*4]
  eax=(uint32_t)((uint32_t)(edx*4u));
  // 0x4188a0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4188a3: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4188a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4188a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188a7: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188a9: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x4188ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188ad: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4188af: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188b1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4188b3: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x4188b6: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x4188b8: call 0x417dc0
  esp-=4; W32(esp,0x4188bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4188bd: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4188c0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4188c3: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4188c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4188c7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4188c9: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4188cb: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4188ce: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4188d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4188d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188d2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4188d4: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x4188db: call 0x417e20
  esp-=4; W32(esp,0x4188e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4188e0: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4188e3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4188e6: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4188e8: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4188eb: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x4188ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4188ef: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4188f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188f2: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188f4: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4188f6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4188f8: jmp 0x418957
  goto L_00418957;
L_004188fa:;
  // 0x4188fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4188fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4188fc: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x4188fe: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x418900: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x418903: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418904: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x418907: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x418909: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41890b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41890d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41890f: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x418912: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x418914: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x418917: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x41891a: call 0x417dc0
  esp-=4; W32(esp,0x41891fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41891f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418920: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x418923: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418925: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x418928: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418929: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41892c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41892e: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418930: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x418933: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418934: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x418936: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418938: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x41893b: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41893e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41893f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x418941: call 0x417b60
  esp-=4; W32(esp,0x418946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418946: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418949: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41894c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41894d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41894e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x418951: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x418953: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x418955: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00418957:;
  // 0x418957: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41895a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41895b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41895d: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41895f: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x418962: call 0x417980
  esp-=4; W32(esp,0x418967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418967: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41896a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41896d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41896e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41896f: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x418976: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418977: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x418979: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41897a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418981: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x418985: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418986: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41898a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41898b: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x41898d: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x418990: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418992: jne 0x4189cc
  if ((fa!=fb)) goto L_004189cc;
  // 0x418994: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418996: jne 0x4189cc
  if ((fa!=fb)) goto L_004189cc;
  // 0x418998: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x41899b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41899c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x41899e: call 0x417b00
  esp-=4; W32(esp,0x4189a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4189a3: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4189a6: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x4189a9: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4189ac: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x4189b3: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x4189b5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4189b8: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x4189bb: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4189be: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4189c0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4189c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4189c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4189c6: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4189c8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4189c9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004189cc:;
  // 0x4189cc: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4189ce: je 0x418a2b
  if ((fa==fb)) goto L_00418a2b;
L_004189d0:;
  // 0x4189d0: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x4189d3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4189d5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4189d7: jne 0x418a1a
  if ((fr!=0)) goto L_00418a1a;
  // 0x4189d9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4189dc: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4189df: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4189e1: jne 0x4189fd
  if ((fr!=0)) goto L_004189fd;
  // 0x4189e3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4189e5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4189e7: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4189ea: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4189ec: jne 0x418a1a
  if ((fr!=0)) goto L_00418a1a;
  // 0x4189ee: mov edi, edi
  edi=(uint32_t)(edi);
L_004189f0:;
  // 0x4189f0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4189f2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4189f4: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x4189f7: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4189f9: je 0x4189f0
  if ((fr==0)) goto L_004189f0;
  // 0x4189fb: jmp 0x418a1a
  goto L_00418a1a;
L_004189fd:;
  // 0x4189fd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x418a00: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x418a03: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418a05: jne 0x418a18
  if ((fr!=0)) goto L_00418a18;
L_00418a07:;
  // 0x418a07: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418a0a: jne 0x418a18
  if ((fa!=fb)) goto L_00418a18;
  // 0x418a0c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x418a0e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x418a11: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x418a14: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x418a16: je 0x418a07
  if ((fr==0)) goto L_00418a07;
L_00418a18:;
  // 0x418a18: mov esi, eax
  esi=(uint32_t)(eax);
L_00418a1a:;
  // 0x418a1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418a1b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x418a1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418a20: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x418a22: call 0x4182c0
  esp-=4; W32(esp,0x418a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004182c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418a27: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418a29: jne 0x4189d0
  if ((fa!=fb)) goto L_004189d0;
L_00418a2b:;
  // 0x418a2b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x418a2f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418a30: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x418a32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418a33: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418a34: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418a40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418a40: mov al, byte ptr [0x72c64f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c64fu)))&0xffu);
  // 0x418a45: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418a48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418a49: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x418a4a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x418a4c: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418a4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418a4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418a50: mov byte ptr [0x72c650], bl
  W8((uint32_t)(0x72c650u),(ebx&0xffu));
  // 0x418a56: jne 0x418a82
  if ((fa!=fb)) goto L_00418a82;
  // 0x418a58: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x418a5d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418a5f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x418a63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418a64: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x418a6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418a6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418a6c: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x418a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418a6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418a71: jl 0x418b61
  if ((((fr>>31)&1u))) goto L_00418b61;
  // 0x418a77: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x418a7b: mov dword ptr [0x72c63c], eax
  W32((uint32_t)(0x72c63cu),eax);
  // 0x418a80: jmp 0x418a87
  goto L_00418a87;
L_00418a82:;
  // 0x418a82: mov eax, dword ptr [0x72c63c]
  eax=(uint32_t)(R32((uint32_t)(0x72c63cu)));
L_00418a87:;
  // 0x418a87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418a88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418a89: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x418a8b: call 0x41b630
  esp-=4; W32(esp,0x418a90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418a90: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x418a96: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418a99: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x418a9d: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x418aa1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00418aa3:;
  // 0x418aa3: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x418aa6: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x418aa9: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418aab: je 0x418af4
  if ((fa==fb)) goto L_00418af4;
  // 0x418aad: mov esi, dword ptr [esp + edi*4 + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x10u)));
L_00418ab1:;
  // 0x418ab1: cmp dword ptr [eax], esi
  { uint32_t a=R32((uint32_t)(eax)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418ab3: je 0x418abc
  if ((fa==fb)) goto L_00418abc;
  // 0x418ab5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418ab8: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418aba: jne 0x418ab1
  if ((fa!=fb)) goto L_00418ab1;
L_00418abc:;
  // 0x418abc: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418abe: je 0x418af4
  if ((fa==fb)) goto L_00418af4;
  // 0x418ac0: mov edx, dword ptr [esp + edi*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x10u)));
  // 0x418ac4: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x418ac9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418acb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x418acd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418ace: mov edx, dword ptr [0x72c770]
  edx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x418ad4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x418ad5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418ad6: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x418adc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418add: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418ade: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x418ae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418ae1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418ae3: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x418ae9: jl 0x418af4
  if ((((fr>>31)&1u))) goto L_00418af4;
  // 0x418aeb: mov byte ptr [0x72c650], 1
  W8((uint32_t)(0x72c650u),0x1u);
  // 0x418af2: jmp 0x418af8
  goto L_00418af8;
L_00418af4:;
  // 0x418af4: mov dword ptr [esp + edi*4 + 0x10], ebx
  W32((uint32_t)(esp+edi*4u+0x10u),ebx);
L_00418af8:;
  // 0x418af8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x418af9: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418afc: jl 0x418aa3
  if (((int32_t)fa<(int32_t)fb)) goto L_00418aa3;
  // 0x418afe: cmp byte ptr [0x72c650], bl
  { uint32_t a=R8((uint32_t)(0x72c650u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b04: je 0x418b61
  if ((fa==fb)) goto L_00418b61;
  // 0x418b06: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00418b08:;
  // 0x418b08: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x418b0b: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b0d: je 0x418b61
  if ((fa==fb)) goto L_00418b61;
  // 0x418b0f: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x418b12: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418b14: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418b17: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b19: jae 0x418b61
  if ((fa>=fb)) goto L_00418b61;
  // 0x418b1b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x418b1d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00418b20:;
  // 0x418b20: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x418b23: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b25: lea esi, [ecx + 4]
  esi=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x418b28: je 0x418b36
  if ((fa==fb)) goto L_00418b36;
  // 0x418b2a: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x418b2d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418b2f: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418b32: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b34: ja 0x418b41
  if ((fa>fb)) goto L_00418b41;
L_00418b36:;
  // 0x418b36: call 0x417fc0
  esp-=4; W32(esp,0x418b3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418b3b: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
L_00418b41:;
  // 0x418b41: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x418b43: mov edx, dword ptr [eax + edi*4]
  edx=(uint32_t)(R32((uint32_t)(eax+edi*4u)));
  // 0x418b46: cmp edx, dword ptr [esp + ebp*4 + 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(esp+ebp*4u+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b4a: je 0x418b55
  if ((fa==fb)) goto L_00418b55;
  // 0x418b4c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x418b4d: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418b50: jl 0x418b20
  if (((int32_t)fa<(int32_t)fb)) goto L_00418b20;
  // 0x418b52: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x418b53: jmp 0x418b08
  goto L_00418b08;
L_00418b55:;
  // 0x418b55: mov eax, dword ptr [esp + ebp*4 + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x10u)));
  // 0x418b59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418b5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418b5b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418b5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418b5d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418b60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00418b61:;
  // 0x418b61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418b62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418b63: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418b64: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x418b69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418b6a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418b6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418c00: mov al, byte ptr [0x72c64d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c64du)))&0xffu);
  // 0x418c05: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418c0b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418c0c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x418c0e: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418c10: je 0x418c1f
  if ((fa==fb)) goto L_00418c1f;
  // 0x418c12: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x418c17: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418c18: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418c1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00418c1f:;
  // 0x418c1f: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x418c26: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x418c27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418c28: mov esi, dword ptr [esp + 0xa4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x418c2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418c30: mov dword ptr [0x72c77c], eax
  W32((uint32_t)(0x72c77cu),eax);
  // 0x418c35: mov ecx, 0x280
  ecx=(uint32_t)(0x280u);
  // 0x418c3a: mov eax, 0x1e0
  eax=(uint32_t)(0x1e0u);
  // 0x418c3f: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x418c44: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x418c49: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x418c4b: mov dword ptr [0x72c778], esi
  W32((uint32_t)(0x72c778u),esi);
  // 0x418c51: mov dword ptr [0x72c780], ecx
  W32((uint32_t)(0x72c780u),ecx);
  // 0x418c57: mov dword ptr [0x72c784], eax
  W32((uint32_t)(0x72c784u),eax);
  // 0x418c5c: mov dword ptr [0x72c788], ecx
  W32((uint32_t)(0x72c788u),ecx);
  // 0x418c62: mov dword ptr [0x72c78c], eax
  W32((uint32_t)(0x72c78cu),eax);
  // 0x418c67: mov dword ptr [0x72c790], 0x3c
  W32((uint32_t)(0x72c790u),0x3cu);
  // 0x418c71: mov dword ptr [0x72c798], ebp
  W32((uint32_t)(0x72c798u),ebp);
  // 0x418c77: mov dword ptr [0x72c794], edi
  W32((uint32_t)(0x72c794u),edi);
  // 0x418c7d: mov byte ptr [0x72c651], 1
  W8((uint32_t)(0x72c651u),0x1u);
  // 0x418c84: mov byte ptr [0x72c650], 1
  W8((uint32_t)(0x72c650u),0x1u);
  // 0x418c8b: call 0x662062
  esp-=4; W32(esp,0x418c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418c90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418c93: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418c95: je 0x418ca2
  if ((fa==fb)) goto L_00418ca2;
  // 0x418c97: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x418c9a: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x418c9d: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x418ca0: jmp 0x418ca4
  goto L_00418ca4;
L_00418ca2:;
  // 0x418ca2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00418ca4:;
  // 0x418ca4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x418ca6: mov dword ptr [0x72c640], eax
  W32((uint32_t)(0x72c640u),eax);
  // 0x418cab: call 0x662062
  esp-=4; W32(esp,0x418cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418cb0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418cb3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418cb5: je 0x418cc2
  if ((fa==fb)) goto L_00418cc2;
  // 0x418cb7: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x418cba: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x418cbd: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x418cc0: jmp 0x418cc4
  goto L_00418cc4;
L_00418cc2:;
  // 0x418cc2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00418cc4:;
  // 0x418cc4: push 0xdc
  { uint32_t v=0xdcu; esp-=4; W32(esp,v); }
  // 0x418cc9: mov dword ptr [0x72c644], eax
  W32((uint32_t)(0x72c644u),eax);
  // 0x418cce: call 0x661d12
  esp-=4; W32(esp,0x418cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d12(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418cd3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418cd5: mov dword ptr [0x72c660], eax
  W32((uint32_t)(0x72c660u),eax);
  // 0x418cda: jne 0x418ce9
  if ((fa!=fb)) goto L_00418ce9;
L_00418cdc:;
  // 0x418cdc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418cdd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418cde: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x418ce0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418ce1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418ce2: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418ce8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00418ce9:;
  // 0x418ce9: push 0x72c698
  { uint32_t v=0x72c698u; esp-=4; W32(esp,v); }
  // 0x418cee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x418cef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418cf0: mov dword ptr [0x72c76c], ebx
  W32((uint32_t)(0x72c76cu),ebx);
  // 0x418cf6: mov dword ptr [0x72c770], ebp
  W32((uint32_t)(0x72c770u),ebp);
  // 0x418cfc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418cfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418cff: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x418d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418d02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418d04: jge 0x418d28
  if ((!((fr>>31)&1u))) goto L_00418d28;
  // 0x418d06: mov ecx, dword ptr [0x72c76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x418d0c: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x418d11: push 0x72c698
  { uint32_t v=0x72c698u; esp-=4; W32(esp,v); }
  // 0x418d16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418d17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418d18: mov dword ptr [0x72c770], edi
  W32((uint32_t)(0x72c770u),edi);
  // 0x418d1e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418d20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418d21: call dword ptr [edx + 0x34]
  { uint32_t t=R32((uint32_t)(edx+0x34u)); esp-=4; W32(esp,0x418d24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418d24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418d26: jl 0x418cdc
  if ((((fr>>31)&1u))) goto L_00418cdc;
L_00418d28:;
  // 0x418d28: call 0x41a090
  esp-=4; W32(esp,0x418d2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418d2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418d2f: jne 0x418cdc
  if ((fr!=0)) goto L_00418cdc;
  // 0x418d31: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x418d35: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x418d3a: mov edi, 0x72c664
  edi=(uint32_t)(0x72c664u);
  // 0x418d3f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x418d41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418d42: mov dword ptr [0x72c678], ebp
  W32((uint32_t)(0x72c678u),ebp);
  // 0x418d48: mov dword ptr [0x72c67c], esi
  W32((uint32_t)(0x72c67cu),esi);
  // 0x418d4e: mov dword ptr [0x72c68c], ebp
  W32((uint32_t)(0x72c68cu),ebp);
  // 0x418d54: mov dword ptr [esp + 0x14], 0x94
  W32((uint32_t)(esp+0x14u),0x94u);
  // 0x418d5c: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x418d62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418d62: cmp dword ptr [esp + 0x14], 5
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418d67: jae 0x418d70
  if ((fa>=fb)) goto L_00418d70;
  // 0x418d69: mov byte ptr [0x72c65b], 1
  W8((uint32_t)(0x72c65bu),0x1u);
L_00418d70:;
  // 0x418d70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418d71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418d72: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418d73: mov byte ptr [0x72c64d], 1
  W8((uint32_t)(0x72c64du),0x1u);
  // 0x418d7a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x418d7c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418d7d: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418d83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418d90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418d91: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x418d92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418d93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418d94: call 0x416a30
  esp-=4; W32(esp,0x418d99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418d99: mov al, byte ptr [0x72c652]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c652u)))&0xffu);
  // 0x418d9e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x418da0: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418da2: mov byte ptr [0x72c653], al
  W8((uint32_t)(0x72c653u),(eax&0xffu));
  // 0x418da7: je 0x418e56
  if ((fa==fb)) goto L_00418e56;
  // 0x418dad: cmp byte ptr [0x72c64f], bl
  { uint32_t a=R8((uint32_t)(0x72c64fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418db3: jne 0x418dba
  if ((fa!=fb)) goto L_00418dba;
  // 0x418db5: call 0x416a30
  esp-=4; W32(esp,0x418dbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00418dba:;
  // 0x418dba: cmp dword ptr [0x72c790], ebx
  { uint32_t a=R32((uint32_t)(0x72c790u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418dc0: je 0x418dcf
  if ((fa==fb)) goto L_00418dcf;
  // 0x418dc2: cmp dword ptr [0x72c798], ebx
  { uint32_t a=R32((uint32_t)(0x72c798u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418dc8: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x418dcd: jne 0x418dd4
  if ((fa!=fb)) goto L_00418dd4;
L_00418dcf:;
  // 0x418dcf: mov esi, 0x80000000
  esi=(uint32_t)(0x80000000u);
L_00418dd4:;
  // 0x418dd4: call 0x416950
  esp-=4; W32(esp,0x418dd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418dd9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418ddb: je 0x418de7
  if ((fr==0)) goto L_00418de7;
  // 0x418ddd: test dword ptr [0x72c6ac], esi
  { uint32_t r=R32((uint32_t)(0x72c6acu))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418de3: jne 0x418de7
  if ((fr!=0)) goto L_00418de7;
  // 0x418de5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00418de7:;
  // 0x418de7: mov edx, dword ptr [0x72c778]
  edx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x418ded: mov eax, dword ptr [0x72c790]
  eax=(uint32_t)(R32((uint32_t)(0x72c790u)));
  // 0x418df2: mov ecx, dword ptr [0x72c62c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c62cu)));
  // 0x418df8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418df9: mov dword ptr [0x72c680], ebx
  W32((uint32_t)(0x72c680u),ebx);
  // 0x418dff: mov dword ptr [0x72c694], esi
  W32((uint32_t)(0x72c694u),esi);
  // 0x418e05: mov dword ptr [0x72c690], eax
  W32((uint32_t)(0x72c690u),eax);
  // 0x418e0a: mov dword ptr [0x72c66c], ecx
  W32((uint32_t)(0x72c66cu),ecx);
  // 0x418e10: call dword ptr [0x68a35c]
  esp-=4; W32(esp,0x418e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_IsIconic(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418e16: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418e18: je 0x418e28
  if ((fr==0)) goto L_00418e28;
  // 0x418e1a: mov eax, dword ptr [0x72c778]
  eax=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x418e1f: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x418e21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418e22: call dword ptr [0x68a304]
  esp-=4; W32(esp,0x418e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ShowWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00418e28:;
  // 0x418e28: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x418e2e: mov esi, dword ptr [0x68a358]
  esi=(uint32_t)(R32((uint32_t)(0x68a358u)));
  // 0x418e34: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x418e36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e3a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x418e3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418e3d: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x418e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418e3f: mov edx, dword ptr [0x72c778]
  edx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x418e45: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x418e47: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e49: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e4a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418e4d: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x418e4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418e4f: push 0x90000000
  { uint32_t v=0x90000000u; esp-=4; W32(esp,v); }
  // 0x418e54: jmp 0x418e92
  goto L_00418e92;
L_00418e56:;
  // 0x418e56: mov dword ptr [0x72c680], 1
  W32((uint32_t)(0x72c680u),0x1u);
  // 0x418e60: mov dword ptr [0x72c694], ebx
  W32((uint32_t)(0x72c694u),ebx);
  // 0x418e66: mov dword ptr [0x72c690], ebx
  W32((uint32_t)(0x72c690u),ebx);
  // 0x418e6c: call 0x418a40
  esp-=4; W32(esp,0x418e71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418e71: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x418e77: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x418e79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e7c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x418e7d: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
  // 0x418e7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418e80: mov dword ptr [0x72c66c], eax
  W32((uint32_t)(0x72c66cu),eax);
  // 0x418e85: call dword ptr [0x68a358]
  esp-=4; W32(esp,0x418e8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetWindowPos(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418e8b: mov edx, dword ptr [0x72c618]
  edx=(uint32_t)(R32((uint32_t)(0x72c618u)));
  // 0x418e91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00418e92:;
  // 0x418e92: mov eax, dword ptr [0x72c778]
  eax=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x418e97: push -0x10
  { uint32_t v=0xfffffff0u; esp-=4; W32(esp,v); }
  // 0x418e99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418e9a: call dword ptr [0x68a314]
  esp-=4; W32(esp,0x418ea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetWindowLongA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418ea0: mov dword ptr [0x72c684], ebx
  W32((uint32_t)(0x72c684u),ebx);
  // 0x418ea6: mov dword ptr [0x72c688], ebx
  W32((uint32_t)(0x72c688u),ebx);
  // 0x418eac: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x418eae: mov edi, edi
  edi=(uint32_t)(edi);
L_00418eb0:;
  // 0x418eb0: mov eax, dword ptr [0x72c644]
  eax=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x418eb5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x418eb8: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418eba: je 0x418f66
  if ((fa==fb)) goto L_00418f66;
  // 0x418ec0: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x418ec3: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418ec5: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418ec8: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418eca: jae 0x418f66
  if ((fa>=fb)) goto L_00418f66;
  // 0x418ed0: mov ecx, dword ptr [0x72c66c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c66cu)));
  // 0x418ed6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418ed7: call 0x41b670
  esp-=4; W32(esp,0x418edcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418edc: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x418ee2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x418ee5: lea esi, [ecx + 4]
  esi=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x418ee8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418eeb: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418eed: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x418eef: je 0x418efd
  if ((fa==fb)) goto L_00418efd;
  // 0x418ef1: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x418ef4: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418ef6: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418ef9: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418efb: ja 0x418f02
  if ((fa>fb)) goto L_00418f02;
L_00418efd:;
  // 0x418efd: call 0x417fc0
  esp-=4; W32(esp,0x418f02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00418f02:;
  // 0x418f02: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x418f04: mov esi, dword ptr [edx + ebp*4]
  esi=(uint32_t)(R32((uint32_t)(edx+ebp*4u)));
  // 0x418f07: mov edx, dword ptr [0x72c770]
  edx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x418f0d: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x418f12: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418f14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418f15: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x418f17: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x418f19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418f1a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418f1b: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x418f21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418f22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418f23: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x418f26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418f26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418f28: jne 0x418f50
  if ((fr!=0)) goto L_00418f50;
  // 0x418f2a: mov edx, dword ptr [0x72c66c]
  edx=(uint32_t)(R32((uint32_t)(0x72c66cu)));
  // 0x418f30: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x418f35: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x418f37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418f38: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418f39: mov edx, dword ptr [0x72c770]
  edx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x418f3f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418f40: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418f41: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x418f47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418f48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418f49: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x418f4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x418f4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418f4e: je 0x418f56
  if ((fr==0)) goto L_00418f56;
L_00418f50:;
  // 0x418f50: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x418f51: jmp 0x418eb0
  goto L_00418eb0;
L_00418f56:;
  // 0x418f56: mov dword ptr [0x72c688], esi
  W32((uint32_t)(0x72c688u),esi);
  // 0x418f5c: mov dword ptr [0x72c684], 1
  W32((uint32_t)(0x72c684u),0x1u);
L_00418f66:;
  // 0x418f66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418f67: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418f68: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x418f69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x418f6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00418f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x418f70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418f71: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x418f73: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x418f76: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418f78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418f79: jne 0x418f7f
  if ((fr!=0)) goto L_00418f7f;
  // 0x418f7b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x418f7d: jmp 0x418f87
  goto L_00418f87;
L_00418f7f:;
  // 0x418f7f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418f82: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x418f84: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_00418f87:;
  // 0x418f87: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x418f89: je 0x418fbb
  if ((fr==0)) goto L_00418fbb;
  // 0x418f8b: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x418f8e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x418f90: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x418f93: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x418f95: jae 0x418fbb
  if ((fa>=fb)) goto L_00418fbb;
  // 0x418f97: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x418f9b: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x418f9f: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418fa2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x418fa3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x418fa4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418fa5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x418fa7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x418fa8: call 0x417cf0
  esp-=4; W32(esp,0x418fadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418fad: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x418fb0: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x418fb3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x418fb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418fb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418fb8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00418fbb:;
  // 0x418fbb: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x418fbf: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x418fc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x418fc3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x418fc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x418fc6: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x418fc8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x418fca: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x418fcc: call 0x4186e0
  esp-=4; W32(esp,0x418fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004186e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x418fd1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x418fd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x418fd3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419010: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x419016: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x41901a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41901b: call 0x418f70
  esp-=4; W32(esp,0x419020u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419020: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x419027: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419029: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419050: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419051: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419052: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x419054: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x419057: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419059: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41905a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41905b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41905f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419060: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x419062: call 0x418980
  esp-=4; W32(esp,0x419067u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419067: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41906a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41906b: call 0x66205d
  esp-=4; W32(esp,0x419070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419070: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419073: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419075: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x419078: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x41907b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41907c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x41907d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004190c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4190c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4190c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4190c3: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4190c6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4190c8: push 0x689068
  { uint32_t v=0x689068u; esp-=4; W32(esp,v); }
  // 0x4190cd: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4190d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4190d4: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4190db: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4190de: mov al, byte ptr [esp + 7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x7u)))&0xffu);
  // 0x4190e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4190e3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4190e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4190e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4190e6: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4190ea: mov byte ptr [esp + 0x24], al
  W8((uint32_t)(esp+0x24u),(eax&0xffu));
  // 0x4190ee: call 0x417ca0
  esp-=4; W32(esp,0x4190f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4190f3: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4190f7: mov byte ptr [eax + 0x11], 1
  W8((uint32_t)(eax+0x11u),0x1u);
  // 0x4190fb: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4190ff: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x419102: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x419106: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x419108: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41910c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41910e: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x419111: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x419115: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x41911b: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x419120: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419122: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419123: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419124: mov dword ptr [esp + 0x54], ebp
  W32((uint32_t)(esp+0x54u),ebp);
  // 0x419128: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x41912bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41912b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x41912d: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41912f: jle 0x4191b1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004191b1;
L_00419135:;
  // 0x419135: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x41913a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41913c: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x419140: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419141: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x419147: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x419148: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419149: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41914a: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x41914du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41914d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41914f: jl 0x4191ac
  if ((((fr>>31)&1u))) goto L_004191ac;
  // 0x419151: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x419155: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x419157: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x419159: jmp 0x419160
  goto L_00419160;
L_0041915b:;
  // 0x41915b: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41915f: nop 
L_00419160:;
  // 0x419160: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419162: je 0x41916f
  if ((fr==0)) goto L_0041916f;
  // 0x419164: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x419166: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419167: call 0x41b630
  esp-=4; W32(esp,0x41916cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41916c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041916f:;
  // 0x41916f: mov ecx, dword ptr [0x72c660]
  ecx=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x419175: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x419177: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x419179: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41917a: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x41917e: mov eax, dword ptr [0x72c770]
  eax=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x419183: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419184: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419185: mov eax, dword ptr [0x72c76c]
  eax=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x41918a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41918b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41918c: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x41918fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41918f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419191: jl 0x4191a6
  if ((((fr>>31)&1u))) goto L_004191a6;
  // 0x419193: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x419197: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419198: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41919c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41919d: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4191a1: call 0x4185c0
  esp-=4; W32(esp,0x4191a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004185c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004191a6:;
  // 0x4191a6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4191a7: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4191aa: jl 0x41915b
  if (((int32_t)fa<(int32_t)fb)) goto L_0041915b;
L_004191ac:;
  // 0x4191ac: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4191ad: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4191af: jl 0x419135
  if (((int32_t)fa<(int32_t)fb)) goto L_00419135;
L_004191b1:;
  // 0x4191b1: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4191b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4191b7: mov dword ptr [0x72c62c], 0x16
  W32((uint32_t)(0x72c62cu),0x16u);
  // 0x4191c1: jne 0x4191cc
  if ((fr!=0)) goto L_004191cc;
  // 0x4191c3: mov byte ptr [0x72c651], 0
  W8((uint32_t)(0x72c651u),0x0u);
  // 0x4191ca: jmp 0x419223
  goto L_00419223;
L_004191cc:;
  // 0x4191cc: mov edi, dword ptr [0x72c640]
  edi=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x4191d2: mov byte ptr [0x72c651], 1
  W8((uint32_t)(0x72c651u),0x1u);
  // 0x4191d9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4191db: jmp 0x4191e0
  goto L_004191e0;
L_004191e0:;
  // 0x4191e0: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4191e3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4191e5: je 0x419223
  if ((fr==0)) goto L_00419223;
  // 0x4191e7: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4191ea: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4191ec: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4191ef: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4191f1: jbe 0x419223
  if ((fa<=fb)) goto L_00419223;
  // 0x4191f3: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x4191f5: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x4191f8: mov ebp, dword ptr [eax + esi*4]
  ebp=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x4191fb: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4191ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419200: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x419204: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419205: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x419209: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x41920d: call 0x417bf0
  esp-=4; W32(esp,0x419212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419212: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x419216: cmp dword ptr [eax], edx
  { uint32_t a=R32((uint32_t)(eax)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419218: jne 0x41921d
  if ((fa!=fb)) goto L_0041921d;
  // 0x41921a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41921b: jmp 0x4191e0
  goto L_004191e0;
L_0041921d:;
  // 0x41921d: mov dword ptr [0x72c62c], ebp
  W32((uint32_t)(0x72c62cu),ebp);
L_00419223:;
  // 0x419223: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x419227: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x419229: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41922a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41922b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x41922f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419230: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x419234: mov dword ptr [esp + 0x58], 0xffffffff
  W32((uint32_t)(esp+0x58u),0xffffffffu);
  // 0x41923c: call 0x418980
  esp-=4; W32(esp,0x419241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419241: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x419245: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419246: call 0x66205d
  esp-=4; W32(esp,0x41924bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41924b: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x41924f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419252: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419253: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41925a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41925b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41925c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41925d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41925f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x419260: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419270: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419271: mov edx, dword ptr [0x72c770]
  edx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x419277: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x41927c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41927e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41927f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419280: push 0x72c698
  { uint32_t v=0x72c698u; esp-=4; W32(esp,v); }
  // 0x419285: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419286: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x41928c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41928d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41928e: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x419291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419291: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419293: jl 0x41938e
  if ((((fr>>31)&1u))) goto L_0041938e;
  // 0x419299: mov edi, dword ptr [0x68a354]
  edi=(uint32_t)(R32((uint32_t)(0x68a354u)));
  // 0x41929f: nop 
L_004192a0:;
  // 0x4192a0: call 0x4190c0
  esp-=4; W32(esp,0x4192a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004190c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4192a5: test dword ptr [0x72c6a4], 0x80000
  { uint32_t r=R32((uint32_t)(0x72c6a4u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4192af: jne 0x4192ba
  if ((fr!=0)) goto L_004192ba;
  // 0x4192b1: mov byte ptr [0x72c650], 0
  W8((uint32_t)(0x72c650u),0x0u);
  // 0x4192b8: jmp 0x4192bf
  goto L_004192bf;
L_004192ba:;
  // 0x4192ba: call 0x418a40
  esp-=4; W32(esp,0x4192bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004192bf:;
  // 0x4192bf: movsx eax, byte ptr [0x72c652]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c652u)));
  // 0x4192c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4192c7: call 0x416bc0
  esp-=4; W32(esp,0x4192ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4192cc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4192cf: call 0x416a30
  esp-=4; W32(esp,0x4192d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4192d4: call 0x418d90
  esp-=4; W32(esp,0x4192d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4192d9: mov al, byte ptr [0x72c653]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c653u)))&0xffu);
  // 0x4192de: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4192e0: jne 0x4192e9
  if ((fr!=0)) goto L_004192e9;
  // 0x4192e2: mov byte ptr [0x72c655], 1
  W8((uint32_t)(0x72c655u),0x1u);
L_004192e9:;
  // 0x4192e9: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x4192ef: push 0x401
  { uint32_t v=0x401u; esp-=4; W32(esp,v); }
  // 0x4192f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4192f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4192f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4192f9: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x4192fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4192fb: mov al, byte ptr [0x72c653]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c653u)))&0xffu);
  // 0x419300: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x419302: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x419304: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x419307: mov byte ptr [0x72c64f], al
  W8((uint32_t)(0x72c64fu),(eax&0xffu));
  // 0x41930c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41930d: call 0x41a000
  esp-=4; W32(esp,0x419312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419312: mov esi, dword ptr [0x72c66c]
  esi=(uint32_t)(R32((uint32_t)(0x72c66cu)));
  // 0x419318: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419319: call 0x41b670
  esp-=4; W32(esp,0x41931eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41931e: mov ecx, dword ptr [0x72c660]
  ecx=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x419324: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x419326: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419329: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x41932d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41932f: cmp byte ptr [0x72c64f], dl
  { uint32_t a=R8((uint32_t)(0x72c64fu)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419335: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x419338: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419339: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x41933f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419340: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419341: mov eax, dword ptr [0x72c770]
  eax=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x419346: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419347: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419348: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41934c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41934d: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x419350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419350: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419352: jge 0x419397
  if ((!((fr>>31)&1u))) goto L_00419397;
  // 0x419354: mov ecx, dword ptr [0x72c770]
  ecx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x41935a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41935f: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419361: jne 0x419399
  if ((fa!=fb)) goto L_00419399;
  // 0x419363: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x419369: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x41936e: push 0x72c698
  { uint32_t v=0x72c698u; esp-=4; W32(esp,v); }
  // 0x419373: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x419375: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419376: mov dword ptr [0x72c770], 2
  W32((uint32_t)(0x72c770u),0x2u);
  // 0x419380: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419382: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419383: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x419386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419386: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419388: jge 0x4192a0
  if ((!((fr>>31)&1u))) goto L_004192a0;
L_0041938e:;
  // 0x41938e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41938f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x419394: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419395: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x419396: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00419397:;
  // 0x419397: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00419399:;
  // 0x419399: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41939a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41939b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x41939c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004193a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4193a0: mov al, byte ptr [0x72c64d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c64du)))&0xffu);
  // 0x4193a5: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4193a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4193a9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4193ab: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4193ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4193ae: je 0x4196ae
  if ((fa==fb)) goto L_004196ae;
  // 0x4193b4: call 0x416950
  esp-=4; W32(esp,0x4193b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4193b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4193bb: jne 0x4196ae
  if ((fr!=0)) goto L_004196ae;
  // 0x4193c1: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x4193c6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4193c8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4193cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4193cd: mov edx, dword ptr [0x72c76c]
  edx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x4193d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4193d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4193d5: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x4193d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4193d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4193da: jl 0x4196ae
  if ((((fr>>31)&1u))) goto L_004196ae;
  // 0x4193e0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4193e4: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x4193ea: mov dword ptr [0x72c63c], eax
  W32((uint32_t)(0x72c63cu),eax);
  // 0x4193ef: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4193f2: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4193f4: je 0x419406
  if ((fa==fb)) goto L_00419406;
  // 0x4193f6: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4193f9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4193fb: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4193fe: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419400: jne 0x4194d9
  if ((fa!=fb)) goto L_004194d9;
L_00419406:;
  // 0x419406: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41940a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41940b: mov dword ptr [esp + 0xc], 0x15
  W32((uint32_t)(esp+0xcu),0x15u);
  // 0x419413: call 0x418f70
  esp-=4; W32(esp,0x419418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419418: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x41941e: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419422: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419423: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x41942a: mov dword ptr [esp + 0xc], 0x19
  W32((uint32_t)(esp+0xcu),0x19u);
  // 0x419432: call 0x418f70
  esp-=4; W32(esp,0x419437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419437: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41943b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41943c: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x419442: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x419449: mov dword ptr [esp + 0xc], 0x1a
  W32((uint32_t)(esp+0xcu),0x1au);
  // 0x419451: call 0x418f70
  esp-=4; W32(esp,0x419456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419456: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x41945c: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419460: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419461: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x419468: mov dword ptr [esp + 0xc], 0x16
  W32((uint32_t)(esp+0xcu),0x16u);
  // 0x419470: call 0x418f70
  esp-=4; W32(esp,0x419475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419475: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x41947b: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41947f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419480: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x419487: mov dword ptr [esp + 0xc], 0x18
  W32((uint32_t)(esp+0xcu),0x18u);
  // 0x41948f: call 0x418f70
  esp-=4; W32(esp,0x419494u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419494: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419498: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419499: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x41949f: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x4194a6: mov dword ptr [esp + 0xc], 0x1e
  W32((uint32_t)(esp+0xcu),0x1eu);
  // 0x4194ae: call 0x418f70
  esp-=4; W32(esp,0x4194b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4194b3: mov ecx, dword ptr [0x72c640]
  ecx=(uint32_t)(R32((uint32_t)(0x72c640u)));
  // 0x4194b9: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4194bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4194be: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
  // 0x4194c5: mov dword ptr [esp + 0xc], 0x17
  W32((uint32_t)(esp+0xcu),0x17u);
  // 0x4194cd: call 0x418f70
  esp-=4; W32(esp,0x4194d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4194d2: mov byte ptr [0x72c657], 1
  W8((uint32_t)(0x72c657u),0x1u);
L_004194d9:;
  // 0x4194d9: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x4194df: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4194e2: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4194e4: je 0x4194f6
  if ((fa==fb)) goto L_004194f6;
  // 0x4194e6: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4194e9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4194eb: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4194ee: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4194f0: jne 0x4195aa
  if ((fa!=fb)) goto L_004195aa;
L_004194f6:;
  // 0x4194f6: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4194fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4194fb: mov dword ptr [esp + 0xc], 0x4b
  W32((uint32_t)(esp+0xcu),0x4bu);
  // 0x419503: call 0x418f70
  esp-=4; W32(esp,0x419508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419508: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41950c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41950d: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x419513: mov byte ptr [0x72c658], 1
  W8((uint32_t)(0x72c658u),0x1u);
  // 0x41951a: mov dword ptr [esp + 0xc], 0x4f
  W32((uint32_t)(esp+0xcu),0x4fu);
  // 0x419522: call 0x418f70
  esp-=4; W32(esp,0x419527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419527: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x41952d: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419531: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419532: mov byte ptr [0x72c658], 1
  W8((uint32_t)(0x72c658u),0x1u);
  // 0x419539: mov dword ptr [esp + 0xc], 0x49
  W32((uint32_t)(esp+0xcu),0x49u);
  // 0x419541: call 0x418f70
  esp-=4; W32(esp,0x419546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419546: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x41954c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419550: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419551: mov byte ptr [0x72c658], 1
  W8((uint32_t)(0x72c658u),0x1u);
  // 0x419558: mov dword ptr [esp + 0xc], 0x4d
  W32((uint32_t)(esp+0xcu),0x4du);
  // 0x419560: call 0x418f70
  esp-=4; W32(esp,0x419565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419565: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419569: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41956a: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x419570: mov byte ptr [0x72c658], 1
  W8((uint32_t)(0x72c658u),0x1u);
  // 0x419577: mov dword ptr [esp + 0xc], 0x47
  W32((uint32_t)(esp+0xcu),0x47u);
  // 0x41957f: call 0x418f70
  esp-=4; W32(esp,0x419584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419584: mov ecx, dword ptr [0x72c644]
  ecx=(uint32_t)(R32((uint32_t)(0x72c644u)));
  // 0x41958a: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41958e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41958f: mov byte ptr [0x72c658], 1
  W8((uint32_t)(0x72c658u),0x1u);
  // 0x419596: mov dword ptr [esp + 0xc], 0x50
  W32((uint32_t)(esp+0xcu),0x50u);
  // 0x41959e: call 0x418f70
  esp-=4; W32(esp,0x4195a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4195a3: mov byte ptr [0x72c658], 1
  W8((uint32_t)(0x72c658u),0x1u);
L_004195aa:;
  // 0x4195aa: call 0x419270
  esp-=4; W32(esp,0x4195afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4195af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4195b1: jne 0x4196ae
  if ((fr!=0)) goto L_004196ae;
  // 0x4195b7: cmp byte ptr [0x72c64c], bl
  { uint32_t a=R8((uint32_t)(0x72c64cu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4195bd: mov ecx, dword ptr [0x72c770]
  ecx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x4195c3: je 0x4195cd
  if ((fa==fb)) goto L_004195cd;
  // 0x4195c5: mov esi, dword ptr [0x72c774]
  esi=(uint32_t)(R32((uint32_t)(0x72c774u)));
  // 0x4195cb: jmp 0x4195e8
  goto L_004195e8;
L_004195cd:;
  // 0x4195cd: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4195d0: jne 0x4195e3
  if ((fa!=fb)) goto L_004195e3;
  // 0x4195d2: test dword ptr [0x72c6b4], 0x10000
  { uint32_t r=R32((uint32_t)(0x72c6b4u))&0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4195dc: mov esi, 0x80
  esi=(uint32_t)(0x80u);
  // 0x4195e1: jne 0x4195e8
  if ((fr!=0)) goto L_004195e8;
L_004195e3:;
  // 0x4195e3: mov esi, 0x20
  esi=(uint32_t)(0x20u);
L_004195e8:;
  // 0x4195e8: mov eax, dword ptr [0x72c780]
  eax=(uint32_t)(R32((uint32_t)(0x72c780u)));
  // 0x4195ed: mov edx, dword ptr [0x72c784]
  edx=(uint32_t)(R32((uint32_t)(0x72c784u)));
  // 0x4195f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4195f4: mov edi, dword ptr [0x72c778]
  edi=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x4195fa: push 0x72c610
  { uint32_t v=0x72c610u; esp-=4; W32(esp,v); }
  // 0x4195ff: push 0x72c664
  { uint32_t v=0x72c664u; esp-=4; W32(esp,v); }
  // 0x419604: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419605: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419606: mov dword ptr [0x72c664], eax
  W32((uint32_t)(0x72c664u),eax);
  // 0x41960b: mov eax, dword ptr [0x72c794]
  eax=(uint32_t)(R32((uint32_t)(0x72c794u)));
  // 0x419610: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419611: mov ecx, dword ptr [0x72c76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x419617: mov dword ptr [0x72c670], eax
  W32((uint32_t)(0x72c670u),eax);
  // 0x41961c: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x419621: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419622: mov dword ptr [0x72c668], edx
  W32((uint32_t)(0x72c668u),edx);
  // 0x419628: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41962a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41962b: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x41962eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41962e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419630: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419631: jge 0x419701
  if ((!((fr>>31)&1u))) goto L_00419701;
  // 0x419637: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x41963d: mov al, byte ptr [0x72c64f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c64fu)))&0xffu);
  // 0x419642: push 0x72c610
  { uint32_t v=0x72c610u; esp-=4; W32(esp,v); }
  // 0x419647: push 0x72c664
  { uint32_t v=0x72c664u; esp-=4; W32(esp,v); }
  // 0x41964c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41964d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41964e: mov ecx, dword ptr [0x72c770]
  ecx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x419654: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419655: mov ecx, dword ptr [0x72c76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x41965b: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41965d: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x419662: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419663: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419664: jne 0x4196b9
  if ((fa!=fb)) goto L_004196b9;
  // 0x419666: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419668: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x41966bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41966b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41966d: jge 0x419701
  if ((!((fr>>31)&1u))) goto L_00419701;
  // 0x419673: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x419679: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x41967e: push 0x72c610
  { uint32_t v=0x72c610u; esp-=4; W32(esp,v); }
  // 0x419683: push 0x72c664
  { uint32_t v=0x72c664u; esp-=4; W32(esp,v); }
  // 0x419688: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419689: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41968a: mov ecx, dword ptr [0x72c770]
  ecx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x419690: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419691: mov ecx, dword ptr [0x72c76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x419697: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419698: mov dword ptr [0x72c680], ebx
  W32((uint32_t)(0x72c680u),ebx);
  // 0x41969e: mov dword ptr [0x72c690], ebx
  W32((uint32_t)(0x72c690u),ebx);
  // 0x4196a4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4196a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4196a7: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x4196aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4196aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4196ac: jge 0x419701
  if ((!((fr>>31)&1u))) goto L_00419701;
L_004196ae:;
  // 0x4196ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4196af: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4196b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4196b5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4196b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004196b9:;
  // 0x4196b9: mov dword ptr [0x72c690], ebx
  W32((uint32_t)(0x72c690u),ebx);
  // 0x4196bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4196c1: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x4196c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4196c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4196c6: jge 0x419701
  if ((!((fr>>31)&1u))) goto L_00419701;
  // 0x4196c8: mov ecx, dword ptr [0x72c778]
  ecx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x4196ce: mov eax, dword ptr [0x72c660]
  eax=(uint32_t)(R32((uint32_t)(0x72c660u)));
  // 0x4196d3: push 0x72c610
  { uint32_t v=0x72c610u; esp-=4; W32(esp,v); }
  // 0x4196d8: push 0x72c664
  { uint32_t v=0x72c664u; esp-=4; W32(esp,v); }
  // 0x4196dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4196de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4196df: mov ecx, dword ptr [0x72c770]
  ecx=(uint32_t)(R32((uint32_t)(0x72c770u)));
  // 0x4196e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4196e6: mov ecx, dword ptr [0x72c76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c76cu)));
  // 0x4196ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4196ed: mov dword ptr [0x72c690], 0x7fffffff
  W32((uint32_t)(0x72c690u),0x7fffffffu);
  // 0x4196f7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4196f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4196fa: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x4196fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4196fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4196ff: jl 0x4196ae
  if ((((fr>>31)&1u))) goto L_004196ae;
L_00419701:;
  // 0x419701: mov eax, 0x72c664
  eax=(uint32_t)(0x72c664u);
  // 0x419706: call 0x416d60
  esp-=4; W32(esp,0x41970bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41970b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x419710: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x419711: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x419716: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x419717: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x419719: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41971a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41971b: mov byte ptr [0x72c655], bl
  W8((uint32_t)(0x72c655u),(ebx&0xffu));
  // 0x419721: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419723: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419724: call dword ptr [edx + 0x90]
  { uint32_t t=R32((uint32_t)(edx+0x90u)); esp-=4; W32(esp,0x41972au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41972a: mov dword ptr [0x72c648], 0x8876086c
  W32((uint32_t)(0x72c648u),0x8876086cu);
  // 0x419734: call 0x416db0
  esp-=4; W32(esp,0x419739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419739: call 0x41b270
  esp-=4; W32(esp,0x41973eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41973e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419740: jne 0x4196ae
  if ((fr!=0)) goto L_004196ae;
  // 0x419746: call 0x41b120
  esp-=4; W32(esp,0x41974bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41974b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41974d: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41974f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419750: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419752: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x419753: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419756: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419760: mov al, byte ptr [0x72c657]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c657u)))&0xffu);
  // 0x419765: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419768: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x419769: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41976b: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41976d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41976e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41976f: je 0x419798
  if ((fa==fb)) goto L_00419798;
  // 0x419771: cmp byte ptr [0x72c652], bl
  { uint32_t a=R8((uint32_t)(0x72c652u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419777: je 0x419798
  if ((fa==fb)) goto L_00419798;
  // 0x419779: call 0x4190c0
  esp-=4; W32(esp,0x41977eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004190c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41977e: cmp byte ptr [0x72c651], bl
  { uint32_t a=R8((uint32_t)(0x72c651u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419784: jne 0x419798
  if ((fa!=fb)) goto L_00419798;
  // 0x419786: mov byte ptr [0x72c655], 1
  W8((uint32_t)(0x72c655u),0x1u);
  // 0x41978d: mov byte ptr [0x72c652], bl
  W8((uint32_t)(0x72c652u),(ebx&0xffu));
  // 0x419793: call 0x418a40
  esp-=4; W32(esp,0x419798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00419798:;
  // 0x419798: mov al, byte ptr [0x72c652]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c652u)))&0xffu);
  // 0x41979d: cmp byte ptr [0x72c64f], al
  { uint32_t a=R8((uint32_t)(0x72c64fu)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4197a3: mov al, byte ptr [0x72c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c655u)))&0xffu);
  // 0x4197a8: jne 0x4197c2
  if ((fa!=fb)) goto L_004197c2;
  // 0x4197aa: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4197ac: jne 0x4197c2
  if ((fa!=fb)) goto L_004197c2;
  // 0x4197ae: cmp byte ptr [0x72c657], bl
  { uint32_t a=R8((uint32_t)(0x72c657u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4197b4: jne 0x4197c2
  if ((fa!=fb)) goto L_004197c2;
  // 0x4197b6: cmp byte ptr [0x72c658], bl
  { uint32_t a=R8((uint32_t)(0x72c658u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4197bc: je 0x4198fe
  if ((fa==fb)) goto L_004198fe;
L_004197c2:;
  // 0x4197c2: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4197c4: mov esi, dword ptr [0x72c664]
  esi=(uint32_t)(R32((uint32_t)(0x72c664u)));
  // 0x4197ca: mov edi, dword ptr [0x72c668]
  edi=(uint32_t)(R32((uint32_t)(0x72c668u)));
  // 0x4197d0: je 0x4197ea
  if ((fa==fb)) goto L_004197ea;
  // 0x4197d2: mov ecx, dword ptr [0x72c780]
  ecx=(uint32_t)(R32((uint32_t)(0x72c780u)));
  // 0x4197d8: mov edx, dword ptr [0x72c784]
  edx=(uint32_t)(R32((uint32_t)(0x72c784u)));
  // 0x4197de: mov dword ptr [0x72c664], ecx
  W32((uint32_t)(0x72c664u),ecx);
  // 0x4197e4: mov dword ptr [0x72c668], edx
  W32((uint32_t)(0x72c668u),edx);
L_004197ea:;
  // 0x4197ea: call 0x418d90
  esp-=4; W32(esp,0x4197efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4197ef: mov eax, 0x72c664
  eax=(uint32_t)(0x72c664u);
  // 0x4197f4: call 0x416ff0
  esp-=4; W32(esp,0x4197f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4197f9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4197fb: jne 0x419812
  if ((fr!=0)) goto L_00419812;
  // 0x4197fd: mov dword ptr [0x72c668], edi
  W32((uint32_t)(0x72c668u),edi);
  // 0x419803: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419804: mov dword ptr [0x72c664], esi
  W32((uint32_t)(0x72c664u),esi);
  // 0x41980a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41980b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41980d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41980e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419811: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00419812:;
  // 0x419812: cmp byte ptr [0x72c653], bl
  { uint32_t a=R8((uint32_t)(0x72c653u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419818: jne 0x419821
  if ((fa!=fb)) goto L_00419821;
  // 0x41981a: mov byte ptr [0x72c655], 1
  W8((uint32_t)(0x72c655u),0x1u);
L_00419821:;
  // 0x419821: mov eax, dword ptr [0x72c778]
  eax=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x419826: push 0x401
  { uint32_t v=0x401u; esp-=4; W32(esp,v); }
  // 0x41982b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41982c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41982d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41982e: call dword ptr [0x68a354]
  esp-=4; W32(esp,0x419834u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_RedrawWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419834: mov al, byte ptr [0x72c653]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c653u)))&0xffu);
  // 0x419839: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41983b: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41983d: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x419840: mov byte ptr [0x72c64f], al
  W8((uint32_t)(0x72c64fu),(eax&0xffu));
  // 0x419845: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419846: call 0x41a000
  esp-=4; W32(esp,0x41984bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41984b: mov al, byte ptr [0x72c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c655u)))&0xffu);
  // 0x419850: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419853: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419855: je 0x4198fe
  if ((fa==fb)) goto L_004198fe;
  // 0x41985b: cmp byte ptr [0x72c64f], bl
  { uint32_t a=R8((uint32_t)(0x72c64fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419861: mov eax, dword ptr [0x72c780]
  eax=(uint32_t)(R32((uint32_t)(0x72c780u)));
  // 0x419866: mov ecx, dword ptr [0x72c784]
  ecx=(uint32_t)(R32((uint32_t)(0x72c784u)));
  // 0x41986c: mov byte ptr [0x72c655], bl
  W8((uint32_t)(0x72c655u),(ebx&0xffu));
  // 0x419872: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x419876: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x41987a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x41987e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x419882: je 0x41989b
  if ((fa==fb)) goto L_0041989b;
  // 0x419884: mov edx, dword ptr [0x72c778]
  edx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x41988a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41988c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41988d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41988e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41988f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x419890: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x419892: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419893: call dword ptr [0x68a358]
  esp-=4; W32(esp,0x419899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetWindowPos(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419899: jmp 0x4198fe
  goto L_004198fe;
L_0041989b:;
  // 0x41989b: mov eax, dword ptr [0x72c61c]
  eax=(uint32_t)(R32((uint32_t)(0x72c61cu)));
  // 0x4198a0: mov ecx, dword ptr [0x72c618]
  ecx=(uint32_t)(R32((uint32_t)(0x72c618u)));
  // 0x4198a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4198a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4198a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4198a9: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4198ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4198ae: call dword ptr [0x68a2bc]
  esp-=4; W32(esp,0x4198b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_AdjustWindowRectEx(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4198b4: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4198b8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4198bc: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4198c0: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4198c4: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4198c6: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4198c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4198c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4198ca: push 0x72c624
  { uint32_t v=0x72c624u; esp-=4; W32(esp,v); }
  // 0x4198cf: mov ebx, 0x72c628
  ebx=(uint32_t)(0x72c628u);
  // 0x4198d4: call 0x4170e0
  esp-=4; W32(esp,0x4198d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004170e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4198d9: mov eax, dword ptr [0x72c628]
  eax=(uint32_t)(R32((uint32_t)(0x72c628u)));
  // 0x4198de: mov ecx, dword ptr [0x72c624]
  ecx=(uint32_t)(R32((uint32_t)(0x72c624u)));
  // 0x4198e4: mov edx, dword ptr [0x72c778]
  edx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x4198ea: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4198ed: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4198ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4198f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4198f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4198f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4198f3: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
  // 0x4198f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4198f6: call dword ptr [0x68a358]
  esp-=4; W32(esp,0x4198fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_SetWindowPos(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4198fc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004198fe:;
  // 0x4198fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4198ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419900: mov byte ptr [0x72c657], bl
  W8((uint32_t)(0x72c657u),(ebx&0xffu));
  // 0x419906: mov byte ptr [0x72c658], bl
  W8((uint32_t)(0x72c658u),(ebx&0xffu));
  // 0x41990c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x419911: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x419912: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419915: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419920: call 0x416950
  esp-=4; W32(esp,0x419925u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419925: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419927: je 0x419a09
  if ((fr==0)) goto L_00419a09;
  // 0x41992d: call 0x41b2c0
  esp-=4; W32(esp,0x419932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419932: mov eax, dword ptr [0x72c648]
  eax=(uint32_t)(R32((uint32_t)(0x72c648u)));
  // 0x419937: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419939: jne 0x419953
  if ((fr!=0)) goto L_00419953;
  // 0x41993b: call 0x416950
  esp-=4; W32(esp,0x419940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419940: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419942: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419943: call dword ptr [ecx + 0x8c]
  { uint32_t t=R32((uint32_t)(ecx+0x8cu)); esp-=4; W32(esp,0x419949u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419949: mov dword ptr [0x72c648], 0x8876086c
  W32((uint32_t)(0x72c648u),0x8876086cu);
L_00419953:;
  // 0x419953: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x419958: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41995a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41995c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41995e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x419960: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x419962: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419963: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x419966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419966: cmp eax, 0x88760868
  { uint32_t a=eax, b=0x88760868u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41996b: jne 0x4199bb
  if ((fa!=fb)) goto L_004199bb;
  // 0x41996d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x419972: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419974: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419975: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x419978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419978: cmp eax, 0x88760869
  { uint32_t a=eax, b=0x88760869u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41997d: jne 0x419997
  if ((fa!=fb)) goto L_00419997;
  // 0x41997f: call 0x418d90
  esp-=4; W32(esp,0x419984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419984: mov eax, 0x72c664
  eax=(uint32_t)(0x72c664u);
  // 0x419989: call 0x416ff0
  esp-=4; W32(esp,0x41998eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41998e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x419990: je 0x419997
  if ((fr==0)) goto L_00419997;
  // 0x419992: call 0x417180
  esp-=4; W32(esp,0x419997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00419997:;
  // 0x419997: call 0x41b5f0
  esp-=4; W32(esp,0x41999cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41999c: mov eax, dword ptr [0x72c648]
  eax=(uint32_t)(R32((uint32_t)(0x72c648u)));
  // 0x4199a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4199a3: je 0x419a09
  if ((fr==0)) goto L_00419a09;
  // 0x4199a5: call 0x416950
  esp-=4; W32(esp,0x4199aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4199aa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4199ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4199ad: call dword ptr [edx + 0x88]
  { uint32_t t=R32((uint32_t)(edx+0x88u)); esp-=4; W32(esp,0x4199b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4199b3: mov dword ptr [0x72c648], eax
  W32((uint32_t)(0x72c648u),eax);
  // 0x4199b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4199ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004199bb:;
  // 0x4199bb: call 0x41b5f0
  esp-=4; W32(esp,0x4199c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4199c0: call 0x419760
  esp-=4; W32(esp,0x4199c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4199c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4199c7: je 0x4199ed
  if ((fr==0)) goto L_004199ed;
  // 0x4199c9: mov al, byte ptr [0x72c65a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c65au)))&0xffu);
  // 0x4199ce: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4199d0: je 0x4199ed
  if ((fr==0)) goto L_004199ed;
  // 0x4199d2: mov edx, dword ptr [0x72c778]
  edx=(uint32_t)(R32((uint32_t)(0x72c778u)));
  // 0x4199d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4199d9: call 0x4169b0
  esp-=4; W32(esp,0x4199deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004169b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4199de: mov al, byte ptr [0x72c65a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c65au)))&0xffu);
  // 0x4199e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4199e6: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4199e8: mov byte ptr [0x72c65a], al
  W8((uint32_t)(0x72c65au),(eax&0xffu));
L_004199ed:;
  // 0x4199ed: mov eax, dword ptr [0x72c648]
  eax=(uint32_t)(R32((uint32_t)(0x72c648u)));
  // 0x4199f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4199f4: je 0x419a09
  if ((fr==0)) goto L_00419a09;
  // 0x4199f6: call 0x416950
  esp-=4; W32(esp,0x4199fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4199fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4199fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4199fe: call dword ptr [ecx + 0x88]
  { uint32_t t=R32((uint32_t)(ecx+0x88u)); esp-=4; W32(esp,0x419a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419a04: mov dword ptr [0x72c648], eax
  W32((uint32_t)(0x72c648u),eax);
L_00419a09:;
  // 0x419a09: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419a0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419cc0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x419cc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419cc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419cc6: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x419cca: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419ccc: je 0x419cec
  if ((fa==fb)) goto L_00419cec;
  // 0x419cce: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x419cd2: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
L_00419cd4:;
  // 0x419cd4: cmp dword ptr [ecx + 8], esi
  { uint32_t a=R32((uint32_t)(ecx+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419cd7: jne 0x419ce6
  if ((fa!=fb)) goto L_00419ce6;
  // 0x419cd9: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x419cdc: cmp eax, dword ptr [edx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419cdf: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x419ce2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x419ce4: jne 0x419cec
  if ((fr!=0)) goto L_00419cec;
L_00419ce6:;
  // 0x419ce6: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x419ce8: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419cea: jne 0x419cd4
  if ((fa!=fb)) goto L_00419cd4;
L_00419cec:;
  // 0x419cec: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x419cf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419cf1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419cf2: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x419cf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419da0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x419da2: call 0x662062
  esp-=4; W32(esp,0x419da7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419da7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419daa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419dac: je 0x419dca
  if ((fr==0)) goto L_00419dca;
  // 0x419dae: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x419db2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x419db6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x419db8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x419dbc: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x419dbf: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x419dc1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x419dc4: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x419dc7: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
L_00419dca:;
  // 0x419dca: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419e00: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419e03: mov eax, dword ptr [0x72c7a0]
  eax=(uint32_t)(R32((uint32_t)(0x72c7a0u)));
  // 0x419e08: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x419e0c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x419e10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419e11: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419e14: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419e16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419e17: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x419e19: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x419e1d: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x419e21: jne 0x419e27
  if ((fr!=0)) goto L_00419e27;
  // 0x419e23: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419e25: jmp 0x419e29
  goto L_00419e29;
L_00419e27:;
  // 0x419e27: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_00419e29:;
  // 0x419e29: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419e2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419e2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419e2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419e30: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x419e34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419e35: call 0x419cc0
  esp-=4; W32(esp,0x419e3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419e3a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x419e3e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419e41: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419e43: je 0x419e64
  if ((fa==fb)) goto L_00419e64;
  // 0x419e45: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419e48: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419e4a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x419e4c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419e4e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419e51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419e52: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x419e55: call 0x66205d
  esp-=4; W32(esp,0x419e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419e5a: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x419e5d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419e60: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419e61: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_00419e64:;
  // 0x419e64: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419e65: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419e66: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419e69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419e70: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419e73: mov eax, dword ptr [0x72c79c]
  eax=(uint32_t)(R32((uint32_t)(0x72c79cu)));
  // 0x419e78: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x419e7c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x419e80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419e81: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419e84: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419e86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419e87: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x419e89: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x419e8d: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x419e91: jne 0x419e97
  if ((fr!=0)) goto L_00419e97;
  // 0x419e93: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419e95: jmp 0x419e99
  goto L_00419e99;
L_00419e97:;
  // 0x419e97: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_00419e99:;
  // 0x419e99: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419e9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419e9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419e9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419ea0: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x419ea4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419ea5: call 0x419cc0
  esp-=4; W32(esp,0x419eaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419eaa: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x419eae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419eb1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419eb3: je 0x419ed4
  if ((fa==fb)) goto L_00419ed4;
  // 0x419eb5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419eb8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419eba: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x419ebc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419ebe: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419ec1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419ec2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x419ec5: call 0x66205d
  esp-=4; W32(esp,0x419ecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419eca: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x419ecd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419ed0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419ed1: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_00419ed4:;
  // 0x419ed4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419ed5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419ed6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419ed9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419ee0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419ee3: mov eax, dword ptr [0x72c7a4]
  eax=(uint32_t)(R32((uint32_t)(0x72c7a4u)));
  // 0x419ee8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x419eec: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x419ef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419ef1: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419ef4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419ef6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419ef7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x419ef9: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x419efd: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x419f01: jne 0x419f07
  if ((fr!=0)) goto L_00419f07;
  // 0x419f03: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419f05: jmp 0x419f09
  goto L_00419f09;
L_00419f07:;
  // 0x419f07: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_00419f09:;
  // 0x419f09: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x419f0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x419f0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419f0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419f10: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x419f14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x419f15: call 0x419cc0
  esp-=4; W32(esp,0x419f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419f1a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x419f1e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419f21: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419f23: je 0x419f44
  if ((fa==fb)) goto L_00419f44;
  // 0x419f25: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419f28: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419f2a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x419f2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x419f2e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x419f31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419f32: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x419f35: call 0x66205d
  esp-=4; W32(esp,0x419f3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x419f3a: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x419f3d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419f40: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x419f41: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_00419f44:;
  // 0x419f44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419f45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419f46: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419f49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419f80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419f81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419f82: mov edi, dword ptr [0x72c79c]
  edi=(uint32_t)(R32((uint32_t)(0x72c79cu)));
  // 0x419f88: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x419f8b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x419f8e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419f90: jne 0x419f96
  if ((fr!=0)) goto L_00419f96;
  // 0x419f92: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x419f94: jmp 0x419f98
  goto L_00419f98;
L_00419f96:;
  // 0x419f96: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
L_00419f98:;
  // 0x419f98: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419f9a: je 0x419fb2
  if ((fa==fb)) goto L_00419fb2;
  // 0x419f9c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00419fa0:;
  // 0x419fa0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x419fa3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419fa4: call dword ptr [esi + 8]
  { uint32_t t=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,0x419fa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419fa7: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x419fa9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x419fab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419fae: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419fb0: jne 0x419fa0
  if ((fa!=fb)) goto L_00419fa0;
L_00419fb2:;
  // 0x419fb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419fb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419fb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00419fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x419fc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x419fc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x419fc2: mov edi, dword ptr [0x72c7a0]
  edi=(uint32_t)(R32((uint32_t)(0x72c7a0u)));
  // 0x419fc8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x419fcb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x419fce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x419fd0: jne 0x419fd6
  if ((fr!=0)) goto L_00419fd6;
  // 0x419fd2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x419fd4: jmp 0x419fd8
  goto L_00419fd8;
L_00419fd6:;
  // 0x419fd6: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
L_00419fd8:;
  // 0x419fd8: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419fda: je 0x419ff2
  if ((fa==fb)) goto L_00419ff2;
  // 0x419fdc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00419fe0:;
  // 0x419fe0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x419fe3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x419fe4: call dword ptr [esi + 8]
  { uint32_t t=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,0x419fe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x419fe7: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x419fe9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x419feb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x419fee: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x419ff0: jne 0x419fe0
  if ((fa!=fb)) goto L_00419fe0;
L_00419ff2:;
  // 0x419ff2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x419ff3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x419ff4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a000: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a001: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a002: mov edi, dword ptr [0x72c7a4]
  edi=(uint32_t)(R32((uint32_t)(0x72c7a4u)));
  // 0x41a008: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x41a00b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41a00e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a010: jne 0x41a016
  if ((fr!=0)) goto L_0041a016;
  // 0x41a012: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x41a014: jmp 0x41a018
  goto L_0041a018;
L_0041a016:;
  // 0x41a016: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
L_0041a018:;
  // 0x41a018: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a01a: je 0x41a035
  if ((fa==fb)) goto L_0041a035;
  // 0x41a01c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41a01d: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0041a021:;
  // 0x41a021: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x41a024: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41a025: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a026: call dword ptr [esi + 8]
  { uint32_t t=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,0x41a029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41a029: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41a02b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x41a02d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a030: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a032: jne 0x41a021
  if ((fa!=fb)) goto L_0041a021;
  // 0x41a034: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0041a035:;
  // 0x41a035: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a036: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a037: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a040: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x41a042: call 0x662062
  esp-=4; W32(esp,0x41a047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a047: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a04a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a04c: je 0x41a050
  if ((fr==0)) goto L_0041a050;
  // 0x41a04e: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
L_0041a050:;
  // 0x41a050: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x41a053: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a055: je 0x41a059
  if ((fr==0)) goto L_0041a059;
  // 0x41a057: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_0041a059:;
  // 0x41a059: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a070: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a071: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41a073: call 0x41a040
  esp-=4; W32(esp,0x41a078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a078: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x41a07b: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x41a082: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41a084: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a085: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a090: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41a092: push 0x6890a1
  { uint32_t v=0x6890a1u; esp-=4; W32(esp,v); }
  // 0x41a097: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41a09d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a09e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x41a0a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a0a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a0a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a0a8: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x41a0aa: call 0x662062
  esp-=4; W32(esp,0x41a0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a0af: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41a0b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a0b4: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x41a0b8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41a0ba: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a0bc: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x41a0c0: je 0x41a0d1
  if ((fa==fb)) goto L_0041a0d1;
  // 0x41a0c2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41a0c4: call 0x41a040
  esp-=4; W32(esp,0x41a0c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a0c9: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x41a0cc: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x41a0cf: jmp 0x41a0d3
  goto L_0041a0d3;
L_0041a0d1:;
  // 0x41a0d1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0041a0d3:;
  // 0x41a0d3: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x41a0d5: mov dword ptr [esp + 0x18], 0xffffffff
  W32((uint32_t)(esp+0x18u),0xffffffffu);
  // 0x41a0dd: mov dword ptr [0x72c79c], esi
  W32((uint32_t)(0x72c79cu),esi);
  // 0x41a0e3: call 0x662062
  esp-=4; W32(esp,0x41a0e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a0e8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41a0ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a0ed: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x41a0f1: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a0f3: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x41a0fb: je 0x41a10c
  if ((fa==fb)) goto L_0041a10c;
  // 0x41a0fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41a0ff: call 0x41a040
  esp-=4; W32(esp,0x41a104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a104: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x41a107: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x41a10a: jmp 0x41a10e
  goto L_0041a10e;
L_0041a10c:;
  // 0x41a10c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0041a10e:;
  // 0x41a10e: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x41a110: mov dword ptr [esp + 0x18], 0xffffffff
  W32((uint32_t)(esp+0x18u),0xffffffffu);
  // 0x41a118: mov dword ptr [0x72c7a0], esi
  W32((uint32_t)(0x72c7a0u),esi);
  // 0x41a11e: call 0x662062
  esp-=4; W32(esp,0x41a123u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a123: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41a125: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a128: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x41a12c: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a12e: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x41a136: je 0x41a15e
  if ((fa==fb)) goto L_0041a15e;
  // 0x41a138: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41a13a: call 0x41a040
  esp-=4; W32(esp,0x41a13fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a13f: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x41a142: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x41a145: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a146: mov dword ptr [0x72c7a4], esi
  W32((uint32_t)(0x72c7a4u),esi);
  // 0x41a14c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41a14e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a14f: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41a153: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41a15a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a15d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041a15e:;
  // 0x41a15e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a162: mov dword ptr [0x72c7a4], edi
  W32((uint32_t)(0x72c7a4u),edi);
  // 0x41a168: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a169: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41a16b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a16c: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41a173: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a176: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a180: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41a186: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41a18a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41a18c: push 0x6890b8
  { uint32_t v=0x6890b8u; esp-=4; W32(esp,v); }
  // 0x41a191: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a192: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x41a199: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x41a19c: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a19f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a1a0: mov esi, 0x1fffffff
  esi=(uint32_t)(0x1fffffffu);
  // 0x41a1a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41a1a7: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a1a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a1aa: jae 0x41a215
  if ((fa>=fb)) goto L_0041a215;
  // 0x41a1ac: mov eax, 0x68a6ec
  eax=(uint32_t)(0x68a6ecu);
  // 0x41a1b1: mov dword ptr [esp + 0x18], 0xf
  W32((uint32_t)(esp+0x18u),0xfu);
  // 0x41a1b9: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x41a1c1: mov byte ptr [esp + 4], 0
  W8((uint32_t)(esp+0x4u),0x0u);
  // 0x41a1c6: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x41a1c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0041a1d0:;
  // 0x41a1d0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x41a1d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41a1d3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41a1d5: jne 0x41a1d0
  if ((fr!=0)) goto L_0041a1d0;
  // 0x41a1d7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a1d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a1da: push 0x68a6ec
  { uint32_t v=0x68a6ecu; esp-=4; W32(esp,v); }
  // 0x41a1df: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41a1e3: call 0x401a70
  esp-=4; W32(esp,0x41a1e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a1e8: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x41a1ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a1ed: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41a1f1: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x41a1f9: call 0x401b70
  esp-=4; W32(esp,0x41a1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a1fe: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x41a203: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41a207: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a208: mov dword ptr [esp + 0x24], 0x6aa264
  W32((uint32_t)(esp+0x24u),0x6aa264u);
  // 0x41a210: call 0x662070
  esp-=4; W32(esp,0x41a215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0041a215:;
  // 0x41a215: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a217: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x41a21a: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x41a21e: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41a225: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a228: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a2b0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a2b3: mov ecx, dword ptr [0x72c7a0]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7a0u)));
  // 0x41a2b9: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a2bd: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41a2c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41a2c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a2c3: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x41a2c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a2c7: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x41a2cb: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41a2cf: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x41a2d3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41a2d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a2d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41a2d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a2d9: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x41a2db: call 0x419da0
  esp-=4; W32(esp,0x41a2e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a2e0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41a2e2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x41a2e4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41a2e6: call 0x41a180
  esp-=4; W32(esp,0x41a2ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a2eb: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x41a2ee: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x41a2f1: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41a2f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a2f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a2f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41a2f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a2f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a300: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a303: mov ecx, dword ptr [0x72c79c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c79cu)));
  // 0x41a309: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a30d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41a311: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41a312: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a313: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x41a316: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a317: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x41a31b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41a31f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x41a323: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41a326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a327: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41a328: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a329: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x41a32b: call 0x419da0
  esp-=4; W32(esp,0x41a330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a330: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41a332: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x41a334: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41a336: call 0x41a180
  esp-=4; W32(esp,0x41a33bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a33b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x41a33e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x41a341: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41a343: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a344: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a345: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41a346: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a349: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a350: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a353: mov ecx, dword ptr [0x72c7a4]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7a4u)));
  // 0x41a359: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a35d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41a361: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41a362: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a363: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x41a366: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a367: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x41a36b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x41a36f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x41a373: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41a376: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a377: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41a378: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a379: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x41a37b: call 0x419da0
  esp-=4; W32(esp,0x41a380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a380: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41a382: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x41a384: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41a386: call 0x41a180
  esp-=4; W32(esp,0x41a38bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a38b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x41a38e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x41a391: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41a393: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a394: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a395: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41a396: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a399: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a480: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41a484: mov dword ptr [0x72c7b8], eax
  W32((uint32_t)(0x72c7b8u),eax);
  // 0x41a489: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a490: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a494: mov ecx, dword ptr [0x72c7b8]
  ecx=(uint32_t)(R32((uint32_t)(0x72c7b8u)));
  // 0x41a49a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41a49c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a49e: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41a4a0: mov dword ptr [0x72c7b4], eax
  W32((uint32_t)(0x72c7b4u),eax);
  // 0x41a4a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a4b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a4b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a4b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41a4b3: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x41a4b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a4b7: call 0x662832
  esp-=4; W32(esp,0x41a4bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a4bc: mov al, byte ptr [esp + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x41a4c0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a4c3: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41a4c5: je 0x41a4d0
  if ((fr==0)) goto L_0041a4d0;
  // 0x41a4c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a4c8: call 0x66205d
  esp-=4; W32(esp,0x41a4cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a4cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041a4d0:;
  // 0x41a4d0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41a4d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a4d3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a4e0: mov eax, dword ptr [0x72c7c4]
  eax=(uint32_t)(R32((uint32_t)(0x72c7c4u)));
  // 0x41a4e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a4e7: je 0x41a4fa
  if ((fr==0)) goto L_0041a4fa;
  // 0x41a4e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a4ea: call dword ptr [0x68a360]
  esp-=4; W32(esp,0x41a4f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_UnregisterDeviceNotification(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a4f0: mov dword ptr [0x72c7c4], 0
  W32((uint32_t)(0x72c7c4u),0x0u);
L_0041a4fa:;
  // 0x41a4fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a730: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41a734: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a738: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a73a: je 0x41a74d
  if ((fa==fb)) goto L_0041a74d;
  // 0x41a73c: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a740: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0041a741:;
  // 0x41a741: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x41a743: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x41a745: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a748: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a74a: jne 0x41a741
  if ((fa!=fb)) goto L_0041a741;
  // 0x41a74c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041a74d:;
  // 0x41a74d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a7c0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a7c4: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a7c8: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a7ca: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41a7ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a7cf: je 0x41a7e0
  if ((fa==fb)) goto L_0041a7e0;
L_0041a7d1:;
  // 0x41a7d1: mov esi, dword ptr [eax - 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x41a7d4: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a7d7: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41a7da: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a7dc: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x41a7de: jne 0x41a7d1
  if ((fa!=fb)) goto L_0041a7d1;
L_0041a7e0:;
  // 0x41a7e0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a7e4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41a7e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a7e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a820: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41a824: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a828: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a82a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a82e: je 0x41a844
  if ((fa==fb)) goto L_0041a844;
  // 0x41a830: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0041a831:;
  // 0x41a831: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a833: je 0x41a839
  if ((fr==0)) goto L_0041a839;
  // 0x41a835: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x41a837: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0041a839:;
  // 0x41a839: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41a83c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a83f: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41a841: jne 0x41a831
  if ((fa!=fb)) goto L_0041a831;
  // 0x41a843: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041a844:;
  // 0x41a844: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a860: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a864: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a866: jbe 0x41a882
  if ((fr==0)) goto L_0041a882;
  // 0x41a868: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a86c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41a86e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41a872: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0041a873:;
  // 0x41a873: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a875: je 0x41a87b
  if ((fr==0)) goto L_0041a87b;
  // 0x41a877: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x41a879: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0041a87b:;
  // 0x41a87b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41a87e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41a87f: jne 0x41a873
  if (!zf) goto L_0041a873;
  // 0x41a881: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041a882:;
  // 0x41a882: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a900: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a904: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41a908: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a909: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a90a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41a90e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a90f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a910: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41a912: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a913: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41a917: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x41a919: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41a91b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41a91d: call 0x41a820
  esp-=4; W32(esp,0x41a922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a922: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a925: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a930: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a931: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41a933: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41a936: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a938: je 0x41a943
  if ((fr==0)) goto L_0041a943;
  // 0x41a93a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a93b: call 0x66205d
  esp-=4; W32(esp,0x41a940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a940: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041a943:;
  // 0x41a943: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x41a94a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x41a951: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x41a958: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a959: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a960: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a964: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a965: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a969: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a96a: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41a96e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a96f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a970: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41a974: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41a975: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a976: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a977: call 0x41a860
  esp-=4; W32(esp,0x41a97cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a97c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41a97f: lea eax, [edi + esi*4]
  eax=(uint32_t)((uint32_t)(edi+esi*4u));
  // 0x41a982: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41a983: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a984: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a991: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41a993: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41a996: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a998: je 0x41a9a3
  if ((fr==0)) goto L_0041a9a3;
  // 0x41a99a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a99b: call 0x66205d
  esp-=4; W32(esp,0x41a9a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a9a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041a9a3:;
  // 0x41a9a3: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x41a9aa: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x41a9b1: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x41a9b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a9b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a9c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a9c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a9c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41a9c3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41a9c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41a9c8: je 0x41a9d3
  if ((fr==0)) goto L_0041a9d3;
  // 0x41a9ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a9cb: call 0x66205d
  esp-=4; W32(esp,0x41a9d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41a9d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041a9d3:;
  // 0x41a9d3: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x41a9da: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x41a9e1: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x41a9e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41a9e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041a9f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41a9f0: mov eax, dword ptr [0x72c7c0]
  eax=(uint32_t)(R32((uint32_t)(0x72c7c0u)));
  // 0x41a9f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41a9f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41a9f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41a9f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41a9f9: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41a9fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41a9fc: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x41aa02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aa02: mov ebx, dword ptr [0x72c7bc]
  ebx=(uint32_t)(R32((uint32_t)(0x72c7bcu)));
  // 0x41aa08: mov edx, dword ptr [0x72c7c0]
  edx=(uint32_t)(R32((uint32_t)(0x72c7c0u)));
  // 0x41aa0e: lea ecx, [ebx - 1]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x41aa11: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41aa14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41aa15: mov dword ptr [0x72c7bc], ecx
  W32((uint32_t)(0x72c7bcu),ecx);
  // 0x41aa1b: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x41aa21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aa21: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x41aa24: mov esi, dword ptr [ebx + 0x72c7cc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x72c7ccu)));
  // 0x41aa2a: cmp esi, dword ptr [ebx + 0x72c7d0]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x72c7d0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aa30: je 0x41aa6e
  if ((fa==fb)) goto L_0041aa6e;
  // 0x41aa32: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0041aa36:;
  // 0x41aa36: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41aa38: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x41aa3b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aa3e: je 0x41aa4f
  if ((fa==fb)) goto L_0041aa4f;
  // 0x41aa40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41aa41: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x41aa44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41aa45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41aa46: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x41aa48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41aa48: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41aa4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41aa4d: jne 0x41aa6e
  if ((fr!=0)) goto L_0041aa6e;
L_0041aa4f:;
  // 0x41aa4f: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x41aa52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41aa53: call 0x662832
  esp-=4; W32(esp,0x41aa58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aa58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41aa59: call 0x66205d
  esp-=4; W32(esp,0x41aa5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aa5e: mov eax, dword ptr [ebx + 0x72c7d0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x72c7d0u)));
  // 0x41aa64: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41aa67: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41aa6a: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aa6c: jne 0x41aa36
  if ((fa!=fb)) goto L_0041aa36;
L_0041aa6e:;
  // 0x41aa6e: mov eax, dword ptr [ebx + 0x72c7d0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x72c7d0u)));
  // 0x41aa74: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x41aa76: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aa78: je 0x41aaa5
  if ((fa==fb)) goto L_0041aaa5;
  // 0x41aa7a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0041aa80:;
  // 0x41aa80: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41aa82: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aa84: je 0x41aa98
  if ((fa==fb)) goto L_0041aa98;
  // 0x41aa86: mov edx, dword ptr [edi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x41aa89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41aa8a: call 0x662832
  esp-=4; W32(esp,0x41aa8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aa8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41aa90: call 0x66205d
  esp-=4; W32(esp,0x41aa95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aa95: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041aa98:;
  // 0x41aa98: mov eax, dword ptr [ebx + 0x72c7d0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x72c7d0u)));
  // 0x41aa9e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41aaa1: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aaa3: jne 0x41aa80
  if ((fa!=fb)) goto L_0041aa80;
L_0041aaa5:;
  // 0x41aaa5: mov eax, dword ptr [ebx + 0x72c7cc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x72c7ccu)));
  // 0x41aaab: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41aaad: je 0x41aab8
  if ((fa==fb)) goto L_0041aab8;
  // 0x41aaaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41aab0: call 0x66205d
  esp-=4; W32(esp,0x41aab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41aab5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041aab8:;
  // 0x41aab8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41aab9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41aaba: mov dword ptr [ebx + 0x72c7cc], ebp
  W32((uint32_t)(ebx+0x72c7ccu),ebp);
  // 0x41aac0: mov dword ptr [ebx + 0x72c7d0], ebp
  W32((uint32_t)(ebx+0x72c7d0u),ebp);
  // 0x41aac6: mov dword ptr [ebx + 0x72c7d4], ebp
  W32((uint32_t)(ebx+0x72c7d4u),ebp);
  // 0x41aacc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41aacd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41aace: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041aad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41aad0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41aad2: push 0x6890d8
  { uint32_t v=0x6890d8u; esp-=4; W32(esp,v); }
  // 0x41aad7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41aadd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41aade: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x41aae5: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41aae8: mov eax, 0x68e9a8
  eax=(uint32_t)(0x68e9a8u);
  // 0x41aaed: mov dword ptr [esp + 0x18], 0xf
  W32((uint32_t)(esp+0x18u),0xfu);
  // 0x41aaf5: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x41aafd: mov byte ptr [esp + 4], 0
  W8((uint32_t)(esp+0x4u),0x0u);
  // 0x41ab02: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_0041ab05:;
  // 0x41ab05: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x41ab07: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41ab08: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41ab0a: jne 0x41ab05
  if ((fr!=0)) goto L_0041ab05;
  // 0x41ab0c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ab0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ab0f: push 0x68e9a8
  { uint32_t v=0x68e9a8u; esp-=4; W32(esp,v); }
  // 0x41ab14: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41ab18: call 0x401a70
  esp-=4; W32(esp,0x41ab1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ab1d: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x41ab21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ab22: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41ab26: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x41ab2e: call 0x401b70
  esp-=4; W32(esp,0x41ab33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ab33: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x41ab38: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x41ab3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ab3d: mov dword ptr [esp + 0x24], 0x6aa264
  W32((uint32_t)(esp+0x24u),0x6aa264u);
  // 0x41ab45: call 0x662070
  esp-=4; W32(esp,0x41ab4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ab4a: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x41ab4au, "int3");
}

void F_0041abb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41abb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41abb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x41abb3: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x41abb5: push 0x6890f0
  { uint32_t v=0x6890f0u; esp-=4; W32(esp,v); }
  // 0x41abba: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41abc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41abc1: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x41abc8: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41abcb: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x41abce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41abcf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41abd0: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41abd2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41abd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41abd5: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41abd8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41abda: mov dword ptr [ebp - 0x10], esp
  W32((uint32_t)(ebp+0xfffffff0u),esp);
  // 0x41abdd: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x41abe0: jne 0x41abe6
  if ((fr!=0)) goto L_0041abe6;
  // 0x41abe2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41abe4: jmp 0x41abee
  goto L_0041abee;
L_0041abe6:;
  // 0x41abe6: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x41abe9: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41abeb: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0041abee:;
  // 0x41abee: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41abf1: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41abf3: je 0x41ae3a
  if ((fr==0)) goto L_0041ae3a;
  // 0x41abf9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41abfb: jne 0x41ac01
  if ((fr!=0)) goto L_0041ac01;
  // 0x41abfd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41abff: jmp 0x41ac09
  goto L_0041ac09;
L_0041ac01:;
  // 0x41ac01: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ac04: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ac06: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0041ac09:;
  // 0x41ac09: mov ebx, 0x3fffffff
  ebx=(uint32_t)(0x3fffffffu);
  // 0x41ac0e: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x41ac10: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ac12: jae 0x41ac2e
  if ((fa>=fb)) goto L_0041ac2e;
  // 0x41ac14: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ac16: call 0x41aad0
  esp-=4; W32(esp,0x41ac1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041aad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ac1b: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41ac1e: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41ac25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41ac26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41ac27: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41ac28: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41ac2a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41ac2b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041ac2e:;
  // 0x41ac2e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ac30: jne 0x41ac36
  if ((fr!=0)) goto L_0041ac36;
  // 0x41ac32: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41ac34: jmp 0x41ac3e
  goto L_0041ac3e;
L_0041ac36:;
  // 0x41ac36: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ac39: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ac3b: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0041ac3e:;
  // 0x41ac3e: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ac40: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ac42: jae 0x41ad58
  if ((fa>=fb)) goto L_0041ad58;
  // 0x41ac48: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41ac4a: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41ac4c: mov ebx, 0x3fffffff
  ebx=(uint32_t)(0x3fffffffu);
  // 0x41ac51: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x41ac53: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ac55: jae 0x41ac5b
  if ((fa>=fb)) goto L_0041ac5b;
  // 0x41ac57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41ac59: jmp 0x41ac5d
  goto L_0041ac5d;
L_0041ac5b:;
  // 0x41ac5b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0041ac5d:;
  // 0x41ac5d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ac5f: jne 0x41ac65
  if ((fr!=0)) goto L_0041ac65;
  // 0x41ac61: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41ac63: jmp 0x41ac6d
  goto L_0041ac6d;
L_0041ac65:;
  // 0x41ac65: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ac68: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ac6a: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0041ac6d:;
  // 0x41ac6d: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ac6f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ac71: jae 0x41ac85
  if ((fa>=fb)) goto L_0041ac85;
  // 0x41ac73: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ac75: jne 0x41ac7b
  if ((fr!=0)) goto L_0041ac7b;
  // 0x41ac77: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41ac79: jmp 0x41ac83
  goto L_0041ac83;
L_0041ac7b:;
  // 0x41ac7b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ac7e: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ac80: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0041ac83:;
  // 0x41ac83: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0041ac85:;
  // 0x41ac85: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41ac88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ac89: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x41ac8c: call 0x662062
  esp-=4; W32(esp,0x41ac91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ac91: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41ac94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41ac97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ac98: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41ac9b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x41ac9d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41aca0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41aca1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41aca2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41aca3: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x41aca5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x41aca7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41aca8: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x41acaa: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x41acad: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x41acb4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41acb6: call 0x41a820
  esp-=4; W32(esp,0x41acbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41acbb: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41acbe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41acc1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41acc3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41acc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41acc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41acc8: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41accb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41accc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41accd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41acce: call 0x41a860
  esp-=4; W32(esp,0x41acd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41acd3: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41acd6: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41acd9: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41acdc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41acdf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ace0: lea eax, [edi + eax*4]
  eax=(uint32_t)((uint32_t)(edi+eax*4u));
  // 0x41ace3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41ace4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ace5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ace6: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ace8: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41acea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41aceb: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41acee: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41acf0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41acf2: call 0x41a820
  esp-=4; W32(esp,0x41acf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41acf7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x41acfa: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41acfd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41acff: jne 0x41ad05
  if ((fr!=0)) goto L_0041ad05;
  // 0x41ad01: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41ad03: jmp 0x41ad0d
  goto L_0041ad0d;
L_0041ad05:;
  // 0x41ad05: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ad08: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ad0a: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0041ad0d:;
  // 0x41ad0d: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41ad10: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41ad12: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41ad14: je 0x41ad1f
  if ((fr==0)) goto L_0041ad1f;
  // 0x41ad16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ad17: call 0x66205d
  esp-=4; W32(esp,0x41ad1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ad1c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041ad1f:;
  // 0x41ad1f: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x41ad22: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41ad24: lea eax, [ebx + edi*4]
  eax=(uint32_t)((uint32_t)(ebx+edi*4u));
  // 0x41ad27: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x41ad2a: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x41ad2d: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x41ad30: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41ad33: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41ad3a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41ad3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41ad3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41ad3d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41ad3f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41ad40: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041ad58:;
  // 0x41ad58: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ad5b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41ad5e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41ad60: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ad62: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41ad65: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ad67: jae 0x41adca
  if ((fa>=fb)) goto L_0041adca;
  // 0x41ad69: lea eax, [edx*4]
  eax=(uint32_t)((uint32_t)(edx*4u));
  // 0x41ad70: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x41ad73: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ad75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ad76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ad77: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ad79: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41ad7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ad7d: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41ad7f: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ad81: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ad83: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41ad86: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41ad88: call 0x41a900
  esp-=4; W32(esp,0x41ad8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ad8d: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41ad90: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41ad93: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41ad96: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ad97: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x41ad99: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41ad9b: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41ad9e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41ada0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ada1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ada2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ada4: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x41adab: call 0x41a960
  esp-=4; W32(esp,0x41adb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41adb0: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x41adb3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41adb6: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x41adb8: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41adbb: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x41adbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41adbf: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x41adc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adc2: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41adc4: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x41adc6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x41adc8: jmp 0x41ae27
  goto L_0041ae27;
L_0041adca:;
  // 0x41adca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41adcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adcc: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41adce: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41add0: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41add3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41add4: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x41add7: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x41add9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x41addb: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41addd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x41addf: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ade2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41ade4: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x41ade7: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x41adea: call 0x41a900
  esp-=4; W32(esp,0x41adefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41adef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adf0: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x41adf3: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41adf5: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41adf8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41adf9: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x41adfc: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x41adfe: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae00: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x41ae03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ae04: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x41ae06: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae08: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x41ae0b: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ae0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41ae0f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41ae11: call 0x41a7c0
  esp-=4; W32(esp,0x41ae16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ae16: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41ae19: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x41ae1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41ae1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ae1e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41ae21: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae23: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41ae25: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0041ae27:;
  // 0x41ae27: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ae2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41ae2b: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x41ae2d: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x41ae2f: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x41ae32: call 0x41a730
  esp-=4; W32(esp,0x41ae37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41ae37: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041ae3a:;
  // 0x41ae3a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x41ae3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41ae3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41ae3f: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41ae46: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41ae47: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x41ae49: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41ae4a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
