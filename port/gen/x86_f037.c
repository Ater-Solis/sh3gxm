#include "x86rt.h"
#include "x86_funcs.h"

void F_0046f2e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f2e0: fld dword ptr [0x712c608]
  y1=((double)rt_f32(R32((uint32_t)(0x712c608u))));
  // 0x46f2e6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46f2ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46f2ee: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f2f1: jp 0x46f2ff
  if (pf) goto L_0046f2ff;
  // 0x46f2f3: mov al, byte ptr [0x712c66d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66du)))&0xffu);
  // 0x46f2f8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f2fa: jne 0x46f2ff
  if ((fr!=0)) goto L_0046f2ff;
  // 0x46f2fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f2fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046f2ff:;
  // 0x46f2ff: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46f304: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046f310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f310: call 0x4b6140
  esp-=4; W32(esp,0x46f315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b6140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f315: push 0x190
  { uint32_t v=0x190u; esp-=4; W32(esp,v); }
  // 0x46f31a: push 0x89e3c8
  { uint32_t v=0x89e3c8u; esp-=4; W32(esp,v); }
  // 0x46f31f: call 0x60bb20
  esp-=4; W32(esp,0x46f324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f324: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f327: mov dword ptr [0x89e558], 0x14
  W32((uint32_t)(0x89e558u),0x14u);
  // 0x46f331: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f340: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f343: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f344: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46f348: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f349: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46f34d: cmp di, bp
  { uint32_t a=(edi&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f350: jne 0x46f35a
  if ((fa!=fb)) goto L_0046f35a;
  // 0x46f352: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f355: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f356: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f359: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046f35a:;
  // 0x46f35a: jle 0x46f36d
  if ((zf||sf!=of)) goto L_0046f36d;
  // 0x46f35c: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x46f35f: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x46f363: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46f367: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x46f36b: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0046f36d:;
  // 0x46f36d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f36e: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46f372: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46f374: mov dx, word ptr [ebx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x46f377: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f37a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f37b: je 0x46f39c
  if ((fr==0)) goto L_0046f39c;
  // 0x46f37d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x46f37f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x46f381: mov eax, ebx
  eax=(uint32_t)(ebx);
L_0046f383:;
  // 0x46f383: cmp di, cx
  { uint32_t a=(edi&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f386: jne 0x46f38e
  if ((fa!=fb)) goto L_0046f38e;
  // 0x46f388: cmp bp, word ptr [esi + 2]
  { uint32_t a=(ebp&0xffffu), b=R16((uint32_t)(esi+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f38c: je 0x46f3e9
  if ((fa==fb)) goto L_0046f3e9;
L_0046f38e:;
  // 0x46f38e: mov cx, word ptr [eax + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x46f392: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46f395: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f398: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46f39a: jne 0x46f383
  if ((fr!=0)) goto L_0046f383;
L_0046f39c:;
  // 0x46f39c: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f39f: mov dword ptr [esp + 0x14], 0xffffffff
  W32((uint32_t)(esp+0x14u),0xffffffffu);
  // 0x46f3a7: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x46f3af: je 0x46f43c
  if ((fr==0)) goto L_0046f43c;
  // 0x46f3b5: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46f3b9: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x46f3bb: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x46f3bd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0046f3c0:;
  // 0x46f3c0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46f3c4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46f3c9: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46f3cb: test edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f3cd: jne 0x46f425
  if ((fr!=0)) goto L_0046f425;
  // 0x46f3cf: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46f3d3: cmp cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f3d6: jne 0x46f3f6
  if ((fa!=fb)) goto L_0046f3f6;
  // 0x46f3d8: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46f3da: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f3dc: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x46f3e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f3e1: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46f3e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f3e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f3e7: jmp 0x46f405
  goto L_0046f405;
L_0046f3e9:;
  // 0x46f3e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f3ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f3eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f3ec: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46f3f1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f3f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f3f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046f3f6:;
  // 0x46f3f6: cmp cx, word ptr [esi + 2]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f3fa: jne 0x46f425
  if ((fa!=fb)) goto L_0046f425;
  // 0x46f3fc: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46f3fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f3ff: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46f403: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f404: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0046f405:;
  // 0x46f405: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f406: call 0x46f340
  esp-=4; W32(esp,0x46f40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f40b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f40e: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f411: je 0x46f425
  if ((fa==fb)) goto L_0046f425;
  // 0x46f413: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46f417: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f418: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f41b: je 0x46f421
  if ((fa==fb)) goto L_0046f421;
  // 0x46f41d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f41f: jge 0x46f425
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046f425;
L_0046f421:;
  // 0x46f421: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_0046f425:;
  // 0x46f425: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46f429: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46f42a: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x46f42d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x46f431: mov dx, word ptr [ebp]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x46f435: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f438: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x46f43a: jne 0x46f3c0
  if ((fr!=0)) goto L_0046f3c0;
L_0046f43c:;
  // 0x46f43c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46f440: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f441: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f442: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f443: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f444: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f447: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f450: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46f454: cmp edx, 0xb
  { uint32_t a=edx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f457: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f458: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46f45c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f45d: jne 0x46f479
  if ((fa!=fb)) goto L_0046f479;
  // 0x46f45f: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f462: jne 0x46f479
  if ((fa!=fb)) goto L_0046f479;
  // 0x46f464: test byte ptr [0x715d0a4], 8
  { uint32_t r=R8((uint32_t)(0x715d0a4u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f46b: je 0x46f479
  if ((fr==0)) goto L_0046f479;
  // 0x46f46d: test dword ptr [0x715d064], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f477: je 0x46f4aa
  if ((fr==0)) goto L_0046f4aa;
L_0046f479:;
  // 0x46f479: mov al, byte ptr [0x6b8130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6b8130u)))&0xffu);
  // 0x46f47e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f480: je 0x46f4aa
  if ((fr==0)) goto L_0046f4aa;
  // 0x46f482: mov ecx, 0x6b8131
  ecx=(uint32_t)(0x6b8131u);
L_0046f487:;
  // 0x46f487: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x46f48a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f48c: jne 0x46f495
  if ((fa!=fb)) goto L_0046f495;
  // 0x46f48e: movsx edi, byte ptr [ecx]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx)));
  // 0x46f491: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f493: je 0x46f4bf
  if ((fa==fb)) goto L_0046f4bf;
L_0046f495:;
  // 0x46f495: movsx edi, byte ptr [ecx]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx)));
  // 0x46f498: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f49a: jne 0x46f4a0
  if ((fa!=fb)) goto L_0046f4a0;
  // 0x46f49c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f49e: je 0x46f4bf
  if ((fa==fb)) goto L_0046f4bf;
L_0046f4a0:;
  // 0x46f4a0: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x46f4a3: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46f4a6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f4a8: jne 0x46f487
  if ((fr!=0)) goto L_0046f487;
L_0046f4aa:;
  // 0x46f4aa: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x46f4ac: call 0x60b330
  esp-=4; W32(esp,0x46f4b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f4b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f4b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f4b6: jne 0x46f4bf
  if ((fr!=0)) goto L_0046f4bf;
  // 0x46f4b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f4b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f4ba: jmp 0x46ac10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ac10(c); return;
L_0046f4bf:;
  // 0x46f4bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f4c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f4c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f4d0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f4d3: call 0x46a630
  esp-=4; W32(esp,0x46f4d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f4d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f4da: jne 0x46f4fc
  if ((fr!=0)) goto L_0046f4fc;
  // 0x46f4dc: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x46f4e0: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x46f4e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f4e3: call 0x60bb20
  esp-=4; W32(esp,0x46f4e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f4e8: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x46f4ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f4ed: mov word ptr [esp + 0x10], 0x100
  W16((uint32_t)(esp+0x10u),0x100u);
  // 0x46f4f4: call 0x46a990
  esp-=4; W32(esp,0x46f4f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f4f9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046f4fc:;
  // 0x46f4fc: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f4ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f500: mov byte ptr [0x89e5e0], 1
  W8((uint32_t)(0x89e5e0u),0x1u);
  // 0x46f507: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f511: call 0x46e450
  esp-=4; W32(esp,0x46f516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f516: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f519: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f51b: je 0x46f545
  if ((fr==0)) goto L_0046f545;
  // 0x46f51d: movzx ecx, word ptr [esi + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x46f524: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46f526: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f529: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46f52c: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x46f531: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46f533: mov ecx, dword ptr [eax*4 + 0x715d260]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d260u)));
  // 0x46f53a: lea eax, [eax*4 + 0x715d260]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d260u));
  // 0x46f541: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f543: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0046f545:;
  // 0x46f545: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f547: mov ax, word ptr [esi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x46f54e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f550: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46f557: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f558: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f559: call 0x46aae0
  esp-=4; W32(esp,0x46f55eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f55e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f561: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f570: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f572: mov ax, word ptr [esi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x46f579: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f57b: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46f582: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46f584: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f585: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f586: call 0x46e730
  esp-=4; W32(esp,0x46f58bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f58b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46f58d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f58e: call 0x4739d0
  esp-=4; W32(esp,0x46f593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f593: movzx edx, word ptr [esi + 0x82]
  edx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x46f59a: movzx eax, word ptr [esi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x46f5a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f5a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f5a3: call 0x4a30d0
  esp-=4; W32(esp,0x46f5a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f5a8: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f5ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f5b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f5b0: mov eax, dword ptr [0x6b8138]
  eax=(uint32_t)(R32((uint32_t)(0x6b8138u)));
  // 0x46f5b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f5b6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f5b7: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46f5bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f5bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f5bd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f5bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f5c1: mov esi, 0x6b8138
  esi=(uint32_t)(0x6b8138u);
  // 0x46f5c6: je 0x46f5ea
  if ((fr==0)) goto L_0046f5ea;
L_0046f5c8:;
  // 0x46f5c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f5ca: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x46f5cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f5ce: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x46f5d3: call 0x46a8f0
  esp-=4; W32(esp,0x46f5d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f5d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f5db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f5dd: je 0x46f5e0
  if ((fr==0)) goto L_0046f5e0;
  // 0x46f5df: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0046f5e0:;
  // 0x46f5e0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x46f5e3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f5e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f5e8: jne 0x46f5c8
  if ((fr!=0)) goto L_0046f5c8;
L_0046f5ea:;
  // 0x46f5ea: mov eax, dword ptr [0x6b8138]
  eax=(uint32_t)(R32((uint32_t)(0x6b8138u)));
  // 0x46f5ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f5f1: mov esi, 0x6b8138
  esi=(uint32_t)(0x6b8138u);
  // 0x46f5f6: je 0x46f656
  if ((fr==0)) goto L_0046f656;
  // 0x46f5f8: mov bl, 8
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x8u)&0xffu);
  // 0x46f5fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0046f600:;
  // 0x46f600: movzx ecx, word ptr [ebp + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x80u)));
  // 0x46f607: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46f609: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f60b: jne 0x46f64c
  if ((fa!=fb)) goto L_0046f64c;
  // 0x46f60d: cmp eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f612: je 0x46f656
  if ((fa==fb)) goto L_0046f656;
  // 0x46f614: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f619: je 0x46f656
  if ((fa==fb)) goto L_0046f656;
  // 0x46f61b: call 0x60c370
  esp-=4; W32(esp,0x46f620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f620: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x46f623: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46f625: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f626: je 0x46f64c
  if (zf) goto L_0046f64c;
  // 0x46f628: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f629: je 0x46f644
  if (zf) goto L_0046f644;
  // 0x46f62b: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f62e: jl 0x46f64c
  if (((int32_t)fa<(int32_t)fb)) goto L_0046f64c;
  // 0x46f630: test byte ptr [0x715d0a4], bl
  { uint32_t r=R8((uint32_t)(0x715d0a4u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f636: je 0x46f63d
  if ((fr==0)) goto L_0046f63d;
  // 0x46f638: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f63b: jle 0x46f64c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046f64c;
L_0046f63d:;
  // 0x46f63d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f63e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f63f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f640: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f642: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f643: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046f644:;
  // 0x46f644: test byte ptr [0x715d0a4], bl
  { uint32_t r=R8((uint32_t)(0x715d0a4u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f64a: je 0x46f63d
  if ((fr==0)) goto L_0046f63d;
L_0046f64c:;
  // 0x46f64c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x46f64f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f652: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f654: jne 0x46f600
  if ((fr!=0)) goto L_0046f600;
L_0046f656:;
  // 0x46f656: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f657: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f658: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f659: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46f65e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f65f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f660: sub esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f666: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f667: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x46f66b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f66c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f66d: call 0x46b170
  esp-=4; W32(esp,0x46f672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f672: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f675: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f677: lea esi, [esp + 0xc]
  esi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x46f67b: jmp 0x46f680
  goto L_0046f680;
L_0046f680:;
  // 0x46f680: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f682: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x46f685: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f688: je 0x46f6be
  if ((fr==0)) goto L_0046f6be;
  // 0x46f68a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46f68c: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f692: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f698: jne 0x46f6be
  if ((fa!=fb)) goto L_0046f6be;
  // 0x46f69a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46f69c: mov dx, word ptr [esi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x46f6a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f6a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f6a2: call 0x46e710
  esp-=4; W32(esp,0x46f6a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f6a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f6aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f6ac: je 0x46f6be
  if ((fr==0)) goto L_0046f6be;
  // 0x46f6ae: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x46f6b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f6b2: call 0x46e450
  esp-=4; W32(esp,0x46f6b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f6b7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f6ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f6bc: je 0x46f6d2
  if ((fr==0)) goto L_0046f6d2;
L_0046f6be:;
  // 0x46f6be: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f6bf: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f6c2: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f6c5: jl 0x46f680
  if (((int32_t)fa<(int32_t)fb)) goto L_0046f680;
  // 0x46f6c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f6c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f6ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f6cb: add esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f6d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046f6d2:;
  // 0x46f6d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f6d3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46f6d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f6d9: add esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f6df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f6f0: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x46f6f5: push 0x89e560
  { uint32_t v=0x89e560u; esp-=4; W32(esp,v); }
  // 0x46f6fa: call 0x60bb20
  esp-=4; W32(esp,0x46f6ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f6ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f702: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f710: sub esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f716: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f717: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f718: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f719: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x46f71e: push 0x89e560
  { uint32_t v=0x89e560u; esp-=4; W32(esp,v); }
  // 0x46f723: call 0x60bb20
  esp-=4; W32(esp,0x46f728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f728: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x46f72c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f72d: call 0x46b170
  esp-=4; W32(esp,0x46f732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f732: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f735: mov edi, 0x89e562
  edi=(uint32_t)(0x89e562u);
  // 0x46f73a: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46f73e: mov ebx, 0x20
  ebx=(uint32_t)(0x20u);
L_0046f743:;
  // 0x46f743: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f745: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x46f748: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46f74a: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f750: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f756: jne 0x46f790
  if ((fa!=fb)) goto L_0046f790;
  // 0x46f758: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x46f75c: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x46f75f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f760: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f761: call 0x4a3140
  esp-=4; W32(esp,0x46f766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a3140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f766: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f769: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f76c: jne 0x46f790
  if ((fa!=fb)) goto L_0046f790;
  // 0x46f76e: movzx ecx, word ptr [esi + 2]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x46f772: movzx edx, word ptr [esi]
  edx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x46f775: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f776: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f777: call 0x4a30d0
  esp-=4; W32(esp,0x46f77cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f77c: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x46f77f: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x46f783: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f786: mov word ptr [edi - 2], ax
  W16((uint32_t)(edi+0xfffffffeu),(eax&0xffffu));
  // 0x46f78a: mov word ptr [edi], cx
  W16((uint32_t)(edi),(ecx&0xffffu));
  // 0x46f78d: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0046f790:;
  // 0x46f790: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f793: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46f794: jne 0x46f743
  if (!zf) goto L_0046f743;
  // 0x46f796: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f797: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f798: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f799: add esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f79f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f7a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f7a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f7a1: mov esi, 0x89e560
  esi=(uint32_t)(0x89e560u);
L_0046f7a6:;
  // 0x46f7a6: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x46f7a9: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f7ac: je 0x46f7bf
  if ((fr==0)) goto L_0046f7bf;
  // 0x46f7ae: movzx ecx, word ptr [esi + 2]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x46f7b2: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x46f7b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f7b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f7b7: call 0x4a3060
  esp-=4; W32(esp,0x46f7bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a3060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f7bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046f7bf:;
  // 0x46f7bf: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f7c2: cmp esi, 0x89e5e0
  { uint32_t a=esi, b=0x89e5e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f7c8: jl 0x46f7a6
  if (((int32_t)fa<(int32_t)fb)) goto L_0046f7a6;
  // 0x46f7ca: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x46f7cf: push 0x89e560
  { uint32_t v=0x89e560u; esp-=4; W32(esp,v); }
  // 0x46f7d4: call 0x60bb20
  esp-=4; W32(esp,0x46f7d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46f7d9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f7dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f7dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046f8f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f8f0: mov eax, dword ptr [0x6b80d0]
  eax=(uint32_t)(R32((uint32_t)(0x6b80d0u)));
  // 0x46f8f5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f8f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f8f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f8fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f8fb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f8fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f8ff: je 0x46f91e
  if ((fr==0)) goto L_0046f91e;
  // 0x46f901: mov ebx, 0x6b80d0
  ebx=(uint32_t)(0x6b80d0u);
  // 0x46f906: mov esi, ebx
  esi=(uint32_t)(ebx);
L_0046f908:;
  // 0x46f908: call 0x464940
  esp-=4; W32(esp,0x46f90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f90d: cmp eax, dword ptr [ebx]
  { uint32_t a=eax, b=R32((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f90f: je 0x46f91e
  if ((fa==fb)) goto L_0046f91e;
  // 0x46f911: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x46f914: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f917: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f918: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f91a: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x46f91c: jne 0x46f908
  if ((fr!=0)) goto L_0046f908;
L_0046f91e:;
  // 0x46f91e: mov eax, dword ptr [edi*8 + 0x6b80d0]
  eax=(uint32_t)(R32((uint32_t)(edi*8u+0x6b80d0u)));
  // 0x46f925: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f927: jne 0x46f932
  if ((fr!=0)) goto L_0046f932;
  // 0x46f929: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f92a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f92b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f92d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f92e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f931: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046f932:;
  // 0x46f932: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46f936: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f937: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46f93b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f93c: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x46f940: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f941: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f942: call 0x473600
  esp-=4; W32(esp,0x46f947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f947: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46f94b: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46f94f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f952: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46f954: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f955: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f956: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46f958: call 0x4652c0
  esp-=4; W32(esp,0x46f95du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004652c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f95d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f960: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f961: call 0x464950
  esp-=4; W32(esp,0x46f966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f966: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f967: mov eax, dword ptr [edi*8 + 0x6b80d4]
  eax=(uint32_t)(R32((uint32_t)(edi*8u+0x6b80d4u)));
  // 0x46f96e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f96f: call 0x46f340
  esp-=4; W32(esp,0x46f974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f974: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46f976: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f979: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f97c: jne 0x46f98b
  if ((fa!=fb)) goto L_0046f98b;
  // 0x46f97e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f97f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f980: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f981: mov eax, 0x400
  eax=(uint32_t)(0x400u);
  // 0x46f986: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f987: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f98a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046f98b:;
  // 0x46f98b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f98c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f98d: call 0x46e7b0
  esp-=4; W32(esp,0x46f992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46f992: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46f998: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f99b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46f99d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f9a0: jp 0x46f9a5
  if (pf) goto L_0046f9a5;
  // 0x46f9a2: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0046f9a5:;
  // 0x46f9a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f9a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f9a7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46f9a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f9aa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f9ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f9ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046f9b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f9b0: sub esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f9b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46f9b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f9b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f9b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f9ba: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46f9be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f9bf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46f9c1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f9c3: call 0x46b170
  esp-=4; W32(esp,0x46f9c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f9c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f9cb: lea esi, [esp + 0x14]
  esi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x46f9cf: mov ebp, 0x20
  ebp=(uint32_t)(0x20u);
L_0046f9d4:;
  // 0x46f9d4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f9d6: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x46f9d9: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46f9dc: je 0x46fa08
  if ((fr==0)) goto L_0046fa08;
  // 0x46f9de: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46f9e0: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46f9e6: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f9ec: jne 0x46fa08
  if ((fa!=fb)) goto L_0046fa08;
  // 0x46f9ee: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x46f9f2: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x46f9f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f9f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f9f7: call 0x46f8f0
  esp-=4; W32(esp,0x46f9fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f9fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f9ff: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fa01: jle 0x46fa08
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046fa08;
  // 0x46fa03: lea ebx, [esi - 4]
  ebx=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x46fa06: mov edi, eax
  edi=(uint32_t)(eax);
L_0046fa08:;
  // 0x46fa08: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46fa0b: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x46fa0c: jne 0x46f9d4
  if (!zf) goto L_0046f9d4;
  // 0x46fa0e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fa10: mov cx, word ptr [ebx + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x46fa14: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46fa16: mov dx, word ptr [ebx + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x4u)))&0xffffu);
  // 0x46fa1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fa1b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46fa1c: call 0x46e7b0
  esp-=4; W32(esp,0x46fa21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46fa21: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46fa27: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fa2a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46fa2c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fa2f: jp 0x46fa56
  if (pf) goto L_0046fa56;
  // 0x46fa31: movzx ecx, word ptr [ebx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x6u)));
  // 0x46fa35: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46fa37: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fa3a: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46fa3d: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x46fa42: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46fa44: mov ecx, dword ptr [eax*4 + 0x715d260]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d260u)));
  // 0x46fa4b: lea eax, [eax*4 + 0x715d260]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d260u));
  // 0x46fa52: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fa54: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0046fa56:;
  // 0x46fa56: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fa58: mov ax, word ptr [ebx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x6u)))&0xffffu);
  // 0x46fa5c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fa5e: mov cx, word ptr [ebx + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x4u)))&0xffffu);
  // 0x46fa62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fa63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fa64: call 0x46aae0
  esp-=4; W32(esp,0x46fa69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fa69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fa6c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fa6d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fa6e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46fa6f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fa70: add esp, 0x600
  { uint32_t a=esp, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fa76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046fa80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46fa80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fa81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fa82: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46fa86: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x46fa89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46fa8a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x46fa8e: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x46fa91: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46fa95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fa96: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46fa9a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46fa9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fa9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46faa1: call 0x4652c0
  esp-=4; W32(esp,0x46faa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004652c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46faa6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46faa9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46faab: call 0x464950
  esp-=4; W32(esp,0x46fab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fab0: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fab2: jne 0x46faf8
  if ((fa!=fb)) goto L_0046faf8;
  // 0x46fab4: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x46fab8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x46faba: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46fabd: mov eax, dword ptr [edx*4 + 0x715d260]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x715d260u)));
  // 0x46fac4: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fac7: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46fac9: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46facb: jne 0x46faf8
  if ((fr!=0)) goto L_0046faf8;
  // 0x46facd: call 0x60c370
  esp-=4; W32(esp,0x46fad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fad2: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x46fad5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fad6: je 0x46fb2d
  if (zf) goto L_0046fb2d;
  // 0x46fad8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fad9: je 0x46fb1f
  if (zf) goto L_0046fb1f;
  // 0x46fadb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fadc: je 0x46fb0f
  if (zf) goto L_0046fb0f;
  // 0x46fade: call 0x60c370
  esp-=4; W32(esp,0x46fae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fae3: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fae5: jbe 0x46fafe
  if ((fa<=fb)) goto L_0046fafe;
  // 0x46fae7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fae9: mov cx, word ptr [esi + 0x12]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x46faed: and ecx, 0x4000
  { uint32_t r=ecx&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0046faf3:;
  // 0x46faf3: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
L_0046faf6:;
  // 0x46faf6: jne 0x46fb3e
  if (!zf) goto L_0046fb3e;
L_0046faf8:;
  // 0x46faf8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46faf9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fafb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fafc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46fafd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046fafe:;
  // 0x46fafe: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46fb00: mov dx, word ptr [esi + 0x12]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x46fb04: and edx, 0x1000
  { uint32_t r=edx&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46fb0a: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46fb0d: jmp 0x46faf6
  goto L_0046faf6;
L_0046fb0f:;
  // 0x46fb0f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fb11: mov ax, word ptr [esi + 0x12]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x46fb15: and eax, 0x4000
  { uint32_t r=eax&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fb1a: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46fb1d: jmp 0x46faf6
  goto L_0046faf6;
L_0046fb1f:;
  // 0x46fb1f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fb21: mov cx, word ptr [esi + 0x12]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x46fb25: and ecx, 0x2000
  { uint32_t r=ecx&0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fb2b: jmp 0x46faf3
  goto L_0046faf3;
L_0046fb2d:;
  // 0x46fb2d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46fb2f: mov dx, word ptr [esi + 0x12]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x46fb33: and edx, 0x1000
  { uint32_t r=edx&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46fb39: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x46fb3c: je 0x46faf8
  if ((fr==0)) goto L_0046faf8;
L_0046fb3e:;
  // 0x46fb3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fb3f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46fb44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fb45: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46fb46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046fb50(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46fb50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46fb51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46fb53: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46fb56: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fb59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46fb5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46fb5c: call 0x4649f0
  esp-=4; W32(esp,0x46fb61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fb61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fb64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fb66: je 0x46fc1b
  if ((fr==0)) goto L_0046fc1b;
  // 0x46fb6c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x46fb70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fb71: call 0x472fe0
  esp-=4; W32(esp,0x46fb76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fb76: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x46fb79: movsx ecx, word ptr [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x46fb7d: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x46fb81: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46fb85: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x46fb89: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46fb8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46fb8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fb8f: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x46fb93: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x46fb97: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x46fb9a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x46fb9e: call 0x464c70
  esp-=4; W32(esp,0x46fba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fba3: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x46fba7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x46fba9: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46fbac: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46fbae: mov eax, dword ptr [edx*4 + 0x715d260]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x715d260u)));
  // 0x46fbb5: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46fbb8: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46fbba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fbbd: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fbbf: jne 0x46fc14
  if ((fr!=0)) goto L_0046fc14;
  // 0x46fbc1: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x46fbc5: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x46fbc9: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x46fbcd: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x46fbd1: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46fbd5: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x46fbd9: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46fbdb: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46fbdd: fld st(3)
  { double v=y1; y5=(v); }
  // 0x46fbdf: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x46fbe1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46fbe3: fld st(2)
  { double v=y2; y5=(v); }
  // 0x46fbe5: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x46fbe7: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46fbe9: fsqrt 
  y4=sqrt(y4);
  // 0x46fbeb: fstp st(3)
  y1=y4; (void)0;
  // 0x46fbed: fstp st(0)
  y3=y3; (void)0;
  // 0x46fbef: fstp st(0)
  y2=y2; (void)0;
  // 0x46fbf1: fcomp dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46fbf7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46fbf9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fbfc: jne 0x46fc1b
  if ((fr!=0)) goto L_0046fc1b;
  // 0x46fbfe: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46fc02: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46fc06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fc07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46fc08: call 0x464c70
  esp-=4; W32(esp,0x46fc0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fc0d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fc10: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fc12: je 0x46fc1b
  if ((fa==fb)) goto L_0046fc1b;
L_0046fc14:;
  // 0x46fc14: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fc16: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fc17: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46fc19: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46fc1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046fc1b:;
  // 0x46fc1b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46fc20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fc21: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46fc23: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46fc24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046fc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46fc30: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fc33: call 0x4b7210
  esp-=4; W32(esp,0x46fc38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fc38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fc3a: je 0x46fc48
  if ((fr==0)) goto L_0046fc48;
  // 0x46fc3c: call 0x4b7210
  esp-=4; W32(esp,0x46fc41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fc41: mov eax, dword ptr [eax + 0x28]
  eax=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x46fc44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fc46: jne 0x46fc4e
  if ((fr!=0)) goto L_0046fc4e;
L_0046fc48:;
  // 0x46fc48: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fc4a: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fc4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fc4e:;
  // 0x46fc4e: mov ecx, dword ptr [0x89e5e4]
  ecx=(uint32_t)(R32((uint32_t)(0x89e5e4u)));
  // 0x46fc54: cmp word ptr [eax + ecx*4], 0
  { uint32_t a=R16((uint32_t)(eax+ecx*4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fc59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fc5a: je 0x46fcc7
  if ((fa==fb)) goto L_0046fcc7;
  // 0x46fc5c: lea esi, [eax + ecx*4]
  esi=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x46fc5f: call 0x464950
  esp-=4; W32(esp,0x46fc64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fc64: movsx ecx, word ptr [esi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x46fc67: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fc69: jne 0x46fcc7
  if ((fa!=fb)) goto L_0046fcc7;
  // 0x46fc6b: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x46fc6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46fc70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46fc71: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46fc75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fc76: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46fc7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fc7b: call 0x4baac0
  esp-=4; W32(esp,0x46fc80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fc80: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46fc84: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x46fc88: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x46fc8d: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x46fc91: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46fc93: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x46fc97: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x46fc9b: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x46fc9d: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x46fca1: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x46fca4: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x46fca8: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x46fcab: mov eax, dword ptr [0x89e5e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e5e4u)));
  // 0x46fcb0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fcb3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fcb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fcb5: mov dword ptr [0x89e5e4], eax
  W32((uint32_t)(0x89e5e4u),eax);
  // 0x46fcba: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46fcbd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46fcc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fcc3: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fcc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fcc7:;
  // 0x46fcc7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fcc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fcca: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fccd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046fcd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46fcd0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fcd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46fcd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fcd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46fcd6: call 0x4b7210
  esp-=4; W32(esp,0x46fcdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fcdb: mov esi, dword ptr [eax + 0x10]
  esi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x46fcde: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fce0: je 0x46fd25
  if ((fr==0)) goto L_0046fd25;
  // 0x46fce2: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0046fce6:;
  // 0x46fce6: cmp word ptr [esi], 0
  { uint32_t a=R16((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fcea: je 0x46fd25
  if ((fa==fb)) goto L_0046fd25;
  // 0x46fcec: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x46fcef: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46fcf3: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x46fcf6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46fcfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fcfb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x46fcff: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46fd03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fd04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46fd06: call 0x4652c0
  esp-=4; W32(esp,0x46fd0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004652c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fd0b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fd0e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x46fd10: call 0x464950
  esp-=4; W32(esp,0x46fd15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46fd15: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fd17: jne 0x46fd20
  if ((fa!=fb)) goto L_0046fd20;
  // 0x46fd19: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x46fd1c: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fd1e: je 0x46fd2e
  if ((fa==fb)) goto L_0046fd2e;
L_0046fd20:;
  // 0x46fd20: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46fd23: jne 0x46fce6
  if (!zf) goto L_0046fce6;
L_0046fd25:;
  // 0x46fd25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fd26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fd27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fd29: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fd2a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fd2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046fd2e:;
  // 0x46fd2e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fd2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fd30: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46fd35: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fd36: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fd39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046fd40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46fd40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fd41: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46fd45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0046fd46:;
  // 0x46fd46: call 0x46a8e0
  esp-=4; W32(esp,0x46fd4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fd4d: je 0x46fd69
  if ((fr==0)) goto L_0046fd69;
  // 0x46fd4f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fd51: mov ax, word ptr [esi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x46fd55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fd56: call 0x473b50
  esp-=4; W32(esp,0x46fd5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd5b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fd5e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46fd60: call 0x4a61f0
  esp-=4; W32(esp,0x46fd65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a61f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd65: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fd67: jg 0x46fd70
  if (((int32_t)fa>(int32_t)fb)) goto L_0046fd70;
L_0046fd69:;
  // 0x46fd69: call 0x46f9b0
  esp-=4; W32(esp,0x46fd6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd6e: jmp 0x46fd46
  goto L_0046fd46;
L_0046fd70:;
  // 0x46fd70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fd71: call 0x46a990
  esp-=4; W32(esp,0x46fd76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd76: movzx ecx, word ptr [esi + 4]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x4u)));
  // 0x46fd7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46fd7b: call 0x683290
  esp-=4; W32(esp,0x46fd80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd80: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46fd82: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x46fd86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fd88: mov ax, word ptr [esi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x46fd8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46fd8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46fd8e: call 0x46a8f0
  esp-=4; W32(esp,0x46fd93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd93: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46fd95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fd96: call 0x46ac70
  esp-=4; W32(esp,0x46fd9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ac70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fd9b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fd9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46fd9f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46fda1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fda2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046fdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46fdb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fdb1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46fdb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46fdb6: call 0x46fa80
  esp-=4; W32(esp,0x46fdbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fdbb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fdbe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fdc0: jne 0x46fdc4
  if ((fr!=0)) goto L_0046fdc4;
  // 0x46fdc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fdc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fdc4:;
  // 0x46fdc4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fdc6: mov ax, word ptr [esi + 0x12]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x46fdca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46fdcb: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x46fdd0: and eax, 0x7ff
  { uint32_t r=eax&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fdd5: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46fdd8: cmp eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46fddb: ja 0x47012e
  if ((fa>fb)) goto L_0047012e;
  // 0x46fde1: movzx eax, byte ptr [eax + 0x470200]
  eax=(uint32_t)(R8((uint32_t)(eax+0x470200u)));
  // 0x46fde8: jmp dword ptr [eax*4 + 0x470134]
  { uint32_t t=R32((uint32_t)(eax*4u+0x470134u)); switch (t) { case 0x46fdefu: goto L_0046fdef; case 0x46fdfcu: goto L_0046fdfc; case 0x46fe01u: goto L_0046fe01; case 0x46fe13u: goto L_0046fe13; case 0x46fe26u: goto L_0046fe26; case 0x46fe38u: goto L_0046fe38; case 0x46fe46u: goto L_0046fe46; case 0x46fe58u: goto L_0046fe58; case 0x46fe78u: goto L_0046fe78; case 0x46fe8au: goto L_0046fe8a; case 0x46fe98u: goto L_0046fe98; case 0x46feabu: goto L_0046feab; case 0x46febbu: goto L_0046febb; case 0x46fec4u: goto L_0046fec4; case 0x46fecfu: goto L_0046fecf; case 0x46fed7u: goto L_0046fed7; case 0x46fedfu: goto L_0046fedf; case 0x46fef9u: goto L_0046fef9; case 0x46ff07u: goto L_0046ff07; case 0x46ff13u: goto L_0046ff13; case 0x46ff25u: goto L_0046ff25; case 0x46ff46u: goto L_0046ff46; case 0x46ff58u: goto L_0046ff58; case 0x46ff67u: goto L_0046ff67; case 0x46ff82u: goto L_0046ff82; case 0x46ff8eu: goto L_0046ff8e; case 0x46ff9du: goto L_0046ff9d; case 0x46ffa9u: goto L_0046ffa9; case 0x46ffb8u: goto L_0046ffb8; case 0x46ffc7u: goto L_0046ffc7; case 0x46ffd6u: goto L_0046ffd6; case 0x46ffe2u: goto L_0046ffe2; case 0x46ffefu: goto L_0046ffef; case 0x46fffbu: goto L_0046fffb; case 0x47000au: goto L_0047000a; case 0x470019u: goto L_00470019; case 0x470028u: goto L_00470028; case 0x470039u: goto L_00470039; case 0x47005bu: goto L_0047005b; case 0x470065u: goto L_00470065; case 0x470079u: goto L_00470079; case 0x470098u: goto L_00470098; case 0x4700acu: goto L_004700ac; case 0x4700beu: goto L_004700be; case 0x4700cfu: goto L_004700cf; case 0x4700e0u: goto L_004700e0; case 0x4700efu: goto L_004700ef; case 0x4700feu: goto L_004700fe; case 0x47010fu: goto L_0047010f; case 0x470120u: goto L_00470120; case 0x47012eu: goto L_0047012e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046fdef:;
  // 0x46fdef: test byte ptr [0x715d060], 2
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fdf6: jne 0x47012e
  if ((fr!=0)) goto L_0047012e;
L_0046fdfc:;
  // 0x46fdfc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fdfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fdff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe01:;
  // 0x46fe01: test byte ptr [0x715d060], 2
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fe08: je 0x47012e
  if ((fr==0)) goto L_0047012e;
L_0046fe0e:;
  // 0x46fe0e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fe0f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fe11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe13:;
  // 0x46fe13: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x46fe18: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fe1b: je 0x47012e
  if ((fr==0)) goto L_0047012e;
  // 0x46fe21: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fe22: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fe24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe26:;
  // 0x46fe26: test byte ptr [0x715d060], 4
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fe2d: je 0x47012e
  if ((fr==0)) goto L_0047012e;
  // 0x46fe33: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fe34: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fe36: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe38:;
  // 0x46fe38: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46fe3a: call 0x60d020
  esp-=4; W32(esp,0x46fe3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fe3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fe42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fe44: jne 0x46fe53
  if ((fr!=0)) goto L_0046fe53;
L_0046fe46:;
  // 0x46fe46: test byte ptr [0x715d060], 8
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fe4d: je 0x47012e
  if ((fr==0)) goto L_0047012e;
L_0046fe53:;
  // 0x46fe53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fe54: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fe56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe58:;
  // 0x46fe58: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46fe5a: call 0x60d020
  esp-=4; W32(esp,0x46fe5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fe5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fe62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fe64: je 0x46fe53
  if ((fr==0)) goto L_0046fe53;
  // 0x46fe66: test byte ptr [0x715d060], 8
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fe6d: je 0x47012e
  if ((fr==0)) goto L_0047012e;
  // 0x46fe73: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fe74: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fe76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe78:;
  // 0x46fe78: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fe7f: je 0x47012e
  if ((fr==0)) goto L_0047012e;
  // 0x46fe85: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fe86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fe88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046fe8a:;
  // 0x46fe8a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46fe8c: call 0x60d020
  esp-=4; W32(esp,0x46fe91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fe91: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fe94: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fe96: jne 0x46fea6
  if ((fr!=0)) goto L_0046fea6;
L_0046fe98:;
  // 0x46fe98: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x46fe9d: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
L_0046fea0:;
  // 0x46fea0: je 0x47012e
  if (zf) goto L_0047012e;
L_0046fea6:;
  // 0x46fea6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fea7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fea9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46feaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046feab:;
  // 0x46feab: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46fead: call 0x60d020
  esp-=4; W32(esp,0x46feb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46feb2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46feb5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46feb7: je 0x46fea6
  if ((fr==0)) goto L_0046fea6;
  // 0x46feb9: jmp 0x46fe98
  goto L_0046fe98;
L_0046febb:;
  // 0x46febb: test byte ptr [0x715d060], 0x40
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fec2: jmp 0x46fea0
  goto L_0046fea0;
L_0046fec4:;
  // 0x46fec4: test byte ptr [0x715d19f], bl
  { uint32_t r=R8((uint32_t)(0x715d19fu))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46feca: jmp 0x4700c8
  goto L_004700c8;
L_0046fecf:;
  // 0x46fecf: test byte ptr [0x715d19f], bl
  { uint32_t r=R8((uint32_t)(0x715d19fu))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fed5: jmp 0x46fea0
  goto L_0046fea0;
L_0046fed7:;
  // 0x46fed7: test byte ptr [0x715d063], bl
  { uint32_t r=R8((uint32_t)(0x715d063u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fedd: jmp 0x46fea0
  goto L_0046fea0;
L_0046fedf:;
  // 0x46fedf: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46fee1: call 0x60d020
  esp-=4; W32(esp,0x46fee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46fee6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46fee9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46feeb: jne 0x46fea6
  if ((fr!=0)) goto L_0046fea6;
  // 0x46feed: test dword ptr [0x715d060], 0x2000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46fef7: jmp 0x46fea0
  goto L_0046fea0;
L_0046fef9:;
  // 0x46fef9: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46fefb: call 0x60d020
  esp-=4; W32(esp,0x46ff00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ff00: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ff03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff05: je 0x46fea6
  if ((fr==0)) goto L_0046fea6;
L_0046ff07:;
  // 0x46ff07: test dword ptr [0x715d060], 0x2000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff11: jmp 0x46fea0
  goto L_0046fea0;
L_0046ff13:;
  // 0x46ff13: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x46ff18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff1a: jns 0x47012e
  if ((!((fr>>31)&1u))) goto L_0047012e;
  // 0x46ff20: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46ff21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ff23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ff24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ff25:;
  // 0x46ff25: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46ff27: call 0x60d020
  esp-=4; W32(esp,0x46ff2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ff2c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ff2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff31: jne 0x46fea6
  if ((fr!=0)) goto L_0046fea6;
  // 0x46ff37: test dword ptr [0x715d060], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff41: jmp 0x46fea0
  goto L_0046fea0;
L_0046ff46:;
  // 0x46ff46: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x46ff48: call 0x60d020
  esp-=4; W32(esp,0x46ff4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ff4d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ff50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff52: je 0x46fea6
  if ((fr==0)) goto L_0046fea6;
L_0046ff58:;
  // 0x46ff58: test dword ptr [0x715d060], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff62: jmp 0x46fea0
  goto L_0046fea0;
L_0046ff67:;
  // 0x46ff67: test byte ptr [0x715d066], bl
  { uint32_t r=R8((uint32_t)(0x715d066u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
L_0046ff6d:;
  // 0x46ff6d: jne 0x46fdfc
  if (!zf) goto L_0046fdfc;
  // 0x46ff73: test dword ptr [0x715d060], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff7d: jmp 0x4700c8
  goto L_004700c8;
L_0046ff82:;
  // 0x46ff82: test dword ptr [0x715d064], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff8c: jmp 0x46ff6d
  goto L_0046ff6d;
L_0046ff8e:;
  // 0x46ff8e: test dword ptr [0x715d060], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ff98: jmp 0x46fea0
  goto L_0046fea0;
L_0046ff9d:;
  // 0x46ff9d: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ffa4: jmp 0x4700c8
  goto L_004700c8;
L_0046ffa9:;
  // 0x46ffa9: test dword ptr [0x715d06c], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ffb3: jmp 0x4700c8
  goto L_004700c8;
L_0046ffb8:;
  // 0x46ffb8: test dword ptr [0x715d074], 0x40000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ffc2: jmp 0x46fea0
  goto L_0046fea0;
L_0046ffc7:;
  // 0x46ffc7: test dword ptr [0x715d074], 0x40000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ffd1: jmp 0x4700c8
  goto L_004700c8;
L_0046ffd6:;
  // 0x46ffd6: test byte ptr [0x715d078], 0x20
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ffdd: jmp 0x46fea0
  goto L_0046fea0;
L_0046ffe2:;
  // 0x46ffe2: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x46ffe7: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ffea: jmp 0x4700c8
  goto L_004700c8;
L_0046ffef:;
  // 0x46ffef: test byte ptr [0x715d08c], 2
  { uint32_t r=R8((uint32_t)(0x715d08cu))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46fff6: jmp 0x46fea0
  goto L_0046fea0;
L_0046fffb:;
  // 0x46fffb: test dword ptr [0x715d064], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470005: jmp 0x4700c8
  goto L_004700c8;
L_0047000a:;
  // 0x47000a: test dword ptr [0x715d090], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d090u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470014: jmp 0x46fea0
  goto L_0046fea0;
L_00470019:;
  // 0x470019: test dword ptr [0x715d090], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d090u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470023: jmp 0x4700c8
  goto L_004700c8;
L_00470028:;
  // 0x470028: test dword ptr [0x715d064], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470032: je 0x47005b
  if ((fr==0)) goto L_0047005b;
  // 0x470034: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x470035: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x470038: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470039:;
  // 0x470039: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47003b: call 0x60d020
  esp-=4; W32(esp,0x470040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x470040: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470043: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470045: jne 0x46fdfc
  if ((fr!=0)) goto L_0046fdfc;
L_0047004b:;
  // 0x47004b: test dword ptr [0x715d064], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470055: jne 0x46fdfc
  if ((fr!=0)) goto L_0046fdfc;
L_0047005b:;
  // 0x47005b: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x470060: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470063: jmp 0x4700c8
  goto L_004700c8;
L_00470065:;
  // 0x470065: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x470067: call 0x60d020
  esp-=4; W32(esp,0x47006cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47006c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47006f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470071: je 0x46fdfc
  if ((fr==0)) goto L_0046fdfc;
  // 0x470077: jmp 0x47004b
  goto L_0047004b;
L_00470079:;
  // 0x470079: test dword ptr [0x715d064], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470083: je 0x46fdfc
  if ((fr==0)) goto L_0046fdfc;
  // 0x470089: test dword ptr [0x715d068], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d068u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470093: jmp 0x46fea0
  goto L_0046fea0;
L_00470098:;
  // 0x470098: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47009a: call 0x60d020
  esp-=4; W32(esp,0x47009fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47009f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4700a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4700a4: jne 0x46fea6
  if ((fr!=0)) goto L_0046fea6;
  // 0x4700aa: jmp 0x4700be
  goto L_004700be;
L_004700ac:;
  // 0x4700ac: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4700ae: call 0x60d020
  esp-=4; W32(esp,0x4700b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4700b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4700b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4700b8: je 0x46fea6
  if ((fr==0)) goto L_0046fea6;
L_004700be:;
  // 0x4700be: test dword ptr [0x715d068], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d068u))&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_004700c8:;
  // 0x4700c8: jne 0x47012e
  if (!zf) goto L_0047012e;
  // 0x4700ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4700cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4700cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4700ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004700cf:;
  // 0x4700cf: test dword ptr [0x715d068], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d068u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4700d9: jne 0x47012e
  if ((fr!=0)) goto L_0047012e;
  // 0x4700db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4700dc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4700de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4700df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004700e0:;
  // 0x4700e0: mov eax, dword ptr [0x715d0ac]
  eax=(uint32_t)(R32((uint32_t)(0x715d0acu)));
  // 0x4700e5: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4700e8: jne 0x47012e
  if ((fr!=0)) goto L_0047012e;
  // 0x4700ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4700eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4700ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4700ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004700ef:;
  // 0x4700ef: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x4700f4: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4700f7: jne 0x47012e
  if ((fr!=0)) goto L_0047012e;
  // 0x4700f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4700fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4700fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4700fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004700fe:;
  // 0x4700fe: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x470100: call 0x60d020
  esp-=4; W32(esp,0x470105u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x470105: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470108: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47010a: jne 0x47012e
  if ((fr!=0)) goto L_0047012e;
  // 0x47010c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47010d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47010e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047010f:;
  // 0x47010f: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x470111: call 0x60d020
  esp-=4; W32(esp,0x470116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x470116: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470119: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47011b: jmp 0x46fea0
  goto L_0046fea0;
L_00470120:;
  // 0x470120: mov eax, dword ptr [0x715d06c]
  eax=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x470125: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470128: je 0x46fe0e
  if ((fr==0)) goto L_0046fe0e;
L_0047012e:;
  // 0x47012e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x470130: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x470131: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x470132: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047001c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47001c: rcl byte ptr [0x20000007]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x47001cu, "rcl");
  // 0x470022: add cl, ch
  { uint32_t a=(ecx&0xffu), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x470024: mov al, byte ptr [0xf7000000]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xf7000000u)))&0xffu);
  // 0x470029: add eax, 0x715d064
  { uint32_t a=eax, b=0x715d064u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47002e: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x470030: add byte ptr [eax], cl
  { uint32_t a=R8((uint32_t)(eax)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x470032: je 0x47005b
  if (zf) goto L_0047005b;
  // 0x470034: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x470035: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x470038: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047005b:;
  // 0x47005b: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x470060: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470063: jmp 0x4700c8
  goto L_004700c8;
L_004700c8:;
  // 0x4700c8: jne 0x47012e
  if (!zf) goto L_0047012e;
  // 0x4700ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4700cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4700cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4700ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047012e:;
  // 0x47012e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x470130: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x470131: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x470132: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047003e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0047003e;
L_0046fdfc:;
  // 0x46fdfc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46fdfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46fdff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46fe00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047003e:;
  // 0x47003e: sbb dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x470040: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470043: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470045: jne 0x46fdfc
  if ((fr!=0)) goto L_0046fdfc;
  // 0x47004b: test dword ptr [0x715d064], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470055: jne 0x46fdfc
  if ((fr!=0)) goto L_0046fdfc;
  // 0x47005b: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x470060: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470063: jmp 0x4700c8
  goto L_004700c8;
L_004700c8:;
  // 0x4700c8: jne 0x47012e
  if (!zf) goto L_0047012e;
  // 0x4700ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4700cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4700cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4700ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047012e:;
  // 0x47012e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x470130: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x470131: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x470132: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00470209(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x470209: or dword ptr [edx], ecx
  { uint32_t r=R32((uint32_t)(edx))|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
  // 0x47020b: or ecx, dword ptr [ecx + 0x11100f0e]
  { uint32_t r=ecx|R32((uint32_t)(ecx+0x11100f0eu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470212: xor dl, byte ptr [edx]
  { uint32_t r=(edx&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x470214: adc edx, dword ptr [edx + 0x19181716]
  { uint32_t a=edx, b=R32((uint32_t)(edx+0x19181716u)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x47021b: sbb bl, byte ptr [ebx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47021d: xor bl, byte ptr [ebx + 0x21201f1e]
  { uint32_t r=(ebx&0xffu)^R8((uint32_t)(ebx+0x21201f1eu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x470224: xor ah, byte ptr [edx]
  { uint32_t r=((eax>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470226: and esp, dword ptr [0x29282726]
  { uint32_t r=esp&R32((uint32_t)(0x29282726u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x47022d: sub ch, byte ptr [ebx]
  { uint32_t a=((ecx>>8)&0xffu), b=R8((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47022f: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470231: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470233: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470235: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470237: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470239: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47023b: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47023d: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47023f: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470241: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470243: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470245: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470247: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470249: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47024b: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47024d: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x47024f: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470251: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470253: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470255: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470257: xor dh, byte ptr [edx]
  { uint32_t r=((edx>>8)&0xffu)^R8((uint32_t)(edx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470259: xor ch, byte ptr [ebp + 0x302f2f2e]
  { uint32_t r=((ecx>>8)&0xffu)^R8((uint32_t)(ebp+0x302f2f2eu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x470260: xor dword ptr [eax - 0x6f6f6f70], edx
  { uint32_t r=R32((uint32_t)(eax+0x90909090u))^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x90909090u),r); }
  // 0x470266: nop 
  // 0x470267: nop 
  // 0x470268: nop 
  // 0x470269: nop 
  // 0x47026a: nop 
  // 0x47026b: nop 
  // 0x47026c: nop 
  // 0x47026d: nop 
  // 0x47026e: nop 
  // 0x47026f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00470270(c); return;
}

void F_00470270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x470270: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470271: call 0x46fdb0
  esp-=4; W32(esp,0x470276u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x470276: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470279: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47027b: jne 0x47027e
  if ((fr!=0)) goto L_0047027e;
  // 0x47027d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047027e:;
  // 0x47027e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470280: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x470283: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x470284: mov edi, 0x200000
  edi=(uint32_t)(0x200000u);
  // 0x470289: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47028e: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470292: je 0x4702c0
  if ((fa==fb)) goto L_004702c0;
  // 0x470294: mov eax, dword ptr [0x6b8150]
  eax=(uint32_t)(R32((uint32_t)(0x6b8150u)));
  // 0x470299: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47029b: mov ecx, 0x6b8150
  ecx=(uint32_t)(0x6b8150u);
  // 0x4702a0: je 0x47060c
  if ((fr==0)) goto L_0047060c;
  // 0x4702a6: movsx edx, word ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4702aa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004702b0:;
  // 0x4702b0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4702b2: je 0x470312
  if ((fa==fb)) goto L_00470312;
  // 0x4702b4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4702b7: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4702ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4702bc: jne 0x4702b0
  if ((fr!=0)) goto L_004702b0;
  // 0x4702be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4702bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004702c0:;
  // 0x4702c0: test dword ptr [0x715d19c], 0x100000
  { uint32_t r=R32((uint32_t)(0x715d19cu))&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4702ca: jne 0x47060c
  if ((fr!=0)) goto L_0047060c;
  // 0x4702d0: call 0x464940
  esp-=4; W32(esp,0x4702d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4702d5: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4702d8: je 0x470306
  if ((fa==fb)) goto L_00470306;
  // 0x4702da: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4702dd: je 0x4702f9
  if ((fa==fb)) goto L_004702f9;
  // 0x4702df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4702e1: call 0x4649f0
  esp-=4; W32(esp,0x4702e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4702e6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4702e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4702eb: je 0x470312
  if ((fr==0)) goto L_00470312;
  // 0x4702ed: test dword ptr [0x715d19c], edi
  { uint32_t r=R32((uint32_t)(0x715d19cu))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4702f3: je 0x470312
  if ((fr==0)) goto L_00470312;
  // 0x4702f5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4702f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4702f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004702f9:;
  // 0x4702f9: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x4702fe: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470300: jns 0x470312
  if ((!((fr>>7)&1u))) goto L_00470312;
  // 0x470302: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470304: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470306:;
  // 0x470306: test dword ptr [0x715d090], edi
  { uint32_t r=R32((uint32_t)(0x715d090u))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47030c: jne 0x47060c
  if ((fr!=0)) goto L_0047060c;
L_00470312:;
  // 0x470312: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470314: mov cx, word ptr [esi + 0x12]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x470318: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47031d: and ecx, 0x7ff
  { uint32_t r=ecx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470323: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470324: cmp ecx, 0x61
  { uint32_t a=ecx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470327: ja 0x47060e
  if ((fa>fb)) goto L_0047060e;
  // 0x47032d: movzx ecx, byte ptr [ecx + 0x4706c8]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4706c8u)));
  // 0x470334: jmp dword ptr [ecx*4 + 0x470610]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x470610u)); switch (t) { case 0x47033bu: goto L_0047033b; case 0x47034bu: goto L_0047034b; case 0x470356u: goto L_00470356; case 0x470367u: goto L_00470367; case 0x47037bu: goto L_0047037b; case 0x470386u: goto L_00470386; case 0x47039au: goto L_0047039a; case 0x4703b6u: goto L_004703b6; case 0x4703c2u: goto L_004703c2; case 0x4703d5u: goto L_004703d5; case 0x4703e1u: goto L_004703e1; case 0x4703f5u: goto L_004703f5; case 0x470400u: goto L_00470400; case 0x470410u: goto L_00470410; case 0x470423u: goto L_00470423; case 0x470431u: goto L_00470431; case 0x470444u: goto L_00470444; case 0x470457u: goto L_00470457; case 0x470471u: goto L_00470471; case 0x470480u: goto L_00470480; case 0x470494u: goto L_00470494; case 0x4704a8u: goto L_004704a8; case 0x4704bcu: goto L_004704bc; case 0x4704cau: goto L_004704ca; case 0x4704ddu: goto L_004704dd; case 0x4704e9u: goto L_004704e9; case 0x4704fau: goto L_004704fa; case 0x47050bu: goto L_0047050b; case 0x47051fu: goto L_0047051f; case 0x47052fu: goto L_0047052f; case 0x470542u: goto L_00470542; case 0x470556u: goto L_00470556; case 0x47056au: goto L_0047056a; case 0x47057eu: goto L_0047057e; case 0x470589u: goto L_00470589; case 0x470597u: goto L_00470597; case 0x4705a5u: goto L_004705a5; case 0x4705b1u: goto L_004705b1; case 0x4705c1u: goto L_004705c1; case 0x4705cfu: goto L_004705cf; case 0x4705ddu: goto L_004705dd; case 0x4705ecu: goto L_004705ec; case 0x4705f5u: goto L_004705f5; case 0x4705feu: goto L_004705fe; case 0x47060cu: goto L_0047060c; case 0x47060eu: goto L_0047060e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0047033b:;
  // 0x47033b: test byte ptr [0x715d19f], al
  { uint32_t r=R8((uint32_t)(0x715d19fu))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470341: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470347: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470349: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47034a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047034b:;
  // 0x47034b: test byte ptr [0x715d19f], al
  { uint32_t r=R8((uint32_t)(0x715d19fu))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470351: jmp 0x47060a
  goto L_0047060a;
L_00470356:;
  // 0x470356: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47035d: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470363: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470365: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470366: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470367:;
  // 0x470367: test dword ptr [0x715d06c], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470371: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470377: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470379: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47037a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047037b:;
  // 0x47037b: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x470381: jmp 0x470604
  goto L_00470604;
L_00470386:;
  // 0x470386: test dword ptr [0x715d074], 0x40000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470390: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470396: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470398: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470399: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047039a:;
  // 0x47039a: test dword ptr [0x715d074], 0x40000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4703a4: je 0x47060c
  if ((fr==0)) goto L_0047060c;
  // 0x4703aa: test byte ptr [0x715d078], 8
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4703b1: jmp 0x47060a
  goto L_0047060a;
L_004703b6:;
  // 0x4703b6: test byte ptr [0x715d078], 0x20
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4703bd: jmp 0x47060a
  goto L_0047060a;
L_004703c2:;
  // 0x4703c2: mov ecx, dword ptr [0x715d060]
  ecx=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x4703c8: test ch, 0x20
  { uint32_t r=((ecx>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4703cb: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4703d1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4703d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4703d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004703d5:;
  // 0x4703d5: test byte ptr [0x715d08c], 2
  { uint32_t r=R8((uint32_t)(0x715d08cu))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4703dc: jmp 0x47060a
  goto L_0047060a;
L_004703e1:;
  // 0x4703e1: test dword ptr [0x715d064], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4703eb: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4703f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4703f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4703f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004703f5:;
  // 0x4703f5: test dword ptr [0x715d090], edi
  { uint32_t r=R32((uint32_t)(0x715d090u))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4703fb: jmp 0x47060a
  goto L_0047060a;
L_00470400:;
  // 0x470400: test dword ptr [0x715d090], edi
  { uint32_t r=R32((uint32_t)(0x715d090u))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470406: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x47040c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47040e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47040f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470410:;
  // 0x470410: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x470416: test ch, 4
  { uint32_t r=((ecx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470419: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x47041f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470421: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470422: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470423:;
  // 0x470423: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x470429: test ch, 0x40
  { uint32_t r=((ecx>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47042c: jmp 0x47060a
  goto L_0047060a;
L_00470431:;
  // 0x470431: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x470437: test ch, 1
  { uint32_t r=((ecx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47043a: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470440: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470442: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470443: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470444:;
  // 0x470444: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x47044a: test ch, 0x10
  { uint32_t r=((ecx>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47044d: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470453: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470455: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470456: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470457:;
  // 0x470457: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x47045d: test ecx, 0x20000
  { uint32_t r=ecx&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470463: je 0x47060c
  if ((fr==0)) goto L_0047060c;
  // 0x470469: test ch, 0x40
  { uint32_t r=((ecx>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47046c: jmp 0x47060a
  goto L_0047060a;
L_00470471:;
  // 0x470471: test dword ptr [0x715d080], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47047b: jmp 0x47060a
  goto L_0047060a;
L_00470480:;
  // 0x470480: test dword ptr [0x715d080], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47048a: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470490: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470492: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470493: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470494:;
  // 0x470494: test dword ptr [0x715d080], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47049e: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4704a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4704a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4704a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004704a8:;
  // 0x4704a8: test dword ptr [0x715d080], 0x20000000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4704b2: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4704b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4704ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4704bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004704bc:;
  // 0x4704bc: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4704c2: test ch, 8
  { uint32_t r=((ecx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4704c5: jmp 0x47060a
  goto L_0047060a;
L_004704ca:;
  // 0x4704ca: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4704d0: test ch, 8
  { uint32_t r=((ecx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4704d3: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4704d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4704db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4704dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004704dd:;
  // 0x4704dd: test byte ptr [0x715d0a4], 8
  { uint32_t r=R8((uint32_t)(0x715d0a4u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4704e4: jmp 0x47060a
  goto L_0047060a;
L_004704e9:;
  // 0x4704e9: test byte ptr [0x715d0a4], 8
  { uint32_t r=R8((uint32_t)(0x715d0a4u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4704f0: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4704f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4704f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4704f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004704fa:;
  // 0x4704fa: test byte ptr [0x715d0a0], 0x40
  { uint32_t r=R8((uint32_t)(0x715d0a0u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470501: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470507: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470509: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47050a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047050b:;
  // 0x47050b: test dword ptr [0x715d0a0], 0x20000000
  { uint32_t r=R32((uint32_t)(0x715d0a0u))&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470515: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x47051b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47051d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47051e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047051f:;
  // 0x47051f: test dword ptr [0x715d0b4], edi
  { uint32_t r=R32((uint32_t)(0x715d0b4u))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470525: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x47052b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47052d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47052e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047052f:;
  // 0x47052f: mov ecx, dword ptr [0x715d0b4]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0b4u)));
  // 0x470535: test ch, 8
  { uint32_t r=((ecx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470538: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x47053e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470540: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470541: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470542:;
  // 0x470542: test dword ptr [0x715d0b4], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d0b4u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47054c: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470552: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470554: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470555: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470556:;
  // 0x470556: test dword ptr [0x715d090], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d090u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470560: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x470566: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470568: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470569: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047056a:;
  // 0x47056a: test dword ptr [0x715d0bc], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0bcu))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470574: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x47057a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47057c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47057d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047057e:;
  // 0x47057e: test byte ptr [0x715d0be], al
  { uint32_t r=R8((uint32_t)(0x715d0beu))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470584: jmp 0x47060a
  goto L_0047060a;
L_00470589:;
  // 0x470589: mov ecx, dword ptr [0x715d0bc]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x47058f: test ch, ch
  { uint32_t r=((ecx>>8)&0xffu)&((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470591: jns 0x47060e
  if ((!((fr>>7)&1u))) goto L_0047060e;
  // 0x470593: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470595: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x470596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00470597:;
  // 0x470597: mov ecx, dword ptr [0x715d0bc]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x47059d: test ch, ch
  { uint32_t r=((ecx>>8)&0xffu)&((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47059f: js 0x47060e
  if ((((fr>>7)&1u))) goto L_0047060e;
  // 0x4705a1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4705a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4705a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004705a5:;
  // 0x4705a5: test dword ptr [0x715d0c4], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0c4u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4705af: jmp 0x47060a
  goto L_0047060a;
L_004705b1:;
  // 0x4705b1: test dword ptr [0x715d0c4], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0c4u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4705bb: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4705bd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4705bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4705c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004705c1:;
  // 0x4705c1: mov cl, byte ptr [0x715d0c8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d0c8u)))&0xffu);
  // 0x4705c7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4705c9: js 0x47060e
  if ((((fr>>7)&1u))) goto L_0047060e;
  // 0x4705cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4705cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4705ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004705cf:;
  // 0x4705cf: mov ecx, dword ptr [0x715d0c4]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0c4u)));
  // 0x4705d5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4705d7: js 0x47060e
  if ((((fr>>31)&1u))) goto L_0047060e;
  // 0x4705d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4705db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4705dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004705dd:;
  // 0x4705dd: mov ecx, dword ptr [0x715d0c8]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0c8u)));
  // 0x4705e3: test ch, 1
  { uint32_t r=((ecx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4705e6: jne 0x47060e
  if ((fr!=0)) goto L_0047060e;
  // 0x4705e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4705ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4705eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004705ec:;
  // 0x4705ec: test byte ptr [0x715d0b8], 2
  { uint32_t r=R8((uint32_t)(0x715d0b8u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4705f3: jmp 0x47060a
  goto L_0047060a;
L_004705f5:;
  // 0x4705f5: test byte ptr [0x715d0b8], 8
  { uint32_t r=R8((uint32_t)(0x715d0b8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4705fc: jmp 0x47060a
  goto L_0047060a;
L_004705fe:;
  // 0x4705fe: mov ecx, dword ptr [0x715d080]
  ecx=(uint32_t)(R32((uint32_t)(0x715d080u)));
L_00470604:;
  // 0x470604: test ecx, 0x40000000
  { uint32_t r=ecx&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_0047060a:;
  // 0x47060a: je 0x47060e
  if (zf) goto L_0047060e;
L_0047060c:;
  // 0x47060c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0047060e:;
  // 0x47060e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47060f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00470730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x470730: mov dword ptr [0x89e5e4], 0
  W32((uint32_t)(0x89e5e4u),0x0u);
  // 0x47073a: jmp 0x46fc30
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fc30(c); return;
}

void F_00470740(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x470740: mov al, byte ptr [0x89e5e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e5e0u)))&0xffu);
  // 0x470745: sub esp, 0x654
  { uint32_t a=esp, b=0x654u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47074b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47074d: je 0x4709c5
  if ((fr==0)) goto L_004709c5;
  // 0x470753: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470754: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x470758: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x470759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47075a: mov byte ptr [0x89e5e0], 0
  W8((uint32_t)(0x89e5e0u),0x0u);
  // 0x470761: call 0x46b170
  esp-=4; W32(esp,0x470766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470766: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470769: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x47076d: mov edi, 0x20
  edi=(uint32_t)(0x20u);
L_00470772:;
  // 0x470772: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x470775: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x470778: je 0x4707ce
  if ((fr==0)) goto L_004707ce;
  // 0x47077a: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x47077d: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x470780: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470781: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470784: ja 0x4707ce
  if ((fa>fb)) goto L_004707ce;
  // 0x470786: movzx ecx, byte ptr [ecx + 0x4709fc]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4709fcu)));
  // 0x47078d: jmp dword ptr [ecx*4 + 0x4709ec]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4709ecu)); switch (t) { case 0x470794u: goto L_00470794; case 0x4707b2u: goto L_004707b2; case 0x4707beu: goto L_004707be; case 0x4707ceu: goto L_004707ce; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00470794:;
  // 0x470794: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x470797: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x470799: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47079a: call 0x4739d0
  esp-=4; W32(esp,0x47079fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47079f: movzx eax, word ptr [esi + 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x4707a3: movzx ecx, word ptr [esi]
  ecx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4707a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4707a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4707a8: call 0x4a30d0
  esp-=4; W32(esp,0x4707adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4707ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4707b0: jmp 0x4707ce
  goto L_004707ce;
L_004707b2:;
  // 0x4707b2: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4707b6: je 0x4707ce
  if ((fa==fb)) goto L_004707ce;
  // 0x4707b8: cmp ax, 0x180
  { uint32_t a=(eax&0xffffu), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4707bc: je 0x4707ce
  if ((fa==fb)) goto L_004707ce;
L_004707be:;
  // 0x4707be: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4707c0: mov dx, word ptr [esi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x4707c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4707c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4707c6: call 0x46aae0
  esp-=4; W32(esp,0x4707cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4707cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004707ce:;
  // 0x4707ce: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4707d1: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4707d2: jne 0x470772
  if (!zf) goto L_00470772;
  // 0x4707d4: call 0x4a2e00
  esp-=4; W32(esp,0x4707d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a2e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4707d9: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4707db: call 0x60b330
  esp-=4; W32(esp,0x4707e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4707e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4707e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4707e5: je 0x4707f0
  if ((fr==0)) goto L_004707f0;
  // 0x4707e7: call 0x4b8460
  esp-=4; W32(esp,0x4707ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b8460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4707ec: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4707ee: jmp 0x4707f8
  goto L_004707f8;
L_004707f0:;
  // 0x4707f0: call 0x4b7210
  esp-=4; W32(esp,0x4707f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4707f5: mov esi, dword ptr [eax + 0x10]
  esi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
L_004707f8:;
  // 0x4707f8: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4707fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4707fd: call 0x472fe0
  esp-=4; W32(esp,0x470802u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470802: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470805: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470807: je 0x4709c3
  if ((fr==0)) goto L_004709c3;
  // 0x47080d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00470810:;
  // 0x470810: cmp word ptr [esi], 0
  { uint32_t a=R16((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470814: je 0x4709c3
  if ((fa==fb)) goto L_004709c3;
  // 0x47081a: call 0x470270
  esp-=4; W32(esp,0x47081fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47081f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470821: je 0x4709ba
  if ((fr==0)) goto L_004709ba;
  // 0x470827: call 0x46fb50
  esp-=4; W32(esp,0x47082cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fb50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47082c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47082e: je 0x4709ba
  if ((fr==0)) goto L_004709ba;
  // 0x470834: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470836: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x47083a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47083c: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x47083f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470840: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470841: call 0x46a8f0
  esp-=4; W32(esp,0x470846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470846: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x470848: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47084b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47084d: je 0x4708e7
  if ((fr==0)) goto L_004708e7;
  // 0x470853: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470855: mov ax, word ptr [esi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x470859: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47085b: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x47085e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x470862: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470863: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470864: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470865: call 0x473600
  esp-=4; W32(esp,0x47086au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47086a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47086e: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x470872: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470875: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x470879: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x47087d: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x470881: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
  // 0x470885: fld st(0)
  { double v=y3; y4=(v); }
  // 0x470887: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x470889: fld st(2)
  { double v=y2; y5=(v); }
  // 0x47088b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x47088d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x47088f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x470891: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x470893: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x470895: fcomp dword ptr [0x69027c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69027cu))); rt_fcom(c, y4, v); (void)0; }
  // 0x47089b: fstp st(0)
  y3=y3; (void)0;
  // 0x47089d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x47089f: fstp st(0)
  y2=y2; (void)0;
  // 0x4708a1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4708a4: fstp st(0)
  y1=y1; (void)0;
  // 0x4708a6: jp 0x4709cc
  if (pf) goto L_004709cc;
  // 0x4708ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4708ae: mov ax, word ptr [esi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x4708b2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4708b4: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4708b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4708b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4708b9: call 0x46e7b0
  esp-=4; W32(esp,0x4708beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4708be: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4708c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4708c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4708c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4708cc: jne 0x4709cc
  if ((fr!=0)) goto L_004709cc;
  // 0x4708d2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4708d4: mov dx, word ptr [esi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x4708d8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4708da: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4708dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4708de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4708df: call 0x46aae0
  esp-=4; W32(esp,0x4708e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4708e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004708e7:;
  // 0x4708e7: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4708eb: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4708ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4708ee: call 0x60bb20
  esp-=4; W32(esp,0x4708f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4708f3: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4708f6: mov word ptr [esp + 0x38], cx
  W16((uint32_t)(esp+0x38u),(ecx&0xffffu));
  // 0x4708fb: mov dx, word ptr [esi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x4708ff: mov word ptr [esp + 0x3a], dx
  W16((uint32_t)(esp+0x3au),(edx&0xffffu));
  // 0x470904: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x470907: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x47090b: movsx eax, word ptr [esi + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x47090f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x470913: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x470917: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x47091b: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x47091e: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x470922: movsx ecx, word ptr [esi + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x470926: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x47092a: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x47092e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47092f: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x470933: fmul dword ptr [0x690278]
  { double v=(double)rt_f32(R32((uint32_t)(0x690278u))); y1=y1*v; }
  // 0x470939: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x47093d: movsx edx, word ptr [esi + 0x10]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x470941: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x470945: movsx eax, word ptr [esi + 0x16]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x470949: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x47094d: call 0x46fd40
  esp-=4; W32(esp,0x470952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470952: movsx edx, word ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x470956: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x470959: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47095a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47095b: call 0x4a3060
  esp-=4; W32(esp,0x470960u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470960: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00470963:;
  // 0x470963: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470965: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x470968: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x47096a: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470970: cmp cx, 0x200
  { uint32_t a=(ecx&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470975: jne 0x4709ba
  if ((fa!=fb)) goto L_004709ba;
  // 0x470977: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470979: mov dx, word ptr [esi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x47097d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47097e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47097f: call 0x46a8f0
  esp-=4; W32(esp,0x470984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470984: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x470986: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470988: mov ax, word ptr [esi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x47098c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47098e: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x470991: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x470995: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470996: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470997: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470998: call 0x473600
  esp-=4; W32(esp,0x47099du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47099d: mov al, byte ptr [edi + 0x1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1a4u)))&0xffu);
  // 0x4709a3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4709a6: test al, 6
  { uint32_t r=(eax&0xffu)&0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4709a8: je 0x4709ba
  if ((fr==0)) goto L_004709ba;
  // 0x4709aa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4709ac: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4709b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4709b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4709b2: call 0x4bb980
  esp-=4; W32(esp,0x4709b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4709b7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004709ba:;
  // 0x4709ba: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4709bd: jne 0x470810
  if (!zf) goto L_00470810;
L_004709c3:;
  // 0x4709c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4709c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004709c5:;
  // 0x4709c5: add esp, 0x654
  { uint32_t a=esp, b=0x654u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4709cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004709cc:;
  // 0x4709cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4709ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4709cf: call 0x4739d0
  esp-=4; W32(esp,0x4709d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4709d4: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4709d8: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4709db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4709dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4709dd: call 0x4a3060
  esp-=4; W32(esp,0x4709e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4709e2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4709e5: jmp 0x470963
  goto L_00470963;
}

void F_00470a10(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x470a10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x470a11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x470a13: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x470a16: sub esp, 0x694
  { uint32_t a=esp, b=0x694u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470a1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x470a1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470a1e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x470a20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x470a21: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x470a25: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x470a29: call 0x43ab00
  esp-=4; W32(esp,0x470a2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x470a2e: fst dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1));
  // 0x470a32: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x470a37: fadd dword ptr [0x690280]
  { double v=(double)rt_f32(R32((uint32_t)(0x690280u))); y1=y1+v; }
  // 0x470a3d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x470a3f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x470a42: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x470a46: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x470a4a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x470a4d: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x470a51: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x470a54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470a55: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x470a59: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x470a5d: call 0x4649f0
  esp-=4; W32(esp,0x470a62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470a62: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470a65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470a67: je 0x4711bf
  if ((fr==0)) goto L_004711bf;
  // 0x470a6d: call 0x4bd440
  esp-=4; W32(esp,0x470a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bd440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470a72: lea eax, [esp + 0xa0]
  eax=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x470a79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470a7a: call 0x46b170
  esp-=4; W32(esp,0x470a7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470a7f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470a82: call 0x4b7210
  esp-=4; W32(esp,0x470a87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470a87: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x470a8a: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470a8c: je 0x470db1
  if ((fa==fb)) goto L_00470db1;
L_00470a92:;
  // 0x470a92: cmp word ptr [edi], 0
  { uint32_t a=R16((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470a96: je 0x470db1
  if ((fa==fb)) goto L_00470db1;
  // 0x470a9c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x470a9e: call 0x470270
  esp-=4; W32(esp,0x470aa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470aa3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470aa5: je 0x470da8
  if ((fr==0)) goto L_00470da8;
  // 0x470aab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470aad: mov cx, word ptr [edi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x470ab1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470ab3: mov dx, word ptr [edi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x470ab6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470ab7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470ab8: call 0x46a8f0
  esp-=4; W32(esp,0x470abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470abd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x470abf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470ac2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470ac4: je 0x470be6
  if ((fr==0)) goto L_00470be6;
  // 0x470aca: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x470acc: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x470ad0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x470ad4: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x470ad8: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x470adc: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470add: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x470ae1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x470ae4: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x470ae8: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x470aec: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x470af0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x470af3: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x470af7: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x470afb: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x470afe: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x470b02: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x470b06: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x470b0a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470b0c: mov ax, word ptr [esi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x470b13: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x470b17: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470b19: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470b20: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x470b24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470b25: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470b26: call 0x46e770
  esp-=4; W32(esp,0x470b2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470b2b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470b2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470b30: je 0x470b85
  if ((fr==0)) goto L_00470b85;
  // 0x470b32: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x470b36: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x470b3a: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x470b3e: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y2=y2*v; }
  // 0x470b42: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x470b44: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x470b48: fmul dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y2=y2*v; }
  // 0x470b4c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x470b4e: fsqrt 
  y1=sqrt(y1);
  // 0x470b50: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x470b54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x470b56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470b59: jp 0x470b85
  if (pf) goto L_00470b85;
  // 0x470b5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470b5c: call 0x46e450
  esp-=4; W32(esp,0x470b61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470b61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470b64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470b66: jne 0x470b85
  if ((fr!=0)) goto L_00470b85;
  // 0x470b68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470b69: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470b6b: mov dx, word ptr [esi + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x470b72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470b74: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470b7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470b7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470b7d: call 0x46e730
  esp-=4; W32(esp,0x470b82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470b82: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00470b85:;
  // 0x470b85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470b86: call 0x4aded0
  esp-=4; W32(esp,0x470b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aded0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470b8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470b8e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470b90: je 0x470bdc
  if ((fr==0)) goto L_00470bdc;
  // 0x470b92: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470b94: mov cx, word ptr [esi + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x470b9b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470b9d: mov dx, word ptr [esi + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470ba4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470ba5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470ba6: call 0x46e770
  esp-=4; W32(esp,0x470babu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470bab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470bae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470bb0: jne 0x470bdc
  if ((fr!=0)) goto L_00470bdc;
  // 0x470bb2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x470bb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470bb5: call 0x4739d0
  esp-=4; W32(esp,0x470bbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470bba: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x470bc1: movzx ecx, word ptr [esi + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x470bc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470bc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470bca: call 0x4a3060
  esp-=4; W32(esp,0x470bcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470bcf: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x470bd3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470bd6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470bd7: jmp 0x470d72
  goto L_00470d72;
L_00470bdc:;
  // 0x470bdc: call 0x46f570
  esp-=4; W32(esp,0x470be1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470be1: jmp 0x470d76
  goto L_00470d76;
L_00470be6:;
  // 0x470be6: cmp dword ptr [esp + 0x14], 8
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470beb: jg 0x470da8
  if (((int32_t)fa>(int32_t)fb)) goto L_00470da8;
  // 0x470bf1: fild dword ptr [edi + 4]
  y1=((double)(int32_t)R32((uint32_t)(edi+0x4u)));
  // 0x470bf4: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x470bf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470bf9: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x470bfd: movsx edx, word ptr [edi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0xcu)));
  // 0x470c01: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x470c05: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x470c09: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x470c0d: fild dword ptr [edi + 8]
  y1=((double)(int32_t)R32((uint32_t)(edi+0x8u)));
  // 0x470c10: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x470c18: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x470c1c: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x470c20: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x470c24: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x470c28: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x470c2c: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x470c30: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x470c34: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x470c38: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x470c3c: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x470c40: call 0x4aded0
  esp-=4; W32(esp,0x470c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aded0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470c45: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470c48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470c4a: je 0x470da8
  if ((fr==0)) goto L_00470da8;
  // 0x470c50: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x470c54: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1*v; }
  // 0x470c58: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x470c5c: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y2=y2*v; }
  // 0x470c60: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x470c62: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x470c66: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y2=y2*v; }
  // 0x470c6a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x470c6c: fsqrt 
  y1=sqrt(y1);
  // 0x470c6e: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x470c72: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x470c74: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470c77: je 0x470da8
  if ((fr==0)) goto L_00470da8;
  // 0x470c7d: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x470c81: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x470c83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470c84: call 0x60bb20
  esp-=4; W32(esp,0x470c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470c89: mov dx, word ptr [edi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x470c8c: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x470c90: mov word ptr [esp + 0x7c], dx
  W16((uint32_t)(esp+0x7cu),(edx&0xffffu));
  // 0x470c95: mov ax, word ptr [edi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x470c99: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x470c9d: mov word ptr [esp + 0x7e], ax
  W16((uint32_t)(esp+0x7eu),(eax&0xffffu));
  // 0x470ca2: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x470ca6: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x470cad: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x470cb1: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x470cb8: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x470cbf: mov dword ptr [esp + 0x8c], ecx
  W32((uint32_t)(esp+0x8cu),ecx);
  // 0x470cc6: movsx edx, word ptr [edi + 0xe]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0xeu)));
  // 0x470cca: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x470cce: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x470cd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470cd3: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x470cd7: fmul dword ptr [0x690278]
  { double v=(double)rt_f32(R32((uint32_t)(0x690278u))); y1=y1*v; }
  // 0x470cdd: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x470ce4: movsx eax, word ptr [edi + 0x10]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x10u)));
  // 0x470ce8: mov dword ptr [esp + 0xa4], eax
  W32((uint32_t)(esp+0xa4u),eax);
  // 0x470cef: movsx ecx, word ptr [edi + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x16u)));
  // 0x470cf3: mov dword ptr [esp + 0xa8], ecx
  W32((uint32_t)(esp+0xa8u),ecx);
  // 0x470cfa: call 0x46fd40
  esp-=4; W32(esp,0x470cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470cff: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x470d01: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470d04: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470d06: je 0x470da8
  if ((fr==0)) goto L_00470da8;
  // 0x470d0c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x470d0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470d0f: call 0x4739d0
  esp-=4; W32(esp,0x470d14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470d14: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x470d1b: movzx ecx, word ptr [esi + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x470d22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470d23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470d24: call 0x4a3060
  esp-=4; W32(esp,0x470d29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470d29: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x470d2d: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x470d31: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470d32: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470d33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470d34: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x470d38: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x470d3c: call 0x46f5b0
  esp-=4; W32(esp,0x470d41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470d41: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470d44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470d46: jne 0x470d76
  if ((fr!=0)) goto L_00470d76;
  // 0x470d48: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470d4a: mov dx, word ptr [esi + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x470d51: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470d53: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470d5a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470d5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470d5c: call 0x46aae0
  esp-=4; W32(esp,0x470d61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470d61: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x470d65: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x470d69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470d6c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470d6d: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x470d71: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00470d72:;
  // 0x470d72: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_00470d76:;
  // 0x470d76: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470d78: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470d7f: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470d85: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470d8b: jne 0x470da8
  if ((fa!=fb)) goto L_00470da8;
  // 0x470d8d: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x470d93: test al, 6
  { uint32_t r=(eax&0xffu)&0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470d95: je 0x470da8
  if ((fr==0)) goto L_00470da8;
  // 0x470d97: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470d9a: je 0x470da8
  if ((fr==0)) goto L_00470da8;
  // 0x470d9c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x470d9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470d9f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470da0: call 0x4bb980
  esp-=4; W32(esp,0x470da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470da5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00470da8:;
  // 0x470da8: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x470dab: jne 0x470a92
  if (!zf) goto L_00470a92;
L_00470db1:;
  // 0x470db1: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x470db8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470db9: call 0x46b170
  esp-=4; W32(esp,0x470dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470dbe: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x470dc2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470dc5: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470dc8: jg 0x470dd5
  if (((int32_t)fa>(int32_t)fb)) goto L_00470dd5;
  // 0x470dca: cmp dword ptr [esp + 0x14], 8
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470dcf: jle 0x4711bf
  if (((int32_t)fa<=(int32_t)fb)) goto L_004711bf;
L_00470dd5:;
  // 0x470dd5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x470dd7: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x470ddb: mov dword ptr [esp + 0x4c], ebx
  W32((uint32_t)(esp+0x4cu),ebx);
  // 0x470ddf: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x470de3: lea edi, [esp + 0xa4]
  edi=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x470dea: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00470df0:;
  // 0x470df0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470df2: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x470df5: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x470df8: je 0x470ed5
  if ((fr==0)) goto L_00470ed5;
  // 0x470dfe: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470e03: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470e08: jne 0x470ed5
  if ((fa!=fb)) goto L_00470ed5;
  // 0x470e0e: mov esi, dword ptr [edi - 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x470e11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470e12: call 0x46e450
  esp-=4; W32(esp,0x470e17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470e17: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470e1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470e1c: je 0x470ed5
  if ((fr==0)) goto L_00470ed5;
  // 0x470e22: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x470e26: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x470e28: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x470e2a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x470e2e: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x470e32: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x470e35: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x470e39: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x470e3d: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x470e41: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x470e44: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x470e48: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x470e4c: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x470e50: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x470e53: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x470e57: fld st(0)
  { double v=y3; y4=(v); }
  // 0x470e59: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x470e5b: fld st(2)
  { double v=y2; y5=(v); }
  // 0x470e5d: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x470e5f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x470e61: fld st(3)
  { double v=y1; y5=(v); }
  // 0x470e63: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x470e65: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x470e67: fsqrt 
  y4=sqrt(y4);
  // 0x470e69: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y4)); (void)0;
  // 0x470e6d: fstp st(0)
  y3=y3; (void)0;
  // 0x470e6f: fstp st(0)
  y2=y2; (void)0;
  // 0x470e71: fstp st(0)
  y1=y1; (void)0;
  // 0x470e73: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x470e77: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x470e7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x470e7d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470e80: jne 0x470eba
  if ((fr!=0)) goto L_00470eba;
  // 0x470e82: cmp dword ptr [esp + 0x14], 8
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470e87: jle 0x470ea2
  if (((int32_t)fa<=(int32_t)fb)) goto L_00470ea2;
  // 0x470e89: call 0x46f510
  esp-=4; W32(esp,0x470e8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470e8e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x470e92: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x470e96: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470e97: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470e98: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x470e9c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x470ea0: jmp 0x470ed5
  goto L_00470ed5;
L_00470ea2:;
  // 0x470ea2: cmp dword ptr [esp + 0x10], 4
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470ea7: jle 0x470eb2
  if (((int32_t)fa<=(int32_t)fb)) goto L_00470eb2;
  // 0x470ea9: call 0x46f570
  esp-=4; W32(esp,0x470eaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470eae: dec dword ptr [esp + 0x10]
  { uint32_t a=R32((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_00470eb2:;
  // 0x470eb2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x470eb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470eb8: je 0x470ee2
  if ((fr==0)) goto L_00470ee2;
L_00470eba:;
  // 0x470eba: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x470ebe: fcomp dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x470ec2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x470ec4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470ec7: jp 0x470ed5
  if (pf) goto L_00470ed5;
  // 0x470ec9: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x470ecd: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x470ed1: mov dword ptr [esp + 0x4c], esi
  W32((uint32_t)(esp+0x4cu),esi);
L_00470ed5:;
  // 0x470ed5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x470ed6: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x470ed9: cmp ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470edc: jl 0x470df0
  if (((int32_t)fa<(int32_t)fb)) goto L_00470df0;
L_00470ee2:;
  // 0x470ee2: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x470ee7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x470ee8: call 0x46e2a0
  esp-=4; W32(esp,0x470eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470eed: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x470eef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470ef2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470ef4: je 0x471044
  if ((fr==0)) goto L_00471044;
  // 0x470efa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00470f00:;
  // 0x470f00: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x470f04: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x470f06: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x470f08: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x470f0c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x470f10: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x470f13: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x470f17: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x470f1b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x470f1f: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x470f22: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x470f26: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x470f2a: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x470f2e: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x470f32: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470f35: fld st(0)
  { double v=y3; y4=(v); }
  // 0x470f37: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x470f3a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x470f3c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x470f40: fld st(2)
  { double v=y2; y5=(v); }
  // 0x470f42: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x470f44: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x470f46: fld st(3)
  { double v=y1; y5=(v); }
  // 0x470f48: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x470f4a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x470f4c: fsqrt 
  y4=sqrt(y4);
  // 0x470f4e: fstp st(3)
  y1=y4; (void)0;
  // 0x470f50: fstp st(0)
  y3=y3; (void)0;
  // 0x470f52: fstp st(0)
  y2=y2; (void)0;
  // 0x470f54: jle 0x470fbd
  if (((int32_t)fa<=(int32_t)fb)) goto L_00470fbd;
  // 0x470f56: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x470f5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x470f5c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470f5f: jnp 0x47102e
  if (!pf) goto L_0047102e;
  // 0x470f65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470f66: call 0x46e450
  esp-=4; W32(esp,0x470f6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470f6b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470f6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x470f70: je 0x470f91
  if ((fr==0)) goto L_00470f91;
  // 0x470f72: movzx ecx, word ptr [esi + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x470f79: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x470f7b: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x470f7e: lea eax, [edx*4 + 0x715d260]
  eax=(uint32_t)((uint32_t)(edx*4u+0x715d260u));
  // 0x470f85: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470f88: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x470f8d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x470f8f: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00470f91:;
  // 0x470f91: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470f93: mov ax, word ptr [esi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x470f9a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470f9c: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470fa3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470fa4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x470fa5: call 0x46aae0
  esp-=4; W32(esp,0x470faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470faa: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x470fae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x470fb1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x470fb2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x470fb3: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x470fb7: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x470fbb: jmp 0x47102e
  goto L_0047102e;
L_00470fbd:;
  // 0x470fbd: cmp dword ptr [esp + 0x10], 4
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x470fc2: jle 0x471015
  if (((int32_t)fa<=(int32_t)fb)) goto L_00471015;
  // 0x470fc4: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x470fc8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x470fca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x470fcd: jnp 0x47102e
  if (!pf) goto L_0047102e;
  // 0x470fcf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x470fd1: mov dx, word ptr [esi + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x470fd8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x470fda: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x470fe1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x470fe3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x470fe4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x470fe5: call 0x46e730
  esp-=4; W32(esp,0x470feau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470fea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x470fec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x470fed: call 0x4739d0
  esp-=4; W32(esp,0x470ff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x470ff2: movzx ecx, word ptr [esi + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x470ff9: movzx edx, word ptr [esi + 0x80]
  edx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x471000: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471001: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471002: call 0x4a30d0
  esp-=4; W32(esp,0x471007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471007: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x47100b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47100e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47100f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x471013: jmp 0x47102e
  goto L_0047102e;
L_00471015:;
  // 0x471015: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x471019: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47101b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47101d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471020: jp 0x47102c
  if (pf) goto L_0047102c;
  // 0x471022: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x471026: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x47102a: jmp 0x47102e
  goto L_0047102e;
L_0047102c:;
  // 0x47102c: fstp st(0)
  y1=y1; (void)0;
L_0047102e:;
  // 0x47102e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47102f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x471030: call 0x46e2a0
  esp-=4; W32(esp,0x471035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471035: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x471037: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47103a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47103c: jne 0x470f00
  if ((fr!=0)) goto L_00470f00;
  // 0x471042: jmp 0x471048
  goto L_00471048;
L_00471044:;
  // 0x471044: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00471048:;
  // 0x471048: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x47104c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47104e: je 0x4710b8
  if ((fr==0)) goto L_004710b8;
  // 0x471050: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x471054: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x471056: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x471058: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x47105c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x471060: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x471063: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x471067: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47106b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x47106f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x471072: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x471076: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x47107a: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x47107e: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x471081: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x471085: fld st(0)
  { double v=y3; y4=(v); }
  // 0x471087: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x471089: fld st(2)
  { double v=y2; y5=(v); }
  // 0x47108b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x47108d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x47108f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x471091: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x471093: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x471095: fsqrt 
  y4=sqrt(y4);
  // 0x471097: fstp st(3)
  y1=y4; (void)0;
  // 0x471099: fstp st(0)
  y3=y3; (void)0;
  // 0x47109b: fstp st(0)
  y2=y2; (void)0;
  // 0x47109d: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4710a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4710a3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4710a6: jne 0x4710b8
  if ((fr!=0)) goto L_004710b8;
  // 0x4710a8: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4710ab: jg 0x471125
  if (((int32_t)fa>(int32_t)fb)) goto L_00471125;
  // 0x4710ad: cmp dword ptr [esp + 0x10], 4
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4710b2: jg 0x471184
  if (((int32_t)fa>(int32_t)fb)) goto L_00471184;
L_004710b8:;
  // 0x4710b8: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4710bc: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4710be: je 0x4711bf
  if ((fr==0)) goto L_004711bf;
  // 0x4710c4: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4710c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4710ca: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4710cc: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4710d0: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4710d4: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4710d7: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4710db: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4710df: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4710e3: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4710e6: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4710ea: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4710ee: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4710f2: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4710f5: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4710f9: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4710fb: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4710fd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4710ff: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x471101: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x471103: fld st(3)
  { double v=y1; y5=(v); }
  // 0x471105: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x471107: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x471109: fsqrt 
  y4=sqrt(y4);
  // 0x47110b: fstp st(3)
  y1=y4; (void)0;
  // 0x47110d: fstp st(0)
  y3=y3; (void)0;
  // 0x47110f: fstp st(0)
  y2=y2; (void)0;
  // 0x471111: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x471115: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x471117: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47111a: jne 0x4711bf
  if ((fr!=0)) goto L_004711bf;
  // 0x471120: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471123: jle 0x47117d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047117d;
L_00471125:;
  // 0x471125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x471126: call 0x46e450
  esp-=4; W32(esp,0x47112bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47112b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47112e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471130: je 0x47115a
  if ((fr==0)) goto L_0047115a;
  // 0x471132: movzx ecx, word ptr [esi + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x471139: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x47113b: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47113e: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x471141: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x471146: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x471148: mov ecx, dword ptr [eax*4 + 0x715d260]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d260u)));
  // 0x47114f: lea eax, [eax*4 + 0x715d260]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d260u));
  // 0x471156: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x471158: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0047115a:;
  // 0x47115a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47115c: mov ax, word ptr [esi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x471163: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x471165: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x47116c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47116d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47116e: call 0x46aae0
  esp-=4; W32(esp,0x471173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471173: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471176: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x471177: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x471178: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x471179: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47117b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47117c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047117d:;
  // 0x47117d: cmp dword ptr [esp + 0x10], 4
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471182: jle 0x4711bf
  if (((int32_t)fa<=(int32_t)fb)) goto L_004711bf;
L_00471184:;
  // 0x471184: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x471186: mov dx, word ptr [esi + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x47118d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47118f: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x471196: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x471198: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471199: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47119a: call 0x46e730
  esp-=4; W32(esp,0x47119fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47119f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4711a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4711a2: call 0x4739d0
  esp-=4; W32(esp,0x4711a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4711a7: movzx ecx, word ptr [esi + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x4711ae: movzx edx, word ptr [esi + 0x80]
  edx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x4711b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4711b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4711b7: call 0x4a30d0
  esp-=4; W32(esp,0x4711bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4711bc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004711bf:;
  // 0x4711bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4711c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4711c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4711c2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4711c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4711c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004711d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4711d0: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x4711d5: sub esp, 0x630
  { uint32_t a=esp, b=0x630u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4711db: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4711de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4711df: jne 0x4711fb
  if ((fr!=0)) goto L_004711fb;
  // 0x4711e1: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4711e4: je 0x4711fb
  if ((fr==0)) goto L_004711fb;
  // 0x4711e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4711e8: call 0x464a20
  esp-=4; W32(esp,0x4711edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4711ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4711f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4711f2: je 0x4711fb
  if ((fr==0)) goto L_004711fb;
  // 0x4711f4: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4711f9: jmp 0x4711fd
  goto L_004711fd;
L_004711fb:;
  // 0x4711fb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004711fd:;
  // 0x4711fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4711fe: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x471202: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x471203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x471204: call 0x46b170
  esp-=4; W32(esp,0x471209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x471209: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47120c: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x471210: mov edi, 0x20
  edi=(uint32_t)(0x20u);
L_00471215:;
  // 0x471215: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x471217: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x47121a: cmp ax, 0x180
  { uint32_t a=(eax&0xffffu), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47121e: je 0x471230
  if ((fa==fb)) goto L_00471230;
  // 0x471220: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x471222: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x471228: cmp ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47122e: jne 0x471250
  if ((fa!=fb)) goto L_00471250;
L_00471230:;
  // 0x471230: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471232: je 0x471240
  if ((fr==0)) goto L_00471240;
  // 0x471234: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471238: jb 0x471250
  if ((fa<fb)) goto L_00471250;
  // 0x47123a: cmp ax, 0x880
  { uint32_t a=(eax&0xffffu), b=0x880u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47123e: jae 0x471250
  if ((fa>=fb)) goto L_00471250;
L_00471240:;
  // 0x471240: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x471242: mov dx, word ptr [esi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x471246: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471247: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x471248: call 0x46aae0
  esp-=4; W32(esp,0x47124du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47124d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00471250:;
  // 0x471250: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x471253: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x471254: jne 0x471215
  if (!zf) goto L_00471215;
  // 0x471256: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x47125a: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x47125c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47125d: call 0x60bb20
  esp-=4; W32(esp,0x471262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x471262: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471265: call 0x4973a0
  esp-=4; W32(esp,0x47126au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47126a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47126c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47126d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47126e: je 0x4712b2
  if ((fr==0)) goto L_004712b2;
  // 0x471270: call 0x497980
  esp-=4; W32(esp,0x471275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x471275: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x471279: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47127a: mov word ptr [esp + 0xc], ax
  W16((uint32_t)(esp+0xcu),(eax&0xffffu));
  // 0x47127f: call 0x46fd40
  esp-=4; W32(esp,0x471284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x471284: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x471286: call 0x464a20
  esp-=4; W32(esp,0x47128bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47128b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47128e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471290: je 0x4712b2
  if ((fr==0)) goto L_004712b2;
  // 0x471292: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471294: jne 0x4712b2
  if ((fr!=0)) goto L_004712b2;
  // 0x471296: call 0x497980
  esp-=4; W32(esp,0x47129bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47129b: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x47129f: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4712a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4712a5: mov word ptr [esp + 0xc], ax
  W16((uint32_t)(esp+0xcu),(eax&0xffffu));
  // 0x4712aa: call 0x46fd40
  esp-=4; W32(esp,0x4712afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4712af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004712b2:;
  // 0x4712b2: call 0x497980
  esp-=4; W32(esp,0x4712b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4712b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4712b8: call 0x495f80
  esp-=4; W32(esp,0x4712bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495f80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4712bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4712bf: call 0x464a20
  esp-=4; W32(esp,0x4712c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4712c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4712c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4712c9: je 0x4712e3
  if ((fr==0)) goto L_004712e3;
  // 0x4712cb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4712cd: jne 0x4712e3
  if ((fr!=0)) goto L_004712e3;
  // 0x4712cf: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4712d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4712d4: mov word ptr [esp + 0xc], 0x180
  W16((uint32_t)(esp+0xcu),0x180u);
  // 0x4712db: call 0x46fd40
  esp-=4; W32(esp,0x4712e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4712e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004712e3:;
  // 0x4712e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4712e4: add esp, 0x630
  { uint32_t a=esp, b=0x630u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4712ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471300: mov dword ptr [0x89e6ec], 1
  W32((uint32_t)(0x89e6ecu),0x1u);
  // 0x47130a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471310: mov dword ptr [0x89e6ec], 0
  W32((uint32_t)(0x89e6ecu),0x0u);
  // 0x47131a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471320(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471320: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x471322: call 0x60b330
  esp-=4; W32(esp,0x471327u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471327: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47132a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47132c: je 0x471356
  if ((fr==0)) goto L_00471356;
  // 0x47132e: call 0x46a630
  esp-=4; W32(esp,0x471333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471333: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x471335: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x47133c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47133e: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x471345: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x471347: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471348: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471349: push 0x89e5e8
  { uint32_t v=0x89e5e8u; esp-=4; W32(esp,v); }
  // 0x47134e: call 0x46a050
  esp-=4; W32(esp,0x471353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471353: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00471356:;
  // 0x471356: push 0x89e6a8
  { uint32_t v=0x89e6a8u; esp-=4; W32(esp,v); }
  // 0x47135b: call 0x472fe0
  esp-=4; W32(esp,0x471360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471360: push 0x89e6b8
  { uint32_t v=0x89e6b8u; esp-=4; W32(esp,v); }
  // 0x471365: call 0x43a720
  esp-=4; W32(esp,0x47136au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47136a: push 0x89e628
  { uint32_t v=0x89e628u; esp-=4; W32(esp,v); }
  // 0x47136f: call 0x43add0
  esp-=4; W32(esp,0x471374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471374: push 0x89e668
  { uint32_t v=0x89e668u; esp-=4; W32(esp,v); }
  // 0x471379: call 0x43ad50
  esp-=4; W32(esp,0x47137eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47137e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471381: call 0x43aae0
  esp-=4; W32(esp,0x471386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x471386: fstp dword ptr [0x89e6d8]
  W32((uint32_t)(0x89e6d8u), rt_u32f((float)y1)); (void)0;
  // 0x47138c: call 0x43ab80
  esp-=4; W32(esp,0x471391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x471391: fstp dword ptr [0x89e6dc]
  W32((uint32_t)(0x89e6dcu), rt_u32f((float)y1)); (void)0;
  // 0x471397: call 0x43abc0
  esp-=4; W32(esp,0x47139cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47139c: fstp dword ptr [0x89e6e0]
  W32((uint32_t)(0x89e6e0u), rt_u32f((float)y1)); (void)0;
  // 0x4713a2: call 0x43ac40
  esp-=4; W32(esp,0x4713a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4713a7: call 0x662c40
  esp-=4; W32(esp,0x4713acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4713ac: mov dword ptr [0x89e6e4], eax
  W32((uint32_t)(0x89e6e4u),eax);
  // 0x4713b1: call 0x43ac60
  esp-=4; W32(esp,0x4713b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4713b6: call 0x662c40
  esp-=4; W32(esp,0x4713bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4713bb: mov dword ptr [0x89e6e8], eax
  W32((uint32_t)(0x89e6e8u),eax);
  // 0x4713c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004713ca(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4713ca: nop 
  // 0x4713cb: nop 
  // 0x4713cc: nop 
  // 0x4713cd: nop 
  // 0x4713ce: nop 
  // 0x4713cf: nop 
  // 0x4713d0: jmp 0x476d20
  goto L_00476d20;
L_00476d20:;
  // 0x476d20: mov eax, dword ptr [0x715cfc8]
  eax=(uint32_t)(R32((uint32_t)(0x715cfc8u)));
  // 0x476d25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471420(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471420: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x471424: sub esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47142a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47142c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47142d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47142e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x471430: je 0x47143f
  if ((fr==0)) goto L_0047143f;
  // 0x471432: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x471434: call 0x5f6420
  esp-=4; W32(esp,0x471439u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471439: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47143b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x47143d: jmp 0x47144a
  goto L_0047144a;
L_0047143f:;
  // 0x47143f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x471441: call 0x5f6420
  esp-=4; W32(esp,0x471446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471446: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x471448: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_0047144a:;
  // 0x47144a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47144c: call 0x5f6450
  esp-=4; W32(esp,0x471451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471451: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471454: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x471455: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x471457: call 0x476c70
  esp-=4; W32(esp,0x47145cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47145c: mov eax, dword ptr [0x89e6ec]
  eax=(uint32_t)(R32((uint32_t)(0x89e6ecu)));
  // 0x471461: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471464: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471466: je 0x47153c
  if ((fr==0)) goto L_0047153c;
  // 0x47146c: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x471474: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x47147c: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x471484: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x47148c: call 0x476be0
  esp-=4; W32(esp,0x471491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471491: call 0x457980
  esp-=4; W32(esp,0x471496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471496: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471498: je 0x4714f2
  if ((fr==0)) goto L_004714f2;
  // 0x47149a: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x47149e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47149f: call 0x457d60
  esp-=4; W32(esp,0x4714a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4714a4: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4714a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4714a9: call 0x479ca0
  esp-=4; W32(esp,0x4714aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4714ae: mov edx, dword ptr [0x6b81e8]
  edx=(uint32_t)(R32((uint32_t)(0x6b81e8u)));
  // 0x4714b4: mov eax, dword ptr [0x6b81e4]
  eax=(uint32_t)(R32((uint32_t)(0x6b81e4u)));
  // 0x4714b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4714ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4714bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4714bc: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4714c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4714c1: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4714c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4714c9: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4714d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4714d1: call 0x476d30
  esp-=4; W32(esp,0x4714d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4714d6: mov eax, dword ptr [0x6b81e0]
  eax=(uint32_t)(R32((uint32_t)(0x6b81e0u)));
  // 0x4714db: mov ecx, dword ptr [0x6b81dc]
  ecx=(uint32_t)(R32((uint32_t)(0x6b81dcu)));
  // 0x4714e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4714e2: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x4714e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4714e8: call 0x476cc0
  esp-=4; W32(esp,0x4714edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4714ed: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4714f0: jmp 0x471541
  goto L_00471541;
L_004714f2:;
  // 0x4714f2: call 0x442380
  esp-=4; W32(esp,0x4714f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4714f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4714f9: je 0x47153c
  if ((fr==0)) goto L_0047153c;
  // 0x4714fb: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4714ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x471501: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471502: call 0x4423e0
  esp-=4; W32(esp,0x471507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004423e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471507: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x47150b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47150c: call 0x479ca0
  esp-=4; W32(esp,0x471511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471511: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x471515: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471516: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x47151a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47151b: call 0x479ce0
  esp-=4; W32(esp,0x471520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471520: mov eax, dword ptr [0x6b81e0]
  eax=(uint32_t)(R32((uint32_t)(0x6b81e0u)));
  // 0x471525: mov ecx, dword ptr [0x6b81dc]
  ecx=(uint32_t)(R32((uint32_t)(0x6b81dcu)));
  // 0x47152b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47152c: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x471531: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471532: call 0x476cc0
  esp-=4; W32(esp,0x471537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471537: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47153a: jmp 0x471541
  goto L_00471541;
L_0047153c:;
  // 0x47153c: call 0x476bf0
  esp-=4; W32(esp,0x471541u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00471541:;
  // 0x471541: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x471543: call 0x60b330
  esp-=4; W32(esp,0x471548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471548: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47154b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47154d: je 0x471590
  if ((fr==0)) goto L_00471590;
  // 0x47154f: call 0x420b80
  esp-=4; W32(esp,0x471554u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471554: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x471555: je 0x471560
  if (zf) goto L_00471560;
  // 0x471557: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x471558: je 0x47171d
  if (zf) goto L_0047171d;
  // 0x47155e: jmp 0x471577
  goto L_00471577;
L_00471560:;
  // 0x471560: push 0x8c
  { uint32_t v=0x8cu; esp-=4; W32(esp,v); }
  // 0x471565: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x47156a: push 0x8c
  { uint32_t v=0x8cu; esp-=4; W32(esp,v); }
  // 0x47156f: call 0x476cc0
  esp-=4; W32(esp,0x471574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471574: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00471577:;
  // 0x471577: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x47157b: push 0x89e618
  { uint32_t v=0x89e618u; esp-=4; W32(esp,v); }
  // 0x471580: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471581: call 0x678050
  esp-=4; W32(esp,0x471586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471586: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x47158e: jmp 0x47159f
  goto L_0047159f;
L_00471590:;
  // 0x471590: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x471594: push 0x89e6a8
  { uint32_t v=0x89e6a8u; esp-=4; W32(esp,v); }
  // 0x471599: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47159a: call 0x678050
  esp-=4; W32(esp,0x47159fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0047159f:;
  // 0x47159f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4715a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4715a3: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4715a7: push 0x89e6b8
  { uint32_t v=0x89e6b8u; esp-=4; W32(esp,v); }
  // 0x4715ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4715ad: call 0x678050
  esp-=4; W32(esp,0x4715b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4715b2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4715b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4715b7: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x4715bf: call 0x4799f0
  esp-=4; W32(esp,0x4715c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004799f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4715c4: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4715c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4715c9: call 0x479920
  esp-=4; W32(esp,0x4715ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4715ce: lea ecx, [esp + 0x9c]
  ecx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x4715d5: push 0x89e628
  { uint32_t v=0x89e628u; esp-=4; W32(esp,v); }
  // 0x4715da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4715db: call 0x678070
  esp-=4; W32(esp,0x4715e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4715e0: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x4715e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4715e8: call 0x4798c0
  esp-=4; W32(esp,0x4715edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004798c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4715ed: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4715f4: push 0x89e668
  { uint32_t v=0x89e668u; esp-=4; W32(esp,v); }
  // 0x4715f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4715fa: call 0x678070
  esp-=4; W32(esp,0x4715ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4715ff: lea ecx, [esp + 0xb0]
  ecx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x471606: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471607: call 0x4798e0
  esp-=4; W32(esp,0x47160cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004798e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47160c: mov edx, dword ptr [0x89e6d8]
  edx=(uint32_t)(R32((uint32_t)(0x89e6d8u)));
  // 0x471612: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471613: call 0x4768d0
  esp-=4; W32(esp,0x471618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004768d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471618: mov eax, dword ptr [0x89e6e0]
  eax=(uint32_t)(R32((uint32_t)(0x89e6e0u)));
  // 0x47161d: mov ecx, dword ptr [0x89e6dc]
  ecx=(uint32_t)(R32((uint32_t)(0x89e6dcu)));
  // 0x471623: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x471624: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471625: call 0x476900
  esp-=4; W32(esp,0x47162au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47162a: mov edx, dword ptr [0x89e6e8]
  edx=(uint32_t)(R32((uint32_t)(0x89e6e8u)));
  // 0x471630: mov eax, dword ptr [0x89e6e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e6e4u)));
  // 0x471635: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471636: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x471637: call 0x476ce0
  esp-=4; W32(esp,0x47163cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47163c: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x471640: fsub dword ptr [0x68ed48]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed48u))); y1=y1-v; }
  // 0x471646: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x47164a: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x47164e: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x471652: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x471656: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x47165a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x47165e: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x471662: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x471666: fsub dword ptr [0x690284]
  { double v=(double)rt_f32(R32((uint32_t)(0x690284u))); y1=y1-v; }
  // 0x47166c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47166e: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x471672: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x471676: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x47167a: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x47167e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x471682: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x471686: mov dword ptr [esp + 0x78], esi
  W32((uint32_t)(esp+0x78u),esi);
  // 0x47168a: call 0x475f00
  esp-=4; W32(esp,0x47168fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47168f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471692: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x471694: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x471695: jne 0x4716b7
  if ((fr!=0)) goto L_004716b7;
  // 0x471697: mov ecx, dword ptr [0x6b81ec]
  ecx=(uint32_t)(R32((uint32_t)(0x6b81ecu)));
  // 0x47169d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47169e: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4716a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4716a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4716a5: call 0x4782b0
  esp-=4; W32(esp,0x4716aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004782b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4716aa: mov eax, dword ptr [0x6b81f0]
  eax=(uint32_t)(R32((uint32_t)(0x6b81f0u)));
  // 0x4716af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4716b0: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4716b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4716b5: jmp 0x471704
  goto L_00471704;
L_004716b7:;
  // 0x4716b7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4716b9: call 0x60b330
  esp-=4; W32(esp,0x4716beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4716be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4716c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4716c3: je 0x4716e6
  if ((fr==0)) goto L_004716e6;
  // 0x4716c5: mov edx, dword ptr [0x6b81ec]
  edx=(uint32_t)(R32((uint32_t)(0x6b81ecu)));
  // 0x4716cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4716cc: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4716d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4716d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4716d3: call 0x4782b0
  esp-=4; W32(esp,0x4716d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004782b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4716d8: mov ecx, dword ptr [0x6b81f0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b81f0u)));
  // 0x4716de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4716df: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4716e3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4716e4: jmp 0x471704
  goto L_00471704;
L_004716e6:;
  // 0x4716e6: mov eax, dword ptr [0x6b81ec]
  eax=(uint32_t)(R32((uint32_t)(0x6b81ecu)));
  // 0x4716eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4716ec: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4716f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4716f1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4716f3: call 0x4782b0
  esp-=4; W32(esp,0x4716f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004782b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4716f8: mov edx, dword ptr [0x6b81f0]
  edx=(uint32_t)(R32((uint32_t)(0x6b81f0u)));
  // 0x4716fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4716ff: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x471703: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00471704:;
  // 0x471704: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x471706: call 0x478150
  esp-=4; W32(esp,0x47170bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47170b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47170e: call 0x47abb0
  esp-=4; W32(esp,0x471713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047abb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471713: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x471714: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x471715: call 0x479e30
  esp-=4; W32(esp,0x47171au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47171a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047171d:;
  // 0x47171d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47171e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47171f: add esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00471800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471800: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x471801: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x471803: mov ecx, dword ptr [0x89e850]
  ecx=(uint32_t)(R32((uint32_t)(0x89e850u)));
  // 0x471809: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47180c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47180e: mov edx, dword ptr [0x89e854]
  edx=(uint32_t)(R32((uint32_t)(0x89e854u)));
  // 0x471814: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x471817: mov ecx, dword ptr [0x89e858]
  ecx=(uint32_t)(R32((uint32_t)(0x89e858u)));
  // 0x47181d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x471820: mov edx, dword ptr [0x89e85c]
  edx=(uint32_t)(R32((uint32_t)(0x89e85cu)));
  // 0x471826: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x471829: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47182a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471830: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x471831: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x471833: mov ecx, dword ptr [0x89e860]
  ecx=(uint32_t)(R32((uint32_t)(0x89e860u)));
  // 0x471839: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47183c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47183e: mov edx, dword ptr [0x89e864]
  edx=(uint32_t)(R32((uint32_t)(0x89e864u)));
  // 0x471844: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x471847: mov ecx, dword ptr [0x89e868]
  ecx=(uint32_t)(R32((uint32_t)(0x89e868u)));
  // 0x47184d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x471850: mov edx, dword ptr [0x89e86c]
  edx=(uint32_t)(R32((uint32_t)(0x89e86cu)));
  // 0x471856: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x471859: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47185a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471860: push 0x89e6f0
  { uint32_t v=0x89e6f0u; esp-=4; W32(esp,v); }
  // 0x471865: call 0x4a0bd0
  esp-=4; W32(esp,0x47186au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47186a: mov eax, dword ptr [0x89e7e0]
  eax=(uint32_t)(R32((uint32_t)(0x89e7e0u)));
  // 0x47186f: mov ecx, dword ptr [0x89e7e4]
  ecx=(uint32_t)(R32((uint32_t)(0x89e7e4u)));
  // 0x471875: mov edx, dword ptr [0x89e7e8]
  edx=(uint32_t)(R32((uint32_t)(0x89e7e8u)));
  // 0x47187b: mov dword ptr [0x89e850], eax
  W32((uint32_t)(0x89e850u),eax);
  // 0x471880: mov eax, dword ptr [0x89e7ec]
  eax=(uint32_t)(R32((uint32_t)(0x89e7ecu)));
  // 0x471885: push 0x89e7b0
  { uint32_t v=0x89e7b0u; esp-=4; W32(esp,v); }
  // 0x47188a: push 0x89e860
  { uint32_t v=0x89e860u; esp-=4; W32(esp,v); }
  // 0x47188f: mov dword ptr [0x89e854], ecx
  W32((uint32_t)(0x89e854u),ecx);
  // 0x471895: mov dword ptr [0x89e858], edx
  W32((uint32_t)(0x89e858u),edx);
  // 0x47189b: mov dword ptr [0x89e85c], eax
  W32((uint32_t)(0x89e85cu),eax);
  // 0x4718a0: call 0x4be2e0
  esp-=4; W32(esp,0x4718a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4718a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4718a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004718b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4718b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4718b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4718b3: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4718b6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4718b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4718ba: push 0x89e730
  { uint32_t v=0x89e730u; esp-=4; W32(esp,v); }
  // 0x4718bf: mov dword ptr [0x89e720], 0
  W32((uint32_t)(0x89e720u),0x0u);
  // 0x4718c9: mov dword ptr [0x89e728], eax
  W32((uint32_t)(0x89e728u),eax);
  // 0x4718ce: call 0x60bf10
  esp-=4; W32(esp,0x4718d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4718d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4718d6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4718d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471940: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471943: push 0x89e720
  { uint32_t v=0x89e720u; esp-=4; W32(esp,v); }
  // 0x471948: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47194a: mov dword ptr [0x89e6f0], 0
  W32((uint32_t)(0x89e6f0u),0x0u);
  // 0x471954: mov dword ptr [0x89e6f4], 0
  W32((uint32_t)(0x89e6f4u),0x0u);
  // 0x47195e: mov dword ptr [0x89e6f8], 0
  W32((uint32_t)(0x89e6f8u),0x0u);
  // 0x471968: mov dword ptr [0x89e6fc], 0
  W32((uint32_t)(0x89e6fcu),0x0u);
  // 0x471972: mov dword ptr [0x89e700], 0
  W32((uint32_t)(0x89e700u),0x0u);
  // 0x47197c: mov dword ptr [0x89e704], 0
  W32((uint32_t)(0x89e704u),0x0u);
  // 0x471986: mov dword ptr [0x89e70c], 0
  W32((uint32_t)(0x89e70cu),0x0u);
  // 0x471990: mov dword ptr [0x89e708], 0x3f800000
  W32((uint32_t)(0x89e708u),0x3f800000u);
  // 0x47199a: mov dword ptr [0x89e710], 0
  W32((uint32_t)(0x89e710u),0x0u);
  // 0x4719a4: mov dword ptr [0x89e714], 0x89e720
  W32((uint32_t)(0x89e714u),0x89e720u);
  // 0x4719ae: call 0x4a0680
  esp-=4; W32(esp,0x4719b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4719b3: mov eax, dword ptr [0x711a7a0]
  eax=(uint32_t)(R32((uint32_t)(0x711a7a0u)));
  // 0x4719b8: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4719bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4719bd: push 0x711a660
  { uint32_t v=0x711a660u; esp-=4; W32(esp,v); }
  // 0x4719c2: push 0x711a600
  { uint32_t v=0x711a600u; esp-=4; W32(esp,v); }
  // 0x4719c7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4719cf: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4719d7: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4719df: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4719e3: call 0x4c4040
  esp-=4; W32(esp,0x4719e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c4040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4719e8: push 0x89e6f0
  { uint32_t v=0x89e6f0u; esp-=4; W32(esp,v); }
  // 0x4719ed: call 0x4a0bd0
  esp-=4; W32(esp,0x4719f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4719f2: mov edx, dword ptr [0x89e7e0]
  edx=(uint32_t)(R32((uint32_t)(0x89e7e0u)));
  // 0x4719f8: mov eax, dword ptr [0x89e7e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e7e4u)));
  // 0x4719fd: mov ecx, dword ptr [0x89e7e8]
  ecx=(uint32_t)(R32((uint32_t)(0x89e7e8u)));
  // 0x471a03: mov dword ptr [0x89e850], edx
  W32((uint32_t)(0x89e850u),edx);
  // 0x471a09: mov edx, dword ptr [0x89e7ec]
  edx=(uint32_t)(R32((uint32_t)(0x89e7ecu)));
  // 0x471a0f: push 0x89e7b0
  { uint32_t v=0x89e7b0u; esp-=4; W32(esp,v); }
  // 0x471a14: push 0x89e860
  { uint32_t v=0x89e860u; esp-=4; W32(esp,v); }
  // 0x471a19: mov dword ptr [0x89e854], eax
  W32((uint32_t)(0x89e854u),eax);
  // 0x471a1e: mov dword ptr [0x89e858], ecx
  W32((uint32_t)(0x89e858u),ecx);
  // 0x471a24: mov dword ptr [0x89e85c], edx
  W32((uint32_t)(0x89e85cu),edx);
  // 0x471a2a: call 0x4be2e0
  esp-=4; W32(esp,0x471a2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x471a2f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471a32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471a40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471a40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x471a41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x471a43: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471a46: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x471a49: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x471a4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x471a4c: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x471a4f: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x471a51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x471a52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x471a53: mov dword ptr [ebp - 0x20], 0
  W32((uint32_t)(ebp+0xffffffe0u),0x0u);
  // 0x471a5a: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x471a5d: mov dword ptr [ebp - 0x1c], 0
  W32((uint32_t)(ebp+0xffffffe4u),0x0u);
  // 0x471a64: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x471a67: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
  // 0x471a6e: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x471a71: mov dword ptr [ebp - 0x14], 0x3f800000
  W32((uint32_t)(ebp+0xffffffecu),0x3f800000u);
  // 0x471a78: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x471a7b: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x471a7e: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x471a81: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x471a84: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x471a87: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x471a8a: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x471a8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x471a8e: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x471a91: call 0x60bae0
  esp-=4; W32(esp,0x471a96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x471a96: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x471a99: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x471a9c: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x471a9f: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x471aa2: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y2=y2*v; }
  // 0x471aa5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x471aa7: fsqrt 
  y1=sqrt(y1);
  // 0x471aa9: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x471aac: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x471aaf: fchs 
  y1=-y1;
  // 0x471ab1: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x471ab4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x471ab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471ab8: call 0x60baf0
  esp-=4; W32(esp,0x471abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x471abd: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x471ac0: lea edx, [ebp - 0x60]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x471ac3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471ac4: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x471ac7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x471acc: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x471ad1: lea edi, [ebp - 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x471ad4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x471ad5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x471ad7: call 0x4bdc60
  esp-=4; W32(esp,0x471adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471adc: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x471adf: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x471ae1: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x471ae4: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x471ae7: lea edx, [ebp - 0x60]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x471aea: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x471aed: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x471af0: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x471af3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x471af5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x471af6: push 0x89e730
  { uint32_t v=0x89e730u; esp-=4; W32(esp,v); }
  // 0x471afb: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x471afe: mov dword ptr [0x89e720], eax
  W32((uint32_t)(0x89e720u),eax);
  // 0x471b03: mov dword ptr [0x89e728], eax
  W32((uint32_t)(0x89e728u),eax);
  // 0x471b08: call 0x60bf10
  esp-=4; W32(esp,0x471b0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471b0d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471b10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x471b11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x471b12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x471b13: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x471b15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x471b16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00471bd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471bd0: call 0x60cc90
  esp-=4; W32(esp,0x471bd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x471bd5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471bd7: jne 0x471bf8
  if ((fr!=0)) goto L_00471bf8;
  // 0x471bd9: mov al, byte ptr [0x89e880]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e880u)))&0xffu);
  // 0x471bde: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471be0: jne 0x471c0b
  if ((fr!=0)) goto L_00471c0b;
  // 0x471be2: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x471be8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x471bee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x471bf0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471bf3: jnp 0x471c0b
  if (!pf) goto L_00471c0b;
L_00471bf5:;
  // 0x471bf5: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x471bf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00471bf8:;
  // 0x471bf8: fld dword ptr [0x89e8bc]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8bcu))));
  // 0x471bfe: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x471c04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x471c06: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471c09: jne 0x471bf5
  if ((fr!=0)) goto L_00471bf5;
L_00471c0b:;
  // 0x471c0b: mov al, byte ptr [0x89e8a8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8a8u)))&0xffu);
  // 0x471c10: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471c12: je 0x471bf5
  if ((fr==0)) goto L_00471bf5;
  // 0x471c14: mov byte ptr [0x89e8a8], 0
  W8((uint32_t)(0x89e8a8u),0x0u);
  // 0x471c1b: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x471c1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00471dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471dc0: mov al, byte ptr [0x89e889]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e889u)))&0xffu);
  // 0x471dc5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471dc7: mov al, byte ptr [0x89e8a5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8a5u)))&0xffu);
  // 0x471dcc: je 0x471de6
  if ((fr==0)) goto L_00471de6;
  // 0x471dce: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x471dd0: and cl, 0xc
  { uint32_t r=(ecx&0xffu)&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x471dd3: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471dd6: jb 0x471de6
  if ((fa<fb)) goto L_00471de6;
  // 0x471dd8: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x471dda: and dl, 3
  { uint32_t r=(edx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x471ddd: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471de0: jne 0x471de6
  if ((fa!=fb)) goto L_00471de6;
  // 0x471de2: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x471de4: jmp 0x471de8
  goto L_00471de8;
L_00471de6:;
  // 0x471de6: xor cl, cl
  { uint32_t r=(ecx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00471de8:;
  // 0x471de8: mov dl, byte ptr [0x89e888]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e888u)))&0xffu);
  // 0x471dee: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471df0: je 0x471e06
  if ((fr==0)) goto L_00471e06;
  // 0x471df2: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x471df4: and dl, 3
  { uint32_t r=(edx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x471df7: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471dfa: jb 0x471e06
  if ((fa<fb)) goto L_00471e06;
  // 0x471dfc: and al, 0xc
  { uint32_t r=(eax&0xffu)&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x471dfe: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471e00: jne 0x471e06
  if ((fa!=fb)) goto L_00471e06;
  // 0x471e02: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x471e04: jmp 0x471e08
  goto L_00471e08;
L_00471e06:;
  // 0x471e06: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00471e08:;
  // 0x471e08: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471e0a: jne 0x471e11
  if ((fr!=0)) goto L_00471e11;
  // 0x471e0c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471e0e: jne 0x471e11
  if ((fr!=0)) goto L_00471e11;
  // 0x471e10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471e11:;
  // 0x471e11: mov al, byte ptr [0x89e8a7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8a7u)))&0xffu);
  // 0x471e16: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471e18: je 0x471e2b
  if ((fa==fb)) goto L_00471e2b;
  // 0x471e1a: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471e1c: je 0x471e28
  if ((fa==fb)) goto L_00471e28;
  // 0x471e1e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471e20: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x471e23: lea eax, [eax + eax - 1]
  eax=(uint32_t)((uint32_t)(eax+eax+0xffffffffu));
  // 0x471e27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471e28:;
  // 0x471e28: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x471e2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471e2b:;
  // 0x471e2b: or al, 0xff
  { uint32_t r=(eax&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x471e2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
