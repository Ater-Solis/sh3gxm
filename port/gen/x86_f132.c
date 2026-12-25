#include "x86rt.h"
#include "x86_funcs.h"

void F_005d96e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d96e0: mov eax, 0x71e2b4
  eax=(uint32_t)(0x71e2b4u);
  // 0x5d96e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d96f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d96f0: mov eax, 0xbcc01c
  eax=(uint32_t)(0xbcc01cu);
  // 0x5d96f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d9700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9700: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x5d9705: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d9760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d9761: call 0x601940
  esp-=4; W32(esp,0x5d9766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9766: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x5d976b: jmp 0x5d9770
  goto L_005d9770;
L_005d9770:;
  // 0x5d9770: movsx edx, word ptr [esi + 0x71e2e0]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x71e2e0u)));
  // 0x5d9777: mov al, byte ptr [edx + 0xbcc054]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0xbcc054u)))&0xffu);
  // 0x5d977d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d977f: je 0x5d97c3
  if ((fr==0)) goto L_005d97c3;
  // 0x5d9781: movsx eax, word ptr [esi + 0x71e2e4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x71e2e4u)));
  // 0x5d9788: movsx ecx, word ptr [esi + 0x71e2e2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x71e2e2u)));
  // 0x5d978f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d9790: movsx edx, word ptr [esi + 0x71e2e8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x71e2e8u)));
  // 0x5d9797: lea edx, [edx + eax + 0x100]
  edx=(uint32_t)((uint32_t)(edx+eax+0x100u));
  // 0x5d979e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d979f: movsx edx, word ptr [esi + 0x71e2e6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x71e2e6u)));
  // 0x5d97a6: lea edx, [edx + ecx + 0x100]
  edx=(uint32_t)((uint32_t)(edx+ecx+0x100u));
  // 0x5d97ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d97ae: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d97b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d97b4: add ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d97ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d97bb: call 0x601970
  esp-=4; W32(esp,0x5d97c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d97c0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d97c3:;
  // 0x5d97c3: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5d97c6: cmp esi, 0x122
  { uint32_t a=esi, b=0x122u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d97cc: jb 0x5d9770
  if ((fa<fb)) goto L_005d9770;
  // 0x5d97ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d97cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d97d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d97d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d97d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d97d2: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5d97d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d97d9: add esi, 0x70
  { uint32_t a=esi, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5d97dc: call 0x601a40
  esp-=4; W32(esp,0x5d97e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d97e1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d97e3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d97e5: cmp edi, 0x1d
  { uint32_t a=edi, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d97e8: movsx eax, byte ptr [0xbcc04f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc04fu)));
  // 0x5d97ef: mov byte ptr [0xbcc04c], bl
  W8((uint32_t)(0xbcc04cu),(ebx&0xffu));
  // 0x5d97f5: mov byte ptr [0xbcc04d], bl
  W8((uint32_t)(0xbcc04du),(ebx&0xffu));
  // 0x5d97fb: mov byte ptr [0xbcc04f], bl
  W8((uint32_t)(0xbcc04fu),(ebx&0xffu));
  // 0x5d9801: ja 0x5d9836
  if ((fa>fb)) goto L_005d9836;
  // 0x5d9803: movzx ecx, byte ptr [edi + 0x5d99c0]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x5d99c0u)));
  // 0x5d980a: jmp dword ptr [ecx*4 + 0x5d99a8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5d99a8u)); switch (t) { case 0x5d9811u: goto L_005d9811; case 0x5d9829u: goto L_005d9829; case 0x5d9836u: goto L_005d9836; case 0x5d9841u: goto L_005d9841; case 0x5d9857u: goto L_005d9857; case 0x5d98c0u: goto L_005d98c0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d9811:;
  // 0x5d9811: call 0x600bc0
  esp-=4; W32(esp,0x5d9816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9816: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9818: je 0x5d98c0
  if ((fr==0)) goto L_005d98c0;
  // 0x5d981e: mov dword ptr [0xbcc048], edi
  W32((uint32_t)(0xbcc048u),edi);
  // 0x5d9824: jmp 0x5d98c6
  goto L_005d98c6;
L_005d9829:;
  // 0x5d9829: cmp dword ptr [esi + 0x14], ebx
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d982c: je 0x5d9811
  if ((fa==fb)) goto L_005d9811;
  // 0x5d982e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9830: je 0x5d98c0
  if ((fa==fb)) goto L_005d98c0;
L_005d9836:;
  // 0x5d9836: mov dword ptr [0xbcc048], edi
  W32((uint32_t)(0xbcc048u),edi);
  // 0x5d983c: jmp 0x5d98c6
  goto L_005d98c6;
L_005d9841:;
  // 0x5d9841: call 0x600bc0
  esp-=4; W32(esp,0x5d9846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9846: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9848: je 0x5d98c0
  if ((fr==0)) goto L_005d98c0;
  // 0x5d984a: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x5d984f: mov dword ptr [0xbcc048], edi
  W32((uint32_t)(0xbcc048u),edi);
  // 0x5d9855: jmp 0x5d98ce
  goto L_005d98ce;
L_005d9857:;
  // 0x5d9857: cmp dword ptr [esp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d985b: je 0x5d98c0
  if ((fa==fb)) goto L_005d98c0;
  // 0x5d985d: call 0x600bc0
  esp-=4; W32(esp,0x5d9862u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d9862: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9864: je 0x5d98c0
  if ((fr==0)) goto L_005d98c0;
  // 0x5d9866: mov dword ptr [0xbcc048], ebx
  W32((uint32_t)(0xbcc048u),ebx);
  // 0x5d986c: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5d986f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9871: jne 0x5d9876
  if ((fa!=fb)) goto L_005d9876;
  // 0x5d9873: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
L_005d9876:;
  // 0x5d9876: cmp edi, 9
  { uint32_t a=edi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9879: mov dword ptr [0xbcc048], ebx
  W32((uint32_t)(0xbcc048u),ebx);
  // 0x5d987f: mov byte ptr [0xbcc04c], 1
  W8((uint32_t)(0xbcc04cu),0x1u);
  // 0x5d9886: jne 0x5d98a0
  if ((fa!=fb)) goto L_005d98a0;
  // 0x5d9888: dec dword ptr [esi + eax*4 + 0x24]
  { uint32_t a=R32((uint32_t)(esi+eax*4u+0x24u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+eax*4u+0x24u),r); }
  // 0x5d988c: jns 0x5d9897
  if (!sf) goto L_005d9897;
  // 0x5d988e: mov edx, dword ptr [esi + eax*4 + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+eax*4u+0x38u)));
  // 0x5d9892: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d9893: mov dword ptr [esi + eax*4 + 0x24], edx
  W32((uint32_t)(esi+eax*4u+0x24u),edx);
L_005d9897:;
  // 0x5d9897: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9898: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9899: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5d989e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d989f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d98a0:;
  // 0x5d98a0: mov edi, dword ptr [esi + eax*4 + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esi+eax*4u+0x24u)));
  // 0x5d98a4: mov edx, dword ptr [esi + eax*4 + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+eax*4u+0x38u)));
  // 0x5d98a8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d98a9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5d98ab: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d98ad: mov dword ptr [esi + eax*4 + 0x24], edi
  W32((uint32_t)(esi+eax*4u+0x24u),edi);
  // 0x5d98b1: jl 0x5d98b7
  if (((int32_t)fa<(int32_t)fb)) goto L_005d98b7;
  // 0x5d98b3: mov dword ptr [esi + eax*4 + 0x24], ebx
  W32((uint32_t)(esi+eax*4u+0x24u),ebx);
L_005d98b7:;
  // 0x5d98b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d98b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d98b9: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5d98be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d98bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d98c0:;
  // 0x5d98c0: mov edi, dword ptr [0xbcc048]
  edi=(uint32_t)(R32((uint32_t)(0xbcc048u)));
L_005d98c6:;
  // 0x5d98c6: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d98c8: je 0x5d99a1
  if ((fa==fb)) goto L_005d99a1;
L_005d98ce:;
  // 0x5d98ce: cmp dword ptr [esp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d98d2: je 0x5d99a1
  if ((fa==fb)) goto L_005d99a1;
  // 0x5d98d8: lea edx, [edi - 1]
  edx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5d98db: cmp edx, 0x1c
  { uint32_t a=edx, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d98de: ja 0x5d99a1
  if ((fa>fb)) goto L_005d99a1;
  // 0x5d98e4: movzx eax, byte ptr [edx + 0x5d99f8]
  eax=(uint32_t)(R8((uint32_t)(edx+0x5d99f8u)));
  // 0x5d98eb: jmp dword ptr [eax*4 + 0x5d99e0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d99e0u)); switch (t) { case 0x5d98f2u: goto L_005d98f2; case 0x5d98f6u: goto L_005d98f6; case 0x5d98fdu: goto L_005d98fd; case 0x5d9904u: goto L_005d9904; case 0x5d990bu: goto L_005d990b; case 0x5d99a1u: goto L_005d99a1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d98f2:;
  // 0x5d98f2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d98f4: jmp 0x5d9915
  goto L_005d9915;
L_005d98f6:;
  // 0x5d98f6: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5d98fb: jmp 0x5d9915
  goto L_005d9915;
L_005d98fd:;
  // 0x5d98fd: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5d9902: jmp 0x5d9915
  goto L_005d9915;
L_005d9904:;
  // 0x5d9904: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5d9909: jmp 0x5d9915
  goto L_005d9915;
L_005d990b:;
  // 0x5d990b: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5d990e: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9910: jne 0x5d9915
  if ((fa!=fb)) goto L_005d9915;
  // 0x5d9912: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
L_005d9915:;
  // 0x5d9915: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5d9918: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d991a: je 0x5d9957
  if ((fa==fb)) goto L_005d9957;
  // 0x5d991c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d991e: jne 0x5d992d
  if ((fa!=fb)) goto L_005d992d;
  // 0x5d9920: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x5d9923: movsx eax, byte ptr [edx + ecx*4 + 0x71e410]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edx+ecx*4u+0x71e410u)));
  // 0x5d992b: jmp 0x5d9935
  goto L_005d9935;
L_005d992d:;
  // 0x5d992d: movsx eax, byte ptr [eax + ecx*4 + 0x71e404]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+ecx*4u+0x71e404u)));
L_005d9935:;
  // 0x5d9935: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9937: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x5d993a: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x5d993d: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x5d9940: je 0x5d9949
  if ((fa==fb)) goto L_005d9949;
  // 0x5d9942: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9943: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x5d9946: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9947: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9948: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9949:;
  // 0x5d9949: mov ecx, dword ptr [0xbcc048]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc048u)));
  // 0x5d994f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d9950: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9951: mov dword ptr [esi + 0x24], ecx
  W32((uint32_t)(esi+0x24u),ecx);
  // 0x5d9954: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9955: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9956: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9957:;
  // 0x5d9957: movzx eax, byte ptr [edx + 0x5d9a28]
  eax=(uint32_t)(R8((uint32_t)(edx+0x5d9a28u)));
  // 0x5d995e: jmp dword ptr [eax*4 + 0x5d9a18]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d9a18u)); switch (t) { case 0x5d9965u: goto L_005d9965; case 0x5d997au: goto L_005d997a; case 0x5d9989u: goto L_005d9989; case 0x5d99a1u: goto L_005d99a1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d9965:;
  // 0x5d9965: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5d9968: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5d996b: movsx eax, byte ptr [ecx + eax + 0x71e420]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+eax+0x71e420u)));
  // 0x5d9973: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9974: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x5d9977: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9978: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9979: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d997a:;
  // 0x5d997a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d997b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d997c: mov byte ptr [0xbcc04e], bl
  W8((uint32_t)(0xbcc04eu),(ebx&0xffu));
  // 0x5d9982: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x5d9987: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d9988: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9989:;
  // 0x5d9989: mov cl, byte ptr [0xbcc048]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc048u)))&0xffu);
  // 0x5d998f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d9990: sub cl, 0x1b
  { uint32_t a=(ecx&0xffu), b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d9993: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9994: mov byte ptr [0xbcc04e], cl
  W8((uint32_t)(0xbcc04eu),(ecx&0xffu));
  // 0x5d999a: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x5d999f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d99a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d99a1:;
  // 0x5d99a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d99a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d99a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d99a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d99a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d9a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9a50: mov edx, dword ptr [0xbcc048]
  edx=(uint32_t)(R32((uint32_t)(0xbcc048u)));
  // 0x5d9a56: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5d9a5c: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x5d9a5f: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9a62: ja 0x5d9acd
  if ((fa>fb)) goto L_005d9acd;
  // 0x5d9a64: movzx eax, byte ptr [eax + 0x5d9ae4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5d9ae4u)));
  // 0x5d9a6b: jmp dword ptr [eax*4 + 0x5d9ad4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5d9ad4u)); switch (t) { case 0x5d9a72u: goto L_005d9a72; case 0x5d9a75u: goto L_005d9a75; case 0x5d9aa8u: goto L_005d9aa8; case 0x5d9acdu: goto L_005d9acd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005d9a72:;
  // 0x5d9a72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d9a74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9a75:;
  // 0x5d9a75: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9a77: jne 0x5d9acd
  if ((fr!=0)) goto L_005d9acd;
  // 0x5d9a79: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9a7b: jne 0x5d9acd
  if ((fr!=0)) goto L_005d9acd;
  // 0x5d9a7d: mov eax, dword ptr [ecx + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xa4u)));
  // 0x5d9a83: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9a85: je 0x5d9a93
  if ((fr==0)) goto L_005d9a93;
  // 0x5d9a87: mov dword ptr [ecx + 0xa4], ebx
  W32((uint32_t)(ecx+0xa4u),ebx);
  // 0x5d9a8d: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5d9a92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9a93:;
  // 0x5d9a93: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d9a98: mov byte ptr [0xbcc04d], al
  W8((uint32_t)(0xbcc04du),(eax&0xffu));
  // 0x5d9a9d: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5d9aa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9aa8:;
  // 0x5d9aa8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9aaa: jne 0x5d9acd
  if ((fr!=0)) goto L_005d9acd;
  // 0x5d9aac: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d9aae: jne 0x5d9acd
  if ((fr!=0)) goto L_005d9acd;
  // 0x5d9ab0: lea eax, [edx - 0x1b]
  eax=(uint32_t)((uint32_t)(edx+0xffffffe5u));
  // 0x5d9ab3: cmp dword ptr [ecx + 0xa4], eax
  { uint32_t a=R32((uint32_t)(ecx+0xa4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d9ab9: je 0x5d9acd
  if ((fa==fb)) goto L_005d9acd;
  // 0x5d9abb: mov dword ptr [ecx + 0xa4], eax
  W32((uint32_t)(ecx+0xa4u),eax);
  // 0x5d9ac1: mov dword ptr [0xbcc048], ebx
  W32((uint32_t)(0xbcc048u),ebx);
  // 0x5d9ac7: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5d9acc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d9acd:;
  // 0x5d9acd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d9ad2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d9c30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9c30: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d9c34: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5d9c3a: fstp dword ptr [ecx + 0xf8]
  W32((uint32_t)(ecx+0xf8u), rt_u32f((float)y1)); (void)0;
  // 0x5d9c40: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5d9c44: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9c4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9c4c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9c4f: jne 0x5d9c5b
  if ((fr!=0)) goto L_005d9c5b;
  // 0x5d9c51: mov dword ptr [ecx + 0xfc], 0x40a00000
  W32((uint32_t)(ecx+0xfcu),0x40a00000u);
L_005d9c5b:;
  // 0x5d9c5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d9d40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9d40: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5d9d46: imul eax, eax, 0x34
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5d9d49: fld dword ptr [eax + ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x8u))));
  // 0x5d9d4d: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9d51: lea ecx, [eax + ecx + 8]
  ecx=(uint32_t)((uint32_t)(eax+ecx+0x8u));
  // 0x5d9d55: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9d57: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9d5a: jnp 0x5d9d7c
  if (!pf) goto L_005d9d7c;
  // 0x5d9d5c: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d9d60: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5d9d65: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_005d9d67:;
  // 0x5d9d67: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5d9d6a: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9d6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9d70: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9d73: jnp 0x5d9d80
  if (!pf) goto L_005d9d80;
  // 0x5d9d75: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d9d7a: jmp 0x5d9d82
  goto L_005d9d82;
L_005d9d7c:;
  // 0x5d9d7c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d9d7e: jmp 0x5d9d67
  goto L_005d9d67;
L_005d9d80:;
  // 0x5d9d80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d9d82:;
  // 0x5d9d82: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d9d84: je 0x5d9d8d
  if ((fr==0)) goto L_005d9d8d;
  // 0x5d9d86: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d9d8a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
L_005d9d8d:;
  // 0x5d9d8d: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5d9d90: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9d94: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9d96: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9d99: jnp 0x5d9da2
  if (!pf) goto L_005d9da2;
  // 0x5d9d9b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d9da0: jmp 0x5d9da4
  goto L_005d9da4;
L_005d9da2:;
  // 0x5d9da2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d9da4:;
  // 0x5d9da4: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d9da6: je 0x5d9daf
  if ((fr==0)) goto L_005d9daf;
  // 0x5d9da8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d9dac: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
L_005d9daf:;
  // 0x5d9daf: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x5d9db2: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9db6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9db8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9dbb: jnp 0x5d9dc4
  if (!pf) goto L_005d9dc4;
  // 0x5d9dbd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d9dc2: jmp 0x5d9dc6
  goto L_005d9dc6;
L_005d9dc4:;
  // 0x5d9dc4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d9dc6:;
  // 0x5d9dc6: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d9dc8: je 0x5d9dd1
  if ((fr==0)) goto L_005d9dd1;
  // 0x5d9dca: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d9dce: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
L_005d9dd1:;
  // 0x5d9dd1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5d9dd5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9ddb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9ddd: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9de0: jne 0x5d9de9
  if ((fr!=0)) goto L_005d9de9;
  // 0x5d9de2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d9de6: mov dword ptr [ecx + 0x30], eax
  W32((uint32_t)(ecx+0x30u),eax);
L_005d9de9:;
  // 0x5d9de9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d9e50(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9e50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d9e51: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5d9e57: imul eax, eax, 0x34
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5d9e5a: mov edx, dword ptr [eax + ecx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx+0x38u)));
  // 0x5d9e5e: lea ecx, [eax + ecx + 8]
  ecx=(uint32_t)((uint32_t)(eax+ecx+0x8u));
  // 0x5d9e62: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x5d9e66: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5d9e6a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d9e70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d9e72: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9e75: jp 0x5d9eaf
  if (pf) goto L_005d9eaf;
  // 0x5d9e77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d9e78: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5d9e7a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d9e7c: lea eax, [ecx + 0x20]
  eax=(uint32_t)((uint32_t)(ecx+0x20u));
  // 0x5d9e7f: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5d9e81: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5d9e84: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5d9e87: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5d9e8a: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5d9e8d: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5d9e90: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5d9e93: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5d9e95: lea eax, [ecx + 0x10]
  eax=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x5d9e98: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5d9e9a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5d9e9d: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5d9ea0: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5d9ea3: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5d9ea6: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5d9ea9: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5d9eac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d9ead: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d9eae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d9eaf:;
  // 0x5d9eaf: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5d9eb3: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5d9eb7: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5d9ebd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5d9ebf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9ec2: jp 0x5d9ece
  if (pf) goto L_005d9ece;
  // 0x5d9ec4: fstp st(0)
  y1=y1; (void)0;
  // 0x5d9ec6: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5d9ecc: jmp 0x5d9edb
  goto L_005d9edb;
L_005d9ece:;
  // 0x5d9ece: fcom dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); rt_fcom(c, y1, v);  }
  // 0x5d9ed4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5d9ed6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9ed9: jp 0x5d9f23
  if (pf) goto L_005d9f23;
L_005d9edb:;
  // 0x5d9edb: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5d9edd: fdiv dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2/v; }
  // 0x5d9ee1: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5d9ee7: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x5d9ee9: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d9eeb: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y4=y4*v; }
  // 0x5d9eee: fld st(1)
  { double v=y3; y5=(v); }
  // 0x5d9ef0: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y5=y5*v; }
  // 0x5d9ef3: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d9ef5: fstp dword ptr [ecx + 0x20]
  W32((uint32_t)(ecx+0x20u), rt_u32f((float)y4)); (void)0;
  // 0x5d9ef8: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d9efa: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y4=y4*v; }
  // 0x5d9efd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d9eff: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y5=y5*v; }
  // 0x5d9f02: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d9f04: fstp dword ptr [ecx + 0x24]
  W32((uint32_t)(ecx+0x24u), rt_u32f((float)y4)); (void)0;
  // 0x5d9f07: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d9f09: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y4=y4*v; }
  // 0x5d9f0c: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d9f0e: fmul dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y5=y5*v; }
  // 0x5d9f11: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d9f13: fstp dword ptr [ecx + 0x28]
  W32((uint32_t)(ecx+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x5d9f16: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y3=y3*v; }
  // 0x5d9f19: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5d9f1b: fmul dword ptr [ecx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x2cu))); y3=y3*v; }
  // 0x5d9f1e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5d9f20: fstp dword ptr [ecx + 0x2c]
  W32((uint32_t)(ecx+0x2cu), rt_u32f((float)y2)); (void)0;
L_005d9f23:;
  // 0x5d9f23: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5d9f29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5d9f2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d9f2e: jne 0x5d9f7c
  if ((fr!=0)) goto L_005d9f7c;
  // 0x5d9f30: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5d9f34: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x5d9f36: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5d9f3c: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x5d9f3e: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d9f40: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4*v; }
  // 0x5d9f42: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d9f44: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y5=y5*v; }
  // 0x5d9f47: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d9f49: fstp dword ptr [ecx + 0x10]
  W32((uint32_t)(ecx+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x5d9f4c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d9f4e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x5d9f51: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d9f53: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y5=y5*v; }
  // 0x5d9f56: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d9f58: fstp dword ptr [ecx + 0x14]
  W32((uint32_t)(ecx+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x5d9f5b: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d9f5d: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4*v; }
  // 0x5d9f60: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d9f62: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y5=y5*v; }
  // 0x5d9f65: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d9f67: fstp dword ptr [ecx + 0x18]
  W32((uint32_t)(ecx+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x5d9f6a: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x5d9f6d: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5d9f6f: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y3=y3*v; }
  // 0x5d9f72: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5d9f74: fstp dword ptr [ecx + 0x1c]
  W32((uint32_t)(ecx+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5d9f77: fstp dword ptr [ecx + 0x30]
  W32((uint32_t)(ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5d9f7a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d9f7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d9f7c:;
  // 0x5d9f7c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5d9f7e: fstp dword ptr [ecx + 0x30]
  W32((uint32_t)(ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5d9f81: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d9f83: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x5d9f86: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5d9f89: mov dword ptr [ecx + 0x14], eax
  W32((uint32_t)(ecx+0x14u),eax);
  // 0x5d9f8c: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5d9f8f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5d9f92: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x5d9f95: mov dword ptr [ecx + 0x1c], edx
  W32((uint32_t)(ecx+0x1cu),edx);
  // 0x5d9f98: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d9f99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d9fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d9fa0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d9fa1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d9fa2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d9fa4: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5d9fa6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d9fa7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d9fa9: mov dword ptr [esi + 0x70], edi
  W32((uint32_t)(esi+0x70u),edi);
  // 0x5d9fac: mov dword ptr [esi + 0x74], 0x41200000
  W32((uint32_t)(esi+0x74u),0x41200000u);
  // 0x5d9fb3: lea ebx, [esi + 0xca4]
  ebx=(uint32_t)((uint32_t)(esi+0xca4u));
  // 0x5d9fb9: mov dword ptr [esi + 0xc84], ebx
  W32((uint32_t)(esi+0xc84u),ebx);
  // 0x5d9fbf: mov dword ptr [esi + 0xc88], ebx
  W32((uint32_t)(esi+0xc88u),ebx);
  // 0x5d9fc5: mov dword ptr [esi + 0xc80], 0x800
  W32((uint32_t)(esi+0xc80u),0x800u);
  // 0x5d9fcf: mov dword ptr [esi + 0xf8], edi
  W32((uint32_t)(esi+0xf8u),edi);
  // 0x5d9fd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d9fd6: mov dword ptr [esi + 0xfc], 0x40a00000
  W32((uint32_t)(esi+0xfcu),0x40a00000u);
  // 0x5d9fe0: push 0x43800000
  { uint32_t v=0x43800000u; esp-=4; W32(esp,v); }
  // 0x5d9fe5: mov dword ptr [esi + 0x100], edi
  W32((uint32_t)(esi+0x100u),edi);
  // 0x5d9feb: mov dword ptr [esi + 0x118], edi
  W32((uint32_t)(esi+0x118u),edi);
  // 0x5d9ff1: push 0x43800000
  { uint32_t v=0x43800000u; esp-=4; W32(esp,v); }
  // 0x5d9ff6: mov dword ptr [esi + 0x11c], 0x115
  W32((uint32_t)(esi+0x11cu),0x115u);
  // 0x5da000: push 0xc3800000
  { uint32_t v=0xc3800000u; esp-=4; W32(esp,v); }
  // 0x5da005: mov dword ptr [esi + 0x104], edi
  W32((uint32_t)(esi+0x104u),edi);
  // 0x5da00b: push 0xc3800000
  { uint32_t v=0xc3800000u; esp-=4; W32(esp,v); }
  // 0x5da010: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da012: mov dword ptr [0xbcc074], esi
  W32((uint32_t)(0xbcc074u),esi);
  // 0x5da018: add ebx, 0x800
  { uint32_t a=ebx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5da01e: mov dword ptr [esi + 0x108], edi
  W32((uint32_t)(esi+0x108u),edi);
  // 0x5da024: call 0x5d9d40
  esp-=4; W32(esp,0x5da029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da029: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5da02a: push 0x43800000
  { uint32_t v=0x43800000u; esp-=4; W32(esp,v); }
  // 0x5da02f: push 0x43800000
  { uint32_t v=0x43800000u; esp-=4; W32(esp,v); }
  // 0x5da034: push 0xc3800000
  { uint32_t v=0xc3800000u; esp-=4; W32(esp,v); }
  // 0x5da039: push 0xc3800000
  { uint32_t v=0xc3800000u; esp-=4; W32(esp,v); }
  // 0x5da03e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5da043: call 0x5d9d40
  esp-=4; W32(esp,0x5da048u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da048: mov dword ptr [esi + 0xc9c], edi
  W32((uint32_t)(esi+0xc9cu),edi);
  // 0x5da04e: mov dword ptr [esi + 0xc8c], edi
  W32((uint32_t)(esi+0xc8cu),edi);
  // 0x5da054: mov dword ptr [esi + 0xca0], edi
  W32((uint32_t)(esi+0xca0u),edi);
  // 0x5da05a: push 0x694334
  { uint32_t v=0x694334u; esp-=4; W32(esp,v); }
  // 0x5da05f: add esi, 0x12c
  { uint32_t a=esi, b=0x12cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da065: call 0x5ff8a0
  esp-=4; W32(esp,0x5da06au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da06a: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5da06d: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da070: cmp cx, 0xffff
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da075: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x5da078: je 0x5da094
  if ((fa==fb)) goto L_005da094;
  // 0x5da07a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005da080:;
  // 0x5da080: mov cx, word ptr [eax + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x2u)))&0xffffu);
  // 0x5da084: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5da087: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da08a: cmp cx, 0xffff
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da08f: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x5da092: jne 0x5da080
  if ((fa!=fb)) goto L_005da080;
L_005da094:;
  // 0x5da094: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da09a: push 0x697b80
  { uint32_t v=0x697b80u; esp-=4; W32(esp,v); }
  // 0x5da09f: add esi, 0x130
  { uint32_t a=esi, b=0x130u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da0a5: call 0x5ff8a0
  esp-=4; W32(esp,0x5da0aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da0aa: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5da0ad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da0b0: cmp cx, 0xffff
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da0b5: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x5da0b8: je 0x5da0d4
  if ((fa==fb)) goto L_005da0d4;
  // 0x5da0ba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005da0c0:;
  // 0x5da0c0: mov cx, word ptr [eax + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x2u)))&0xffffu);
  // 0x5da0c4: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5da0c7: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da0ca: cmp cx, 0xffff
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da0cf: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x5da0d2: jne 0x5da0c0
  if ((fa!=fb)) goto L_005da0c0;
L_005da0d4:;
  // 0x5da0d4: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da0da: push 0x697b7c
  { uint32_t v=0x697b7cu; esp-=4; W32(esp,v); }
  // 0x5da0df: add esi, 0x134
  { uint32_t a=esi, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da0e5: call 0x5ff8a0
  esp-=4; W32(esp,0x5da0eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da0ea: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5da0ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da0f0: cmp cx, 0xffff
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da0f5: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x5da0f8: je 0x5da121
  if ((fa==fb)) goto L_005da121;
  // 0x5da0fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005da100:;
  // 0x5da100: mov cx, word ptr [eax + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x2u)))&0xffffu);
  // 0x5da104: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5da107: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da10a: cmp cx, 0xffff
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da10f: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x5da112: jne 0x5da100
  if ((fa!=fb)) goto L_005da100;
  // 0x5da114: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da11a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da11b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da11c: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x5da11f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5da120: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da121:;
  // 0x5da121: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da127: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da128: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da129: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x5da12c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5da12d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da160: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da163: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da164: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5da165: call 0x60d8e0
  esp-=4; W32(esp,0x5da16au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5da16a: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5da16e: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da174: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5da176: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da178: je 0x5da2f8
  if ((fa==fb)) goto L_005da2f8;
  // 0x5da17e: cmp dword ptr [0xbcc048], edi
  { uint32_t a=R32((uint32_t)(0xbcc048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da184: mov dword ptr [esp + 0xc], 0x40000000
  W32((uint32_t)(esp+0xcu),0x40000000u);
  // 0x5da18c: jne 0x5da196
  if ((fa!=fb)) goto L_005da196;
  // 0x5da18e: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
L_005da196:;
  // 0x5da196: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5da19a: fmul dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); y1=y1*v; }
  // 0x5da19d: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x5da1a0: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x5da1a3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5da1a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5da1ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da1ae: jp 0x5da1b3
  if (pf) goto L_005da1b3;
  // 0x5da1b0: mov dword ptr [esi + 0x70], edi
  W32((uint32_t)(esi+0x70u),edi);
L_005da1b3:;
  // 0x5da1b3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5da1b7: fmul dword ptr [esi + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfcu))); y1=y1*v; }
  // 0x5da1bd: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x5da1c1: fsubr dword ptr [esi + 0xf8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xf8u))); y1=v-y1; }
  // 0x5da1c7: fst dword ptr [esi + 0xf8]
  W32((uint32_t)(esi+0xf8u), rt_u32f((float)y1));
  // 0x5da1cd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5da1d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5da1d5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da1d8: jp 0x5da1e0
  if (pf) goto L_005da1e0;
  // 0x5da1da: mov dword ptr [esi + 0xf8], edi
  W32((uint32_t)(esi+0xf8u),edi);
L_005da1e0:;
  // 0x5da1e0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5da1e4: fmul dword ptr [esi + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfcu))); y1=y1*v; }
  // 0x5da1ea: fsubr dword ptr [esi + 0x108]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x108u))); y1=v-y1; }
  // 0x5da1f0: fst dword ptr [esi + 0x108]
  W32((uint32_t)(esi+0x108u), rt_u32f((float)y1));
  // 0x5da1f6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5da1fc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5da1fe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da201: jp 0x5da209
  if (pf) goto L_005da209;
  // 0x5da203: mov dword ptr [esi + 0x108], edi
  W32((uint32_t)(esi+0x108u),edi);
L_005da209:;
  // 0x5da209: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5da20d: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5da213: fadd dword ptr [esi + 0x100]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x100u))); y1=y1+v; }
  // 0x5da219: fst dword ptr [esi + 0x100]
  W32((uint32_t)(esi+0x100u), rt_u32f((float)y1));
  // 0x5da21f: fcomp dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5da225: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5da227: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da22a: jne 0x5da232
  if ((fr!=0)) goto L_005da232;
  // 0x5da22c: mov dword ptr [esi + 0x100], edi
  W32((uint32_t)(esi+0x100u),edi);
L_005da232:;
  // 0x5da232: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5da236: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5da23c: fsubr dword ptr [esi + 0x104]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x104u))); y1=v-y1; }
  // 0x5da242: fst dword ptr [esi + 0x104]
  W32((uint32_t)(esi+0x104u), rt_u32f((float)y1));
  // 0x5da248: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5da24e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5da250: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da253: jp 0x5da288
  if (pf) goto L_005da288;
  // 0x5da255: mov eax, dword ptr [esi + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x11cu)));
  // 0x5da25b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5da25d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5da25e: call 0x5eb8d0
  esp-=4; W32(esp,0x5da263u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5da263: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da269: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da26c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da26e: jge 0x5da278
  if (((int32_t)fa>=(int32_t)fb)) goto L_005da278;
  // 0x5da270: mov dword ptr [esi + 0x104], edi
  W32((uint32_t)(esi+0x104u),edi);
  // 0x5da276: jmp 0x5da288
  goto L_005da288;
L_005da278:;
  // 0x5da278: mov dword ptr [esi + 0x11c], eax
  W32((uint32_t)(esi+0x11cu),eax);
  // 0x5da27e: mov dword ptr [esi + 0x104], 0x3f800000
  W32((uint32_t)(esi+0x104u),0x3f800000u);
L_005da288:;
  // 0x5da288: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5da28c: fadd dword ptr [esi + 0x10c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10cu))); y1=y1+v; }
  // 0x5da292: fcom dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); rt_fcom(c, y1, v);  }
  // 0x5da298: fst dword ptr [esi + 0x10c]
  W32((uint32_t)(esi+0x10cu), rt_u32f((float)y1));
  // 0x5da29e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5da2a0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da2a3: jne 0x5da2b3
  if ((fr!=0)) goto L_005da2b3;
  // 0x5da2a5: fsub dword ptr [0x6952d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6952d8u))); y1=y1-v; }
  // 0x5da2ab: fstp dword ptr [esi + 0x10c]
  W32((uint32_t)(esi+0x10cu), rt_u32f((float)y1)); (void)0;
  // 0x5da2b1: jmp 0x5da2b5
  goto L_005da2b5;
L_005da2b3:;
  // 0x5da2b3: fstp st(0)
  y1=y1; (void)0;
L_005da2b5:;
  // 0x5da2b5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5da2b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5da2ba: fmul dword ptr [esi + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfcu))); y1=y1*v; }
  // 0x5da2c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da2c2: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5da2c6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5da2c9: call 0x5d9e50
  esp-=4; W32(esp,0x5da2ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5da2ce: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5da2d2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5da2d7: fmul dword ptr [esi + 0xfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfcu))); y1=y1*v; }
  // 0x5da2dd: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5da2e1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5da2e4: call 0x5d9e50
  esp-=4; W32(esp,0x5da2e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5da2e9: mov ecx, dword ptr [esi + 0xc84]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc84u)));
  // 0x5da2ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da2f2: mov dword ptr [esi + 0xc88], ecx
  W32((uint32_t)(esi+0xc88u),ecx);
L_005da2f8:;
  // 0x5da2f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da2f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da2fa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da2fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005da300(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da300: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da305: fld dword ptr [eax + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xf8u))));
  // 0x5da30b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5da311: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5da313: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da316: jne 0x5da31e
  if ((fr!=0)) goto L_005da31e;
  // 0x5da318: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5da31d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005da31e:;
  // 0x5da31e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da320: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005da390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da390: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da395: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da396: lea esi, [eax + 0xd0]
  esi=(uint32_t)((uint32_t)(eax+0xd0u));
  // 0x5da39c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5da39f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5da3a2: call 0x49a190
  esp-=4; W32(esp,0x5da3a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049a190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da3a7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5da3aa: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da3ac: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5da3ae: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da3b1: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5da3b4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5da3b6: call 0x5e6ed0
  esp-=4; W32(esp,0x5da3bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e6ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da3bb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5da3bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da3bf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5da3c2: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5da3c5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5da3c7: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5da3c8: and edx, 0xfffffffd
  { uint32_t r=edx&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5da3cb: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da3ce: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5da3d1: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5da3d4: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da3d9: mov dword ptr [ecx + 8], 2
  W32((uint32_t)(ecx+0x8u),0x2u);
  // 0x5da3e0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5da3e3: add edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da3e6: mov dword ptr [esi], 3
  W32((uint32_t)(esi),0x3u);
  // 0x5da3ec: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5da3ef: call 0x496e20
  esp-=4; W32(esp,0x5da3f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da3f4: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da3fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da3fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da3ff: mov dword ptr [ecx + 0x84], eax
  W32((uint32_t)(ecx+0x84u),eax);
  // 0x5da405: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da406: jne 0x5da40d
  if ((fr!=0)) goto L_005da40d;
  // 0x5da408: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005da40d:;
  // 0x5da40d: mov dword ptr [ecx + 0x8c], eax
  W32((uint32_t)(ecx+0x8cu),eax);
  // 0x5da413: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5da415: mov dword ptr [ecx + 0x88], eax
  W32((uint32_t)(ecx+0x88u),eax);
  // 0x5da41b: call 0x496e20
  esp-=4; W32(esp,0x5da420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da420: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da423: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da425: jl 0x5da42c
  if ((((fr>>31)&1u))) goto L_005da42c;
  // 0x5da427: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da42a: jl 0x5da42e
  if (((int32_t)fa<(int32_t)fb)) goto L_005da42e;
L_005da42c:;
  // 0x5da42c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005da42e:;
  // 0x5da42e: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da434: mov dword ptr [ecx + 0x94], eax
  W32((uint32_t)(ecx+0x94u),eax);
  // 0x5da43a: mov dword ptr [ecx + 0xa8], 3
  W32((uint32_t)(ecx+0xa8u),0x3u);
  // 0x5da444: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da450: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da451: call 0x5eb210
  esp-=4; W32(esp,0x5da456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da456: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da459: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da45c: je 0x5da475
  if ((fr==0)) goto L_005da475;
  // 0x5da45e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5da460: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5da463: mov eax, dword ptr [eax*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x5da46a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5da46c: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da46f: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5da471: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da474: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da475:;
  // 0x5da475: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da476: call 0x496a80
  esp-=4; W32(esp,0x5da47bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da47b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da47d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da480: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da482: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5da485: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5da487: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da4d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5da4d1: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da4d6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5da4d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5da4da: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da4de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da4df: lea ecx, [eax + ebp*8 + 0xd0]
  ecx=(uint32_t)((uint32_t)(eax+ebp*8u+0xd0u));
  // 0x5da4e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5da4e7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5da4e9: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5da4ec: mov dword ptr [eax + ebp*4 + 0x94], edi
  W32((uint32_t)(eax+ebp*4u+0x94u),edi);
  // 0x5da4f3: movsx esi, word ptr [0x71e430]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e430u)));
  // 0x5da4fa: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da4fc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5da500: je 0x5da5d0
  if ((fr==0)) goto L_005da5d0;
  // 0x5da506: mov dword ptr [esp + 0xc], 0x71e430
  W32((uint32_t)(esp+0xcu),0x71e430u);
  // 0x5da50e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5da50f: nop 
L_005da510:;
  // 0x5da510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da511: call 0x5eb210
  esp-=4; W32(esp,0x5da516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da516: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da519: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da51c: jne 0x5da5a1
  if ((fr!=0)) goto L_005da5a1;
  // 0x5da522: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5da523: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da524: call dword ptr [esp + 0x24]
  { uint32_t t=R32((uint32_t)(esp+0x24u)); esp-=4; W32(esp,0x5da528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5da528: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5da52a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da52d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da52f: je 0x5da5a1
  if ((fr==0)) goto L_005da5a1;
  // 0x5da531: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da532: call 0x5eb210
  esp-=4; W32(esp,0x5da537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da537: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da53a: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da53d: je 0x5da557
  if ((fr==0)) goto L_005da557;
  // 0x5da53f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5da541: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5da544: mov eax, dword ptr [eax*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x5da54b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5da54d: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da550: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5da552: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da555: jmp 0x5da569
  goto L_005da569;
L_005da557:;
  // 0x5da557: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da558: call 0x496a80
  esp-=4; W32(esp,0x5da55du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da55d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da55f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da562: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da564: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5da567: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005da569:;
  // 0x5da569: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da56b: je 0x5da58b
  if ((fr==0)) goto L_005da58b;
  // 0x5da56d: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da570: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da575: jne 0x5da57e
  if ((fa!=fb)) goto L_005da57e;
  // 0x5da577: mov dword ptr [eax + ebp*4 + 0x94], edi
  W32((uint32_t)(eax+ebp*4u+0x94u),edi);
L_005da57e:;
  // 0x5da57e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5da582: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5da585: mov dword ptr [ecx + edi*4], esi
  W32((uint32_t)(ecx+edi*4u),esi);
  // 0x5da588: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5da589: jmp 0x5da5a6
  goto L_005da5a6;
L_005da58b:;
  // 0x5da58b: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da58e: jne 0x5da5a1
  if ((fa!=fb)) goto L_005da5a1;
  // 0x5da590: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da595: lea edx, [edi - 1]
  edx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5da598: mov dword ptr [eax + ebp*4 + 0x94], edx
  W32((uint32_t)(eax+ebp*4u+0x94u),edx);
  // 0x5da59f: jmp 0x5da5a6
  goto L_005da5a6;
L_005da5a1:;
  // 0x5da5a1: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
L_005da5a6:;
  // 0x5da5a6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5da5aa: movsx esi, word ptr [ecx + 2]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x5da5ae: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5da5b1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da5b3: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5da5b7: jne 0x5da510
  if ((fr!=0)) goto L_005da510;
  // 0x5da5bd: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da5c0: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5da5c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5da5c5: jge 0x5da5e0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005da5e0;
  // 0x5da5c7: jmp 0x5da5d0
  goto L_005da5d0;
L_005da5d0:;
  // 0x5da5d0: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5da5d3: mov dword ptr [edx + edi*4], 0
  W32((uint32_t)(edx+edi*4u),0x0u);
  // 0x5da5da: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5da5db: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da5de: jl 0x5da5d0
  if (((int32_t)fa<(int32_t)fb)) goto L_005da5d0;
L_005da5e0:;
  // 0x5da5e0: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x5da5e2: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5da5e5: lea edx, [ecx + edi*4]
  edx=(uint32_t)((uint32_t)(ecx+edi*4u));
  // 0x5da5e8: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5da5eb: mov dword ptr [eax + ebp*4 + 0xa8], edi
  W32((uint32_t)(eax+ebp*4u+0xa8u),edi);
  // 0x5da5f2: mov ecx, dword ptr [eax + ebp*4 + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(eax+ebp*4u+0x94u)));
  // 0x5da5f9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da5fb: jge 0x5da608
  if ((!((fr>>31)&1u))) goto L_005da608;
  // 0x5da5fd: mov dword ptr [eax + ebp*4 + 0x94], 0
  W32((uint32_t)(eax+ebp*4u+0x94u),0x0u);
L_005da608:;
  // 0x5da608: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da609: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da60a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5da60b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5da60c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da610: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da611: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da615: and esi, 0xc00
  { uint32_t r=esi&0xc00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5da61b: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5da61d: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da61f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5da620: je 0x5da639
  if (zf) goto L_005da639;
  // 0x5da622: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5da624: call 0x496e20
  esp-=4; W32(esp,0x5da629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da629: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da62d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da630: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da632: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5da637: je 0x5da63b
  if ((fa==fb)) goto L_005da63b;
L_005da639:;
  // 0x5da639: mov eax, esi
  eax=(uint32_t)(esi);
L_005da63b:;
  // 0x5da63b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da63c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da640: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da641: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da645: shr esi, 0xa
  { uint32_t n=0xau, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5da648: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5da64b: je 0x5da664
  if ((fr==0)) goto L_005da664;
  // 0x5da64d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5da64f: call 0x496e20
  esp-=4; W32(esp,0x5da654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da654: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da658: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da65b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da65d: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5da662: je 0x5da666
  if ((fa==fb)) goto L_005da666;
L_005da664:;
  // 0x5da664: mov eax, esi
  eax=(uint32_t)(esi);
L_005da666:;
  // 0x5da666: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da667: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da670: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da671: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da675: shr esi, 0xb
  { uint32_t n=0xbu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5da678: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5da67b: je 0x5da694
  if ((fr==0)) goto L_005da694;
  // 0x5da67d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5da67f: call 0x496e20
  esp-=4; W32(esp,0x5da684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da684: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5da688: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da68b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da68d: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5da692: je 0x5da696
  if ((fa==fb)) goto L_005da696;
L_005da694:;
  // 0x5da694: mov eax, esi
  eax=(uint32_t)(esi);
L_005da696:;
  // 0x5da696: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da697: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da6f0: call 0x5da390
  esp-=4; W32(esp,0x5da6f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da6f5: push 0x5da610
  { uint32_t v=0x5da610u; esp-=4; W32(esp,v); }
  // 0x5da6fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5da6fc: call 0x5da4d0
  esp-=4; W32(esp,0x5da701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da701: push 0x5da640
  { uint32_t v=0x5da640u; esp-=4; W32(esp,v); }
  // 0x5da706: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5da708: call 0x5da4d0
  esp-=4; W32(esp,0x5da70du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da70d: push 0x5da670
  { uint32_t v=0x5da670u; esp-=4; W32(esp,v); }
  // 0x5da712: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5da714: call 0x5da4d0
  esp-=4; W32(esp,0x5da719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da719: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da71e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5da721: mov dword ptr [eax + 0xf4], ecx
  W32((uint32_t)(eax+0xf4u),ecx);
  // 0x5da727: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5da72a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5da72d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5da72f: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da731: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da733: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5da734: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5da736: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5da737: push 0x697b84
  { uint32_t v=0x697b84u; esp-=4; W32(esp,v); }
  // 0x5da73c: call 0x41b6a0
  esp-=4; W32(esp,0x5da741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da741: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da744: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da750: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da756: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5da757: lea esi, [eax + 0x94]
  esi=(uint32_t)((uint32_t)(eax+0x94u));
  // 0x5da75d: lea edi, [eax + 0xd0]
  edi=(uint32_t)((uint32_t)(eax+0xd0u));
  // 0x5da763: mov eax, dword ptr [eax + 0x84]
  eax=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x5da769: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5da76a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5da76c: call 0x496d80
  esp-=4; W32(esp,0x5da771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da771: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da777: mov edx, dword ptr [ecx + 0x94]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x94u)));
  // 0x5da77d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5da77e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5da780: call 0x496d80
  esp-=4; W32(esp,0x5da785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da785: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5da788: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5da78b: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x5da78e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da791: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da793: je 0x5da7a0
  if ((fr==0)) goto L_005da7a0;
  // 0x5da795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5da796: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5da798: call 0x496d80
  esp-=4; W32(esp,0x5da79du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da79d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005da7a0:;
  // 0x5da7a0: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5da7a3: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5da7a6: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x5da7a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da7ab: je 0x5da7b8
  if ((fr==0)) goto L_005da7b8;
  // 0x5da7ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5da7ae: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5da7b0: call 0x496d80
  esp-=4; W32(esp,0x5da7b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da7b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005da7b8:;
  // 0x5da7b8: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5da7bb: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5da7be: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5da7c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da7c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da7c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da7c5: je 0x5da7d2
  if ((fr==0)) goto L_005da7d2;
  // 0x5da7c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5da7c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5da7ca: call 0x496d80
  esp-=4; W32(esp,0x5da7cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da7cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005da7d2:;
  // 0x5da7d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da800: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da806: mov ecx, dword ptr [edx + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8cu)));
  // 0x5da80c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da80e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da810: je 0x5da831
  if ((fr==0)) goto L_005da831;
  // 0x5da812: mov eax, dword ptr [edx + ecx*8 + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*8u+0xd0u)));
  // 0x5da819: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da81b: jg 0x5da820
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005da820;
  // 0x5da81d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da81f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da820:;
  // 0x5da820: mov eax, dword ptr [edx + ecx*4 + 0x94]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u+0x94u)));
  // 0x5da827: mov ecx, dword ptr [edx + ecx*8 + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*8u+0xd4u)));
  // 0x5da82e: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
L_005da831:;
  // 0x5da831: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da860: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da866: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da868: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da86a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da86b: mov esi, dword ptr [edx + 0xc8c]
  esi=(uint32_t)(R32((uint32_t)(edx+0xc8cu)));
  // 0x5da871: je 0x5da893
  if ((fr==0)) goto L_005da893;
  // 0x5da873: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da875: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da877: jle 0x5da893
  if (((fr==0||((fr>>31)&1u)))) goto L_005da893;
  // 0x5da879: add edx, 0xc90
  { uint32_t a=edx, b=0xc90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da87f: nop 
L_005da880:;
  // 0x5da880: cmp dword ptr [edx], edi
  { uint32_t a=R32((uint32_t)(edx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da882: je 0x5da88e
  if ((fa==fb)) goto L_005da88e;
  // 0x5da884: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da885: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da888: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da88a: jl 0x5da880
  if (((int32_t)fa<(int32_t)fb)) goto L_005da880;
  // 0x5da88c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da88d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da88e:;
  // 0x5da88e: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005da893:;
  // 0x5da893: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da894: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da8e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da8e1: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da8e7: mov ecx, dword ptr [esi + 0xc8c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc8cu)));
  // 0x5da8ed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da8ef: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da8f1: je 0x5da92f
  if ((fr==0)) goto L_005da92f;
  // 0x5da8f3: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da8f6: jl 0x5da8fd
  if (((int32_t)fa<(int32_t)fb)) goto L_005da8fd;
  // 0x5da8f8: mov ecx, 2
  ecx=(uint32_t)(0x2u);
L_005da8fd:;
  // 0x5da8fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da8ff: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da901: jle 0x5da91c
  if (((fr==0||((fr>>31)&1u)))) goto L_005da91c;
  // 0x5da903: lea edx, [esi + 0xc90]
  edx=(uint32_t)((uint32_t)(esi+0xc90u));
  // 0x5da909: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005da910:;
  // 0x5da910: cmp dword ptr [edx], edi
  { uint32_t a=R32((uint32_t)(edx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da912: je 0x5da931
  if ((fa==fb)) goto L_005da931;
  // 0x5da914: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da915: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da918: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da91a: jl 0x5da910
  if (((int32_t)fa<(int32_t)fb)) goto L_005da910;
L_005da91c:;
  // 0x5da91c: mov dword ptr [esi + ecx*4 + 0xc90], edi
  W32((uint32_t)(esi+ecx*4u+0xc90u),edi);
  // 0x5da923: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da924: mov dword ptr [esi + 0xc8c], ecx
  W32((uint32_t)(esi+0xc8cu),ecx);
  // 0x5da92a: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005da92f:;
  // 0x5da92f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da930: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da931:;
  // 0x5da931: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da932: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da934: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da940: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5da941: mov edi, dword ptr [0xbcc074]
  edi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da947: mov ecx, dword ptr [edi + 0xc8c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xc8cu)));
  // 0x5da94d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da94f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da951: je 0x5da9a1
  if ((fr==0)) goto L_005da9a1;
  // 0x5da953: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da955: jg 0x5da959
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005da959;
  // 0x5da957: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da958: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da959:;
  // 0x5da959: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5da95b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da95d: jle 0x5da9a1
  if (((fr==0||((fr>>31)&1u)))) goto L_005da9a1;
  // 0x5da95f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da960: lea esi, [edi + 0xc90]
  esi=(uint32_t)((uint32_t)(edi+0xc90u));
L_005da966:;
  // 0x5da966: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da968: je 0x5da975
  if ((fa==fb)) goto L_005da975;
  // 0x5da96a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5da96b: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5da96e: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da970: jl 0x5da966
  if (((int32_t)fa<(int32_t)fb)) goto L_005da966;
  // 0x5da972: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5da973: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da974: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005da975:;
  // 0x5da975: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da977: jge 0x5da9a0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005da9a0;
  // 0x5da979: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da97a: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da97c: mov dword ptr [edi + 0xc8c], ecx
  W32((uint32_t)(edi+0xc8cu),ecx);
  // 0x5da982: jge 0x5da99b
  if (((int32_t)fa>=(int32_t)fb)) goto L_005da99b;
  // 0x5da984: lea eax, [edi + edx*4 + 0xc90]
  eax=(uint32_t)((uint32_t)(edi+edx*4u+0xc90u));
  // 0x5da98b: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5da98d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005da990:;
  // 0x5da990: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5da993: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5da995: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5da998: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5da999: jne 0x5da990
  if (!zf) goto L_005da990;
L_005da99b:;
  // 0x5da99b: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005da9a0:;
  // 0x5da9a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005da9a1:;
  // 0x5da9a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5da9a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005da9b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5da9b0: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da9b5: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da9b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5da9b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5da9ba: mov esi, dword ptr [eax + 0xc8c]
  esi=(uint32_t)(R32((uint32_t)(eax+0xc8cu)));
  // 0x5da9c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5da9c1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5da9c3: call 0x5eb210
  esp-=4; W32(esp,0x5da9c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5da9c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5da9cb: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5da9cd: je 0x5daa1c
  if ((fr==0)) goto L_005daa1c;
  // 0x5da9cf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da9d1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da9d3: jle 0x5da9fc
  if (((fr==0||((fr>>31)&1u)))) goto L_005da9fc;
  // 0x5da9d5: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5da9db: add edx, 0xc90
  { uint32_t a=edx, b=0xc90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_005da9e1:;
  // 0x5da9e1: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5da9e3: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da9e5: mov dword ptr [esp + eax*4 + 8], ecx
  W32((uint32_t)(esp+eax*4u+0x8u),ecx);
  // 0x5da9e9: jne 0x5da9f0
  if ((fa!=fb)) goto L_005da9f0;
  // 0x5da9eb: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005da9f0:;
  // 0x5da9f0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5da9f1: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5da9f4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5da9f6: jl 0x5da9e1
  if (((int32_t)fa<(int32_t)fb)) goto L_005da9e1;
  // 0x5da9f8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5da9fa: jne 0x5daa01
  if ((fr!=0)) goto L_005daa01;
L_005da9fc:;
  // 0x5da9fc: mov dword ptr [esp + eax*4 + 8], edi
  W32((uint32_t)(esp+eax*4u+0x8u),edi);
  // 0x5daa00: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005daa01:;
  // 0x5daa01: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5daa05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5daa06: mov dword ptr [esp + eax*4 + 0xc], 0
  W32((uint32_t)(esp+eax*4u+0xcu),0x0u);
  // 0x5daa0e: call 0x5eb3f0
  esp-=4; W32(esp,0x5daa13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daa13: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daa16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5daa17: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5daa18: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daa1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005daa1c:;
  // 0x5daa1c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5daa1d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5daa1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5daa20: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daa23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005daa50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5daa50: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daa53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5daa54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daa55: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5daa59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5daa5a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5daa5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daa5d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5daa5f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5daa63: call 0x5eb210
  esp-=4; W32(esp,0x5daa68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daa68: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daa6b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5daa6e: je 0x5daa88
  if ((fr==0)) goto L_005daa88;
  // 0x5daa70: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5daa72: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5daa75: mov eax, dword ptr [eax*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x5daa7c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5daa7e: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5daa81: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5daa83: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5daa86: jmp 0x5daa9a
  goto L_005daa9a;
L_005daa88:;
  // 0x5daa88: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daa89: call 0x496a80
  esp-=4; W32(esp,0x5daa8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daa8e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5daa90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daa93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5daa95: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5daa98: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005daa9a:;
  // 0x5daa9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5daa9c: je 0x5dad8e
  if ((fr==0)) goto L_005dad8e;
  // 0x5daaa2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daaa3: call 0x5eb210
  esp-=4; W32(esp,0x5daaa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daaa8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5daaaa: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5daaae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5daaaf: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5daab3: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5daab7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5daab8: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5daabc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5daabd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daabe: call 0x5eb6e0
  esp-=4; W32(esp,0x5daac3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daac3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daac4: call 0x5eb210
  esp-=4; W32(esp,0x5daac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daac9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daacc: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5daacf: je 0x5daae9
  if ((fr==0)) goto L_005daae9;
  // 0x5daad1: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5daad3: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5daad6: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x5daadd: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5daadf: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5daae2: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5daae4: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5daae7: jmp 0x5daafb
  goto L_005daafb;
L_005daae9:;
  // 0x5daae9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5daaea: call 0x496a80
  esp-=4; W32(esp,0x5daaefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daaef: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5daaf1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daaf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5daaf6: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5daaf9: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005daafb:;
  // 0x5daafb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5daafd: je 0x5dab08
  if ((fr==0)) goto L_005dab08;
  // 0x5daaff: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5dab04: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
L_005dab08:;
  // 0x5dab08: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dab0c: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dab0f: je 0x5dab47
  if ((fr==0)) goto L_005dab47;
  // 0x5dab11: call 0x4973a0
  esp-=4; W32(esp,0x5dab16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dab16: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dab18: jne 0x5dab2e
  if ((fa!=fb)) goto L_005dab2e;
  // 0x5dab1a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab1c: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x5dab21: je 0x5dab42
  if ((fr==0)) goto L_005dab42;
  // 0x5dab23: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab25: jne 0x5dab40
  if ((fr!=0)) goto L_005dab40;
  // 0x5dab27: mov eax, 0x1b
  eax=(uint32_t)(0x1bu);
  // 0x5dab2c: jmp 0x5dab40
  goto L_005dab40;
L_005dab2e:;
  // 0x5dab2e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab30: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x5dab35: je 0x5dab42
  if ((fr==0)) goto L_005dab42;
  // 0x5dab37: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab39: jne 0x5dab40
  if ((fr!=0)) goto L_005dab40;
  // 0x5dab3b: mov eax, 0x1a
  eax=(uint32_t)(0x1au);
L_005dab40:;
  // 0x5dab40: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_005dab42:;
  // 0x5dab42: mov edi, 1
  edi=(uint32_t)(0x1u);
L_005dab47:;
  // 0x5dab47: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dab4b: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dab4d: jns 0x5dab8f
  if ((!((fr>>7)&1u))) goto L_005dab8f;
  // 0x5dab4f: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dab53: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5dab55: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dab58: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x5dab5f: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dab62: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dab64: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dab66: je 0x5dab77
  if ((fr==0)) goto L_005dab77;
  // 0x5dab68: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5dab6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab6e: jle 0x5dab77
  if (((fr==0||((fr>>31)&1u)))) goto L_005dab77;
  // 0x5dab70: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5dab75: jmp 0x5dab79
  goto L_005dab79;
L_005dab77:;
  // 0x5dab77: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005dab79:;
  // 0x5dab79: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab7b: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x5dab80: je 0x5dab8e
  if ((fr==0)) goto L_005dab8e;
  // 0x5dab82: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab84: jne 0x5dab8b
  if ((fr!=0)) goto L_005dab8b;
  // 0x5dab86: mov eax, 0x19
  eax=(uint32_t)(0x19u);
L_005dab8b:;
  // 0x5dab8b: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
L_005dab8e:;
  // 0x5dab8e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dab8f:;
  // 0x5dab8f: and ebx, 0x1000
  { uint32_t r=ebx&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dab95: je 0x5dabc4
  if ((fr==0)) goto L_005dabc4;
  // 0x5dab97: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dab9b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dab9d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dab9f: jle 0x5dabae
  if (((fr==0||((fr>>31)&1u)))) goto L_005dabae;
L_005daba1:;
  // 0x5daba1: mov ecx, dword ptr [esp + eax*4 + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x18u)));
  // 0x5daba5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5daba7: jg 0x5dabae
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005dabae;
  // 0x5daba9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dabaa: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dabac: jl 0x5daba1
  if (((int32_t)fa<(int32_t)fb)) goto L_005daba1;
L_005dabae:;
  // 0x5dabae: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dabb0: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5dabb5: je 0x5dabc3
  if ((fr==0)) goto L_005dabc3;
  // 0x5dabb7: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dabb9: jl 0x5dabc0
  if (((int32_t)fa<(int32_t)fb)) goto L_005dabc0;
  // 0x5dabbb: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
L_005dabc0:;
  // 0x5dabc0: mov dword ptr [esi + edi*4], ecx
  W32((uint32_t)(esi+edi*4u),ecx);
L_005dabc3:;
  // 0x5dabc3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dabc4:;
  // 0x5dabc4: test byte ptr [esp + 0x10], 1
  { uint32_t r=R8((uint32_t)(esp+0x10u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dabc9: je 0x5dabff
  if ((fr==0)) goto L_005dabff;
  // 0x5dabcb: cmp ebp, 0x15
  { uint32_t a=ebp, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dabce: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dabd2: jne 0x5dabe9
  if ((fa!=fb)) goto L_005dabe9;
  // 0x5dabd4: call 0x4bd200
  esp-=4; W32(esp,0x5dabd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dabd9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dabdb: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dabe0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dabe4: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5dabe7: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005dabe9:;
  // 0x5dabe9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dabeb: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5dabf0: je 0x5dabfe
  if ((fr==0)) goto L_005dabfe;
  // 0x5dabf2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dabf4: jne 0x5dabfb
  if ((fr!=0)) goto L_005dabfb;
  // 0x5dabf6: mov eax, 0x11
  eax=(uint32_t)(0x11u);
L_005dabfb:;
  // 0x5dabfb: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
L_005dabfe:;
  // 0x5dabfe: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dabff:;
  // 0x5dabff: test byte ptr [esp + 0x10], 2
  { uint32_t r=R8((uint32_t)(esp+0x10u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dac04: je 0x5dac48
  if ((fr==0)) goto L_005dac48;
  // 0x5dac06: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac08: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dac0e: mov edx, dword ptr [ecx + 0xc8c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xc8cu)));
  // 0x5dac14: je 0x5dac2e
  if ((fr==0)) goto L_005dac2e;
  // 0x5dac16: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dac18: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac1a: jle 0x5dac2e
  if (((fr==0||((fr>>31)&1u)))) goto L_005dac2e;
  // 0x5dac1c: add ecx, 0xc90
  { uint32_t a=ecx, b=0xc90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005dac22:;
  // 0x5dac22: cmp dword ptr [ecx], ebp
  { uint32_t a=R32((uint32_t)(ecx)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dac24: je 0x5dac79
  if ((fa==fb)) goto L_005dac79;
  // 0x5dac26: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dac27: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dac2a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dac2c: jl 0x5dac22
  if (((int32_t)fa<(int32_t)fb)) goto L_005dac22;
L_005dac2e:;
  // 0x5dac2e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac30: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5dac35: je 0x5dac47
  if ((fr==0)) goto L_005dac47;
  // 0x5dac37: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dac3b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac3d: jne 0x5dac44
  if ((fr!=0)) goto L_005dac44;
  // 0x5dac3f: mov eax, 0x12
  eax=(uint32_t)(0x12u);
L_005dac44:;
  // 0x5dac44: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
L_005dac47:;
  // 0x5dac47: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dac48:;
  // 0x5dac48: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dac4c: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dac4f: je 0x5dacb3
  if ((fr==0)) goto L_005dacb3;
  // 0x5dac51: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac53: je 0x5dac91
  if ((fr==0)) goto L_005dac91;
  // 0x5dac55: call 0x4973b0
  esp-=4; W32(esp,0x5dac5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dac5a: cmp eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dac5d: jne 0x5dac91
  if ((fa!=fb)) goto L_005dac91;
  // 0x5dac5f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dac60: call 0x497420
  esp-=4; W32(esp,0x5dac65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dac65: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dac68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac6a: je 0x5daca7
  if ((fr==0)) goto L_005daca7;
  // 0x5dac6c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac6e: je 0x5dacb2
  if ((fr==0)) goto L_005dacb2;
  // 0x5dac70: mov dword ptr [esi + edi*4], 0xe
  W32((uint32_t)(esi+edi*4u),0xeu);
  // 0x5dac77: jmp 0x5dacb2
  goto L_005dacb2;
L_005dac79:;
  // 0x5dac79: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac7b: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5dac80: je 0x5dac47
  if ((fr==0)) goto L_005dac47;
  // 0x5dac82: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dac86: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac88: jne 0x5dac44
  if ((fr!=0)) goto L_005dac44;
  // 0x5dac8a: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x5dac8f: jmp 0x5dac44
  goto L_005dac44;
L_005dac91:;
  // 0x5dac91: call 0x4973b0
  esp-=4; W32(esp,0x5dac96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dac96: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dac98: jne 0x5daca7
  if ((fa!=fb)) goto L_005daca7;
  // 0x5dac9a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dac9c: je 0x5dacb2
  if ((fr==0)) goto L_005dacb2;
  // 0x5dac9e: mov dword ptr [esi + edi*4], 0xe
  W32((uint32_t)(esi+edi*4u),0xeu);
  // 0x5daca5: jmp 0x5dacb2
  goto L_005dacb2;
L_005daca7:;
  // 0x5daca7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5daca9: je 0x5dacb2
  if ((fr==0)) goto L_005dacb2;
  // 0x5dacab: mov dword ptr [esi + edi*4], 0xd
  W32((uint32_t)(esi+edi*4u),0xdu);
L_005dacb2:;
  // 0x5dacb2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dacb3:;
  // 0x5dacb3: test byte ptr [esp + 0x10], 4
  { uint32_t r=R8((uint32_t)(esp+0x10u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dacb8: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dacbc: je 0x5dacd4
  if ((fr==0)) goto L_005dacd4;
  // 0x5dacbe: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dacc0: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5dacc5: je 0x5dacd3
  if ((fr==0)) goto L_005dacd3;
  // 0x5dacc7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dacc9: jne 0x5dacd0
  if ((fr!=0)) goto L_005dacd0;
  // 0x5daccb: mov eax, 0x14
  eax=(uint32_t)(0x14u);
L_005dacd0:;
  // 0x5dacd0: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
L_005dacd3:;
  // 0x5dacd3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dacd4:;
  // 0x5dacd4: test byte ptr [esp + 0x10], 8
  { uint32_t r=R8((uint32_t)(esp+0x10u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dacd9: je 0x5dad2a
  if ((fr==0)) goto L_005dad2a;
  // 0x5dacdb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dacdd: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x5dace2: je 0x5dacf0
  if ((fr==0)) goto L_005dacf0;
  // 0x5dace4: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dace6: jne 0x5daced
  if ((fr!=0)) goto L_005daced;
  // 0x5dace8: mov eax, 0x15
  eax=(uint32_t)(0x15u);
L_005daced:;
  // 0x5daced: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
L_005dacf0:;
  // 0x5dacf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dacf1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dacf2: call 0x496ec0
  esp-=4; W32(esp,0x5dacf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dacf7: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dacfd: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5dad00: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dad03: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dad06: mov dword ptr [ecx + 0xc8], eax
  W32((uint32_t)(ecx+0xc8u),eax);
  // 0x5dad0c: mov dword ptr [ecx + 0xbc], 0
  W32((uint32_t)(ecx+0xbcu),0x0u);
  // 0x5dad16: mov dword ptr [ecx + 0xc0], 0xa
  W32((uint32_t)(ecx+0xc0u),0xau);
  // 0x5dad20: mov dword ptr [ecx + 0xc4], 0xf
  W32((uint32_t)(ecx+0xc4u),0xfu);
L_005dad2a:;
  // 0x5dad2a: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x5dad2e: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dad30: je 0x5dad51
  if ((fr==0)) goto L_005dad51;
  // 0x5dad32: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dad34: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x5dad39: je 0x5dad8d
  if ((fr==0)) goto L_005dad8d;
  // 0x5dad3b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dad3d: jne 0x5dad8a
  if ((fr!=0)) goto L_005dad8a;
  // 0x5dad3f: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x5dad44: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
  // 0x5dad47: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dad48: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dad4a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dad4b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dad4c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dad4d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dad50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dad51:;
  // 0x5dad51: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dad53: je 0x5dad74
  if ((fr==0)) goto L_005dad74;
  // 0x5dad55: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dad57: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x5dad5c: je 0x5dad8d
  if ((fr==0)) goto L_005dad8d;
  // 0x5dad5e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dad60: jne 0x5dad8a
  if ((fr!=0)) goto L_005dad8a;
  // 0x5dad62: mov eax, 0x17
  eax=(uint32_t)(0x17u);
  // 0x5dad67: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
  // 0x5dad6a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dad6b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dad6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dad6e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dad6f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dad70: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dad73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dad74:;
  // 0x5dad74: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dad76: je 0x5dad8e
  if ((fr==0)) goto L_005dad8e;
  // 0x5dad78: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dad7a: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x5dad7f: je 0x5dad8d
  if ((fr==0)) goto L_005dad8d;
  // 0x5dad81: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dad83: jne 0x5dad8a
  if ((fr!=0)) goto L_005dad8a;
  // 0x5dad85: mov eax, 0x18
  eax=(uint32_t)(0x18u);
L_005dad8a:;
  // 0x5dad8a: mov dword ptr [esi + edi*4], eax
  W32((uint32_t)(esi+edi*4u),eax);
L_005dad8d:;
  // 0x5dad8d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dad8e:;
  // 0x5dad8e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dad90: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dad91: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dad92: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dad93: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dad96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dada0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dada0: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dada5: mov ecx, dword ptr [eax + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8cu)));
  // 0x5dadab: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dadad: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dadaf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dadb0: lea edi, [eax + 0xf0]
  edi=(uint32_t)((uint32_t)(eax+0xf0u));
  // 0x5dadb6: je 0x5dadd8
  if ((fr==0)) goto L_005dadd8;
  // 0x5dadb8: mov edx, dword ptr [eax + ecx*8 + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0xd0u)));
  // 0x5dadbf: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dadc1: jg 0x5dadc7
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005dadc7;
  // 0x5dadc3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dadc5: jmp 0x5dadd8
  goto L_005dadd8;
L_005dadc7:;
  // 0x5dadc7: mov edx, dword ptr [eax + ecx*4 + 0x94]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x94u)));
  // 0x5dadce: mov eax, dword ptr [eax + ecx*8 + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0xd4u)));
  // 0x5dadd5: mov edx, dword ptr [eax + edx*4]
  edx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
L_005dadd8:;
  // 0x5dadd8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dadd9: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5daddc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5daddd: call 0x5daa50
  esp-=4; W32(esp,0x5dade2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005daa50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dade2: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dade8: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5dadea: mov dword ptr [ecx + 0xb8], eax
  W32((uint32_t)(ecx+0xb8u),eax);
  // 0x5dadf0: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5dadf2: mov eax, dword ptr [ecx + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xa4u)));
  // 0x5dadf8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dadfb: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dadfd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dadfe: jl 0x5dae0b
  if (((int32_t)fa<(int32_t)fb)) goto L_005dae0b;
  // 0x5dae00: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dae02: jle 0x5dae0b
  if (((fr==0||((fr>>31)&1u)))) goto L_005dae0b;
  // 0x5dae04: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dae05: mov dword ptr [ecx + 0xa4], edi
  W32((uint32_t)(ecx+0xa4u),edi);
L_005dae0b:;
  // 0x5dae0b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dae0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005daeb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5daeb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5daeb1: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5daeb5: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5daeb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5daeb9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5daebb: jle 0x5daec2
  if (((int32_t)fa<=(int32_t)fb)) goto L_005daec2;
  // 0x5daebd: mov esi, 0x10
  esi=(uint32_t)(0x10u);
L_005daec2:;
  // 0x5daec2: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5daec5: jle 0x5daecc
  if (((int32_t)fa<=(int32_t)fb)) goto L_005daecc;
  // 0x5daec7: mov edi, 0x10
  edi=(uint32_t)(0x10u);
L_005daecc:;
  // 0x5daecc: and ecx, 0xf0f0f
  { uint32_t r=ecx&0xf0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5daed2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5daed4: imul ecx, edi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5daed7: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5daeda: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5daee0: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5daee5: or ecx, 0x80000000
  { uint32_t r=ecx|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5daeeb: cmp edx, 0x400
  { uint32_t a=edx, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5daef1: jl 0x5daf01
  if (((int32_t)fa<(int32_t)fb)) goto L_005daf01;
  // 0x5daef3: mov esi, dword ptr [esi + 0x128]
  esi=(uint32_t)(R32((uint32_t)(esi+0x128u)));
  // 0x5daef9: add edx, 0xfffffc00
  { uint32_t a=edx, b=0xfffffc00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5daeff: jmp 0x5daf07
  goto L_005daf07;
L_005daf01:;
  // 0x5daf01: mov esi, dword ptr [esi + 0x124]
  esi=(uint32_t)(R32((uint32_t)(esi+0x124u)));
L_005daf07:;
  // 0x5daf07: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5daf0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5daf0c: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5daf10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5daf11: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5daf15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5daf16: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5daf1a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5daf1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5daf1c: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5daf20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5daf21: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5daf25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5daf26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5daf27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5daf28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5daf29: call 0x5ebda0
  esp-=4; W32(esp,0x5daf2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ebda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5daf2e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5daf31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5daf32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5daf33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dafa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dafa0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dafa3: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dafa9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dafaa: mov ebx, dword ptr [ecx + 0xc88]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xc88u)));
  // 0x5dafb0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dafb2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dafb3: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
L_005dafb7:;
  // 0x5dafb7: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dafba: ja 0x5dafc3
  if ((fa>fb)) goto L_005dafc3;
  // 0x5dafbc: jmp dword ptr [eax*4 + 0x5db180]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5db180u)); switch (t) { case 0x5dafe1u: goto L_005dafe1; case 0x5db002u: goto L_005db002; case 0x5db02au: goto L_005db02a; case 0x5db04du: goto L_005db04d; case 0x5db075u: goto L_005db075; case 0x5db09au: goto L_005db09a; case 0x5db0bfu: goto L_005db0bf; case 0x5db0e4u: goto L_005db0e4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005dafc3:;
  // 0x5dafc3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dafc4: lea edx, [eax + 0x21]
  edx=(uint32_t)((uint32_t)(eax+0x21u));
  // 0x5dafc7: cmp edx, 0x29
  { uint32_t a=edx, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dafca: jle 0x5dafb7
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dafb7;
  // 0x5dafcc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dafcd: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5dafd1: mov dword ptr [ecx + 0xc88], ebx
  W32((uint32_t)(ecx+0xc88u),ebx);
  // 0x5dafd7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dafdc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dafdd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dafe0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dafe1:;
  // 0x5dafe1: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5dafe5: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x5dafea: mov edx, 0xffffff00
  edx=(uint32_t)(0xffffff00u);
  // 0x5dafef: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5daff1: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5daff5: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5daffd: jmp 0x5db107
  goto L_005db107;
L_005db002:;
  // 0x5db002: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db006: mov eax, 0xfe
  eax=(uint32_t)(0xfeu);
  // 0x5db00b: mov edx, 0xffffff02
  edx=(uint32_t)(0xffffff02u);
  // 0x5db010: mov ebp, 0xde
  ebp=(uint32_t)(0xdeu);
  // 0x5db015: mov dword ptr [esp + 0xc], 0xffffff22
  W32((uint32_t)(esp+0xcu),0xffffff22u);
  // 0x5db01d: mov dword ptr [esp + 0x10], 0x2400
  W32((uint32_t)(esp+0x10u),0x2400u);
  // 0x5db025: jmp 0x5db107
  goto L_005db107;
L_005db02a:;
  // 0x5db02a: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db02e: mov eax, 0xf0
  eax=(uint32_t)(0xf0u);
  // 0x5db033: mov ebp, 0xd0
  ebp=(uint32_t)(0xd0u);
  // 0x5db038: mov dword ptr [esp + 0xc], 0xffffff30
  W32((uint32_t)(esp+0xcu),0xffffff30u);
  // 0x5db040: mov dword ptr [esp + 0x10], 0x30
  W32((uint32_t)(esp+0x10u),0x30u);
  // 0x5db048: jmp 0x5db102
  goto L_005db102;
L_005db04d:;
  // 0x5db04d: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db051: mov eax, 0xffffff80
  eax=(uint32_t)(0xffffff80u);
  // 0x5db056: mov ebp, 0xb0
  ebp=(uint32_t)(0xb0u);
  // 0x5db05b: mov edx, 0xffffff20
  edx=(uint32_t)(0xffffff20u);
  // 0x5db060: mov dword ptr [esp + 0xc], 0xffffffd0
  W32((uint32_t)(esp+0xcu),0xffffffd0u);
  // 0x5db068: mov dword ptr [esp + 0x10], 0x202000
  W32((uint32_t)(esp+0x10u),0x202000u);
  // 0x5db070: jmp 0x5db107
  goto L_005db107;
L_005db075:;
  // 0x5db075: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db079: mov eax, 0xe0
  eax=(uint32_t)(0xe0u);
  // 0x5db07e: mov ebp, 0xffffff40
  ebp=(uint32_t)(0xffffff40u);
  // 0x5db083: mov edx, 0xffffffa0
  edx=(uint32_t)(0xffffffa0u);
  // 0x5db088: mov dword ptr [esp + 0xc], 0xffffff30
  W32((uint32_t)(esp+0xcu),0xffffff30u);
  // 0x5db090: mov dword ptr [esp + 0x10], 0x202000
  W32((uint32_t)(esp+0x10u),0x202000u);
  // 0x5db098: jmp 0x5db107
  goto L_005db107;
L_005db09a:;
  // 0x5db09a: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db09e: mov edx, 0xffffff90
  edx=(uint32_t)(0xffffff90u);
  // 0x5db0a3: mov eax, 0xf0
  eax=(uint32_t)(0xf0u);
  // 0x5db0a8: mov dword ptr [esp + 0xc], 0x78
  W32((uint32_t)(esp+0xcu),0x78u);
  // 0x5db0b0: mov ebp, 0xe0
  ebp=(uint32_t)(0xe0u);
  // 0x5db0b5: mov dword ptr [esp + 0x10], 0x2020
  W32((uint32_t)(esp+0x10u),0x2020u);
  // 0x5db0bd: jmp 0x5db107
  goto L_005db107;
L_005db0bf:;
  // 0x5db0bf: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db0c3: mov edx, 0x60
  edx=(uint32_t)(0x60u);
  // 0x5db0c8: mov eax, 0xf0
  eax=(uint32_t)(0xf0u);
  // 0x5db0cd: mov dword ptr [esp + 0xc], 0x10
  W32((uint32_t)(esp+0xcu),0x10u);
  // 0x5db0d5: mov ebp, 0x68
  ebp=(uint32_t)(0x68u);
  // 0x5db0da: mov dword ptr [esp + 0x10], 0x2020
  W32((uint32_t)(esp+0x10u),0x2020u);
  // 0x5db0e2: jmp 0x5db107
  goto L_005db107;
L_005db0e4:;
  // 0x5db0e4: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5db0e8: mov eax, 0xffffff90
  eax=(uint32_t)(0xffffff90u);
  // 0x5db0ed: mov ebp, 0xffffffb8
  ebp=(uint32_t)(0xffffffb8u);
  // 0x5db0f2: mov dword ptr [esp + 0xc], 0xffffff48
  W32((uint32_t)(esp+0xcu),0xffffff48u);
  // 0x5db0fa: mov dword ptr [esp + 0x10], 0x200020
  W32((uint32_t)(esp+0x10u),0x200020u);
L_005db102:;
  // 0x5db102: mov edx, 0xffffff10
  edx=(uint32_t)(0xffffff10u);
L_005db107:;
  // 0x5db107: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db108: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5db109: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5db10e: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5db113: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5db115: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5db117: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5db11b: or byte ptr [ebx + 0x42], 0x12
  { uint32_t r=R8((uint32_t)(ebx+0x42u))|0x12u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x42u),r); }
  // 0x5db11f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5db122: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5db125: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5db128: mov word ptr [ebx + 0x10], ax
  W16((uint32_t)(ebx+0x10u),(eax&0xffffu));
  // 0x5db12c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5db130: mov word ptr [ebx + 0xc], dx
  W16((uint32_t)(ebx+0xcu),(edx&0xffffu));
  // 0x5db134: mov word ptr [ebx + 0xe], cx
  W16((uint32_t)(ebx+0xeu),(ecx&0xffffu));
  // 0x5db138: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5db13a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5db13c: mov byte ptr [ebx + 0x2e], al
  W8((uint32_t)(ebx+0x2eu),(eax&0xffu));
  // 0x5db13f: mov ax, word ptr [esp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x5db144: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5db147: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5db14a: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5db14d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5db14e: mov word ptr [ebx + 0x12], bp
  W16((uint32_t)(ebx+0x12u),(ebp&0xffffu));
  // 0x5db152: mov byte ptr [ebx + 0x2c], cl
  W8((uint32_t)(ebx+0x2cu),(ecx&0xffu));
  // 0x5db155: mov byte ptr [ebx + 0x2d], dl
  W8((uint32_t)(ebx+0x2du),(edx&0xffu));
  // 0x5db158: mov word ptr [ebx + 0x40], ax
  W16((uint32_t)(ebx+0x40u),(eax&0xffffu));
  // 0x5db15c: call 0x4dccc0
  esp-=4; W32(esp,0x5db161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db161: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5db167: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db16a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5db16b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db16c: add ebx, 0x44
  { uint32_t a=ebx, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5db16f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5db170: mov dword ptr [ecx + 0xc88], ebx
  W32((uint32_t)(ecx+0xc88u),ebx);
  // 0x5db176: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5db17b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5db17c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db17f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005db1a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5db1a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db1a2: je 0x5db1aa
  if ((fr==0)) goto L_005db1aa;
  // 0x5db1a4: mov dword ptr [eax], 0xffffffc0
  W32((uint32_t)(eax),0xffffffc0u);
L_005db1aa:;
  // 0x5db1aa: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db1ac: je 0x5db1b4
  if ((fr==0)) goto L_005db1b4;
  // 0x5db1ae: mov dword ptr [ecx], 0xfffffff0
  W32((uint32_t)(ecx),0xfffffff0u);
L_005db1b4:;
  // 0x5db1b4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db1b6: je 0x5db1be
  if ((fr==0)) goto L_005db1be;
  // 0x5db1b8: mov dword ptr [edx], 0x38
  W32((uint32_t)(edx),0x38u);
L_005db1be:;
  // 0x5db1be: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db1c0: je 0x5db1c8
  if ((fr==0)) goto L_005db1c8;
  // 0x5db1c2: mov dword ptr [esi], 0x12
  W32((uint32_t)(esi),0x12u);
L_005db1c8:;
  // 0x5db1c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005db270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5db270: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5db271: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db272: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5db273: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5db275: call 0x5eb210
  esp-=4; W32(esp,0x5db27au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db27a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5db27c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db27f: test bh, 4
  { uint32_t r=((ebx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5db282: je 0x5db292
  if ((fr==0)) goto L_005db292;
  // 0x5db284: call 0x4973a0
  esp-=4; W32(esp,0x5db289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db289: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db28b: jne 0x5db292
  if ((fa!=fb)) goto L_005db292;
  // 0x5db28d: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005db292:;
  // 0x5db292: test bh, 8
  { uint32_t r=((ebx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5db295: je 0x5db2a5
  if ((fr==0)) goto L_005db2a5;
  // 0x5db297: call 0x4973b0
  esp-=4; W32(esp,0x5db29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db29c: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db29e: jne 0x5db2a5
  if ((fa!=fb)) goto L_005db2a5;
  // 0x5db2a0: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005db2a5:;
  // 0x5db2a5: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5db2a8: je 0x5db2bc
  if ((fr==0)) goto L_005db2bc;
  // 0x5db2aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5db2ab: call 0x497420
  esp-=4; W32(esp,0x5db2b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db2b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db2b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db2b5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5db2ba: jne 0x5db2be
  if ((fr!=0)) goto L_005db2be;
L_005db2bc:;
  // 0x5db2bc: mov eax, esi
  eax=(uint32_t)(esi);
L_005db2be:;
  // 0x5db2be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db2bf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5db2c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005db320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5db320: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db323: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5db328: mov ecx, dword ptr [eax + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xa4u)));
  // 0x5db32e: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5db332: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x5db337: mov word ptr [esp + 0x16], cx
  W16((uint32_t)(esp+0x16u),(ecx&0xffffu));
  // 0x5db33c: mov word ptr [esp + 0x18], cx
  W16((uint32_t)(esp+0x18u),(ecx&0xffffu));
  // 0x5db341: mov ecx, 0x10d
  ecx=(uint32_t)(0x10du);
  // 0x5db346: mov word ptr [esp + 0x1a], cx
  W16((uint32_t)(esp+0x1au),(ecx&0xffffu));
  // 0x5db34b: mov word ptr [esp + 0x1c], cx
  W16((uint32_t)(esp+0x1cu),(ecx&0xffffu));
  // 0x5db350: mov ecx, 0x105
  ecx=(uint32_t)(0x105u);
  // 0x5db355: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5db356: mov word ptr [esp + 0x26], cx
  W16((uint32_t)(esp+0x26u),(ecx&0xffffu));
  // 0x5db35b: mov word ptr [esp + 0x28], cx
  W16((uint32_t)(esp+0x28u),(ecx&0xffffu));
  // 0x5db360: mov word ptr [esp + 0x2a], cx
  W16((uint32_t)(esp+0x2au),(ecx&0xffffu));
  // 0x5db365: mov ecx, 0x107
  ecx=(uint32_t)(0x107u);
  // 0x5db36a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5db36b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db36c: mov esi, dword ptr [eax + 0xb8]
  esi=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x5db372: mov word ptr [esp + 0x38], cx
  W16((uint32_t)(esp+0x38u),(ecx&0xffffu));
  // 0x5db377: mov word ptr [esp + 0x3c], cx
  W16((uint32_t)(esp+0x3cu),(ecx&0xffffu));
  // 0x5db37c: mov ecx, dword ptr [eax + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8cu)));
  // 0x5db382: mov edx, 0x106
  edx=(uint32_t)(0x106u);
  // 0x5db387: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5db389: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5db38b: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db38d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5db38e: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5db392: mov word ptr [esp + 0x24], 0xffff
  W16((uint32_t)(esp+0x24u),0xffffu);
  // 0x5db399: mov word ptr [esp + 0x2e], 0x102
  W16((uint32_t)(esp+0x2eu),0x102u);
  // 0x5db3a0: mov word ptr [esp + 0x30], 0x101
  W16((uint32_t)(esp+0x30u),0x101u);
  // 0x5db3a7: mov word ptr [esp + 0x38], 0x100
  W16((uint32_t)(esp+0x38u),0x100u);
  // 0x5db3ae: mov word ptr [esp + 0x3a], dx
  W16((uint32_t)(esp+0x3au),(edx&0xffffu));
  // 0x5db3b3: mov word ptr [esp + 0x3e], dx
  W16((uint32_t)(esp+0x3eu),(edx&0xffffu));
  // 0x5db3b8: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5db3bc: je 0x5db3e6
  if ((fa==fb)) goto L_005db3e6;
  // 0x5db3be: cmp dword ptr [eax + ecx*8 + 0xd0], ebx
  { uint32_t a=R32((uint32_t)(eax+ecx*8u+0xd0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db3c5: jg 0x5db3cd
  if (((int32_t)fa>(int32_t)fb)) goto L_005db3cd;
  // 0x5db3c7: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5db3cb: jmp 0x5db3e2
  goto L_005db3e2;
L_005db3cd:;
  // 0x5db3cd: mov edx, dword ptr [eax + ecx*4 + 0x94]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x94u)));
  // 0x5db3d4: mov eax, dword ptr [eax + ecx*8 + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0xd4u)));
  // 0x5db3db: mov ecx, dword ptr [eax + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x5db3de: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_005db3e2:;
  // 0x5db3e2: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005db3e6:;
  // 0x5db3e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5db3e7: call 0x5eb210
  esp-=4; W32(esp,0x5db3ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db3ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db3ef: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db3f1: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5db3f5: jle 0x5db572
  if (((int32_t)fa<=(int32_t)fb)) goto L_005db572;
  // 0x5db3fb: mov dword ptr [esp + 0x18], 0xfffffff0
  W32((uint32_t)(esp+0x18u),0xfffffff0u);
  // 0x5db403: jmp 0x5db410
  goto L_005db410;
L_005db405:;
  // 0x5db405: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5db409: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005db410:;
  // 0x5db410: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5db416: mov eax, dword ptr [edx + 0xf4]
  eax=(uint32_t)(R32((uint32_t)(edx+0xf4u)));
  // 0x5db41c: mov eax, dword ptr [eax + ebx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+ebx*4u)));
  // 0x5db41f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5db421: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db424: setle cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x5db427: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db429: jne 0x5db42e
  if ((fr!=0)) goto L_005db42e;
  // 0x5db42b: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005db42e:;
  // 0x5db42e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db430: movsx esi, word ptr [esp + eax*2 + 0x24]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+eax*2u+0x24u)));
  // 0x5db435: je 0x5db4b9
  if ((fr==0)) goto L_005db4b9;
  // 0x5db43b: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5db43e: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db441: mov edi, 0x80808
  edi=(uint32_t)(0x80808u);
  // 0x5db446: ja 0x5db4be
  if ((fa>fb)) goto L_005db4be;
  // 0x5db448: movzx ecx, byte ptr [eax + 0x5db5b0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5db5b0u)));
  // 0x5db44f: jmp dword ptr [ecx*4 + 0x5db598]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5db598u)); switch (t) { case 0x5db456u: goto L_005db456; case 0x5db467u: goto L_005db467; case 0x5db46eu: goto L_005db46e; case 0x5db475u: goto L_005db475; case 0x5db484u: goto L_005db484; case 0x5db4beu: goto L_005db4be; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005db456:;
  // 0x5db456: test byte ptr [esp + 0x20], 2
  { uint32_t r=R8((uint32_t)(esp+0x20u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5db45b: je 0x5db4be
  if ((fr==0)) goto L_005db4be;
  // 0x5db45d: mov eax, dword ptr [edx + 0xc8c]
  eax=(uint32_t)(R32((uint32_t)(edx+0xc8cu)));
  // 0x5db463: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db465: jle 0x5db4be
  if (((fr==0||((fr>>31)&1u)))) goto L_005db4be;
L_005db467:;
  // 0x5db467: mov edi, 0x80802
  edi=(uint32_t)(0x80802u);
  // 0x5db46c: jmp 0x5db4be
  goto L_005db4be;
L_005db46e:;
  // 0x5db46e: mov edi, 0x20802
  edi=(uint32_t)(0x20802u);
  // 0x5db473: jmp 0x5db4be
  goto L_005db4be;
L_005db475:;
  // 0x5db475: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5db479: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db47b: je 0x5db4be
  if ((fr==0)) goto L_005db4be;
  // 0x5db47d: mov edi, 0x20808
  edi=(uint32_t)(0x20808u);
  // 0x5db482: jmp 0x5db4be
  goto L_005db4be;
L_005db484:;
  // 0x5db484: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5db485: call 0x497420
  esp-=4; W32(esp,0x5db48au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db48a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db48d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db48f: je 0x5db496
  if ((fr==0)) goto L_005db496;
  // 0x5db491: mov edi, 0x20802
  edi=(uint32_t)(0x20802u);
L_005db496:;
  // 0x5db496: cmp ebp, 0x1f
  { uint32_t a=ebp, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db499: je 0x5db4be
  if ((fa==fb)) goto L_005db4be;
  // 0x5db49b: cmp ebp, 0x22
  { uint32_t a=ebp, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db49e: je 0x5db4be
  if ((fa==fb)) goto L_005db4be;
  // 0x5db4a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5db4a1: call 0x497420
  esp-=4; W32(esp,0x5db4a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db4a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db4a9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5db4ab: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5db4ad: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5db4af: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5db4b1: add esi, 0x106
  { uint32_t a=esi, b=0x106u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5db4b7: jmp 0x5db4be
  goto L_005db4be;
L_005db4b9:;
  // 0x5db4b9: mov edi, 0x80404
  edi=(uint32_t)(0x80404u);
L_005db4be:;
  // 0x5db4be: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5db4c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db4c4: je 0x5db4d1
  if ((fr==0)) goto L_005db4d1;
  // 0x5db4c6: cmp ebx, dword ptr [esp + 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db4ca: mov ebp, 4
  ebp=(uint32_t)(0x4u);
  // 0x5db4cf: je 0x5db4d6
  if ((fa==fb)) goto L_005db4d6;
L_005db4d1:;
  // 0x5db4d1: mov ebp, 2
  ebp=(uint32_t)(0x2u);
L_005db4d6:;
  // 0x5db4d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db4d8: je 0x5db52f
  if ((fr==0)) goto L_005db52f;
  // 0x5db4da: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5db4de: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5db4e0: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db4e2: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5db4e5: lea edx, [edx*8 + 8]
  edx=(uint32_t)((uint32_t)(edx*8u+0x8u));
  // 0x5db4ec: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db4ef: jle 0x5db4f6
  if (((int32_t)fa<=(int32_t)fb)) goto L_005db4f6;
  // 0x5db4f1: mov edx, 0x10
  edx=(uint32_t)(0x10u);
L_005db4f6:;
  // 0x5db4f6: and edi, 0xf0f0f
  { uint32_t r=edi&0xf0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5db4fc: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5db4fe: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5db500: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5db503: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5db506: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5db50b: or ecx, 0x80000000
  { uint32_t r=ecx|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5db511: cmp esi, 0x400
  { uint32_t a=esi, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db517: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5db519: jl 0x5db536
  if (((int32_t)fa<(int32_t)fb)) goto L_005db536;
  // 0x5db51b: lea edx, [esi - 0x400]
  edx=(uint32_t)((uint32_t)(esi+0xfffffc00u));
  // 0x5db521: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5db527: mov esi, dword ptr [esi + 0x128]
  esi=(uint32_t)(R32((uint32_t)(esi+0x128u)));
  // 0x5db52d: jmp 0x5db542
  goto L_005db542;
L_005db52f:;
  // 0x5db52f: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5db534: jmp 0x5db4f6
  goto L_005db4f6;
L_005db536:;
  // 0x5db536: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5db53c: mov esi, dword ptr [esi + 0x124]
  esi=(uint32_t)(R32((uint32_t)(esi+0x124u)));
L_005db542:;
  // 0x5db542: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5db546: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db548: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5db54a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5db54b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db54d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5db54e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5db54f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5db550: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x5db552: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5db553: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db554: call 0x5ebda0
  esp-=4; W32(esp,0x5db559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ebda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db559: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5db55d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db560: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5db561: add edi, 0x1c
  { uint32_t a=edi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5db564: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db566: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5db56a: jl 0x5db405
  if (((int32_t)fa<(int32_t)fb)) goto L_005db405;
  // 0x5db570: mov esi, eax
  esi=(uint32_t)(eax);
L_005db572:;
  // 0x5db572: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5db574: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5db576: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5db579: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5db57c: mov edi, 0xbcc06f
  edi=(uint32_t)(0xbcc06fu);
  // 0x5db581: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5db583: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5db585: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5db588: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x5db58a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5db58b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db58c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5db58d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5db592: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5db593: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005db750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5db750: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5db751: cmp ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db754: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5db75e: jb 0x5db7d8
  if ((fa<fb)) goto L_005db7d8;
  // 0x5db760: cmp ecx, 0x17
  { uint32_t a=ecx, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db763: ja 0x5db7d8
  if ((fa>fb)) goto L_005db7d8;
  // 0x5db765: lea eax, [ecx - 0x14]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffecu));
  // 0x5db768: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db76b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db76c: ja 0x5db7a5
  if ((fa>fb)) goto L_005db7a5;
  // 0x5db76e: jmp dword ptr [eax*4 + 0x5db7f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5db7f0u)); switch (t) { case 0x5db775u: goto L_005db775; case 0x5db781u: goto L_005db781; case 0x5db78du: goto L_005db78d; case 0x5db799u: goto L_005db799; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005db775:;
  // 0x5db775: mov eax, 0x2000
  eax=(uint32_t)(0x2000u);
  // 0x5db77a: mov esi, 0x2000000
  esi=(uint32_t)(0x2000000u);
  // 0x5db77f: jmp 0x5db7ad
  goto L_005db7ad;
L_005db781:;
  // 0x5db781: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x5db786: mov esi, 0x1000000
  esi=(uint32_t)(0x1000000u);
  // 0x5db78b: jmp 0x5db7ad
  goto L_005db7ad;
L_005db78d:;
  // 0x5db78d: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x5db792: mov esi, 0x8000000
  esi=(uint32_t)(0x8000000u);
  // 0x5db797: jmp 0x5db7ad
  goto L_005db7ad;
L_005db799:;
  // 0x5db799: mov eax, 0x4000
  eax=(uint32_t)(0x4000u);
  // 0x5db79e: mov esi, 0x4000000
  esi=(uint32_t)(0x4000000u);
  // 0x5db7a3: jmp 0x5db7ad
  goto L_005db7ad;
L_005db7a5:;
  // 0x5db7a5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5db7a9: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_005db7ad:;
  // 0x5db7ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5db7ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db7b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db7b2: call 0x5fe940
  esp-=4; W32(esp,0x5db7b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db7b7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db7ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db7bc: jne 0x5db7d0
  if ((fr!=0)) goto L_005db7d0;
  // 0x5db7be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db7bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5db7c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5db7c1: call 0x5fe940
  esp-=4; W32(esp,0x5db7c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db7c6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db7c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db7cb: jne 0x5db7d0
  if ((fr!=0)) goto L_005db7d0;
  // 0x5db7cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db7ce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5db7cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005db7d0:;
  // 0x5db7d0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5db7d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db7d6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5db7d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005db7d8:;
  // 0x5db7d8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5db7dd: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5db7df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5db7e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db7e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db7e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db7e6: call 0x5fe970
  esp-=4; W32(esp,0x5db7ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db7eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db7ee: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5db7ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005db800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5db800: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5db802: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5db804: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db806: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5db808: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5db812: call 0x5fe970
  esp-=4; W32(esp,0x5db817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db817: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5db819: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db81c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5db81e: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5db821: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5db823: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005db830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5db830: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db831: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5db833: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5db835: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5db837: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db838: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5db839: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5db843: call 0x5fe970
  esp-=4; W32(esp,0x5db848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5db848: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5db84b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db84d: je 0x5db882
  if ((fa==fb)) goto L_005db882;
  // 0x5db84f: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5db855: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5db857: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db859: je 0x5db861
  if ((fa==fb)) goto L_005db861;
  // 0x5db85b: mov eax, dword ptr [ecx + 0xc8c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xc8cu)));
L_005db861:;
  // 0x5db861: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5db863: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db865: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5db868: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5db86a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db86c: je 0x5db884
  if ((fa==fb)) goto L_005db884;
  // 0x5db86e: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5db870: je 0x5db884
  if ((fa==fb)) goto L_005db884;
  // 0x5db872: dec dword ptr [ecx + 0xc8c]
  { uint32_t a=R32((uint32_t)(ecx+0xc8cu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xc8cu),r); }
  // 0x5db878: jns 0x5db884
  if (!sf) goto L_005db884;
  // 0x5db87a: mov dword ptr [ecx + 0xc8c], esi
  W32((uint32_t)(ecx+0xc8cu),esi);
  // 0x5db880: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db881: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005db882:;
  // 0x5db882: mov eax, esi
  eax=(uint32_t)(esi);
L_005db884:;
  // 0x5db884: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5db885: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dbc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dbc30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dbc31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dbc32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dbc33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dbc34: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dbc36: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5dbc38: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dbc3a: call 0x5db750
  esp-=4; W32(esp,0x5dbc3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005db750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbc3f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5dbc41: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5dbc43: call 0x5db750
  esp-=4; W32(esp,0x5dbc48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005db750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbc48: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dbc4a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5dbc4c: call 0x5db750
  esp-=4; W32(esp,0x5dbc51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005db750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbc51: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5dbc53: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dbc55: call 0x5db750
  esp-=4; W32(esp,0x5dbc5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005db750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbc5a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dbc5e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dbc60: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dbc61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dbc63: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbc66: jl 0x5dbca7
  if (((int32_t)fa<(int32_t)fb)) goto L_005dbca7;
  // 0x5dbc68: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dbc6c: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5dbc6e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbc70: jg 0x5dbc76
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005dbc76;
  // 0x5dbc72: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbc74: jmp 0x5dbc78
  goto L_005dbc78;
L_005dbc76:;
  // 0x5dbc76: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_005dbc78:;
  // 0x5dbc78: je 0x5dbc7d
  if (zf) goto L_005dbc7d;
  // 0x5dbc7a: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005dbc7d:;
  // 0x5dbc7d: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbc7f: jl 0x5dbc85
  if (((int32_t)fa<(int32_t)fb)) goto L_005dbc85;
  // 0x5dbc81: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbc83: jmp 0x5dbc87
  goto L_005dbc87;
L_005dbc85:;
  // 0x5dbc85: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_005dbc87:;
  // 0x5dbc87: je 0x5dbc8a
  if (zf) goto L_005dbc8a;
  // 0x5dbc89: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005dbc8a:;
  // 0x5dbc8a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dbc8c: jns 0x5dbc9b
  if (!sf) goto L_005dbc9b;
  // 0x5dbc8e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dbc8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbc90: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5dbc92: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dbc96: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dbc97: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5dbc99: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dbc9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dbc9b:;
  // 0x5dbc9b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbc9d: jle 0x5dbca1
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dbca1;
  // 0x5dbc9f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005dbca1:;
  // 0x5dbca1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dbca5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_005dbca7:;
  // 0x5dbca7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dbca8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbca9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dbcaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dbcab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dbd10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dbd10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dbd11: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbd17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dbd18: mov esi, dword ptr [ecx + 0x84]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x5dbd1e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dbd20: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbd22: je 0x5dbd2f
  if ((fr==0)) goto L_005dbd2f;
  // 0x5dbd24: jle 0x5dbd7a
  if (((fr==0||((fr>>31)&1u)))) goto L_005dbd7a;
  // 0x5dbd26: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbd29: jg 0x5dbd7a
  if (((int32_t)fa>(int32_t)fb)) goto L_005dbd7a;
  // 0x5dbd2b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbd2d: je 0x5dbd7a
  if ((fr==0)) goto L_005dbd7a;
L_005dbd2f:;
  // 0x5dbd2f: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbd32: mov eax, dword ptr [ecx + esi*4 + 0x94]
  eax=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0x94u)));
  // 0x5dbd39: mov ecx, dword ptr [ecx + esi*4 + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0xa8u)));
  // 0x5dbd40: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5dbd44: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x5dbd49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dbd4a: jne 0x5dbd53
  if ((fa!=fb)) goto L_005dbd53;
  // 0x5dbd4c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5dbd50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dbd51: jmp 0x5dbd58
  goto L_005dbd58;
L_005dbd53:;
  // 0x5dbd53: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5dbd57: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_005dbd58:;
  // 0x5dbd58: mov ecx, 0x15
  ecx=(uint32_t)(0x15u);
  // 0x5dbd5d: call 0x5dbc30
  esp-=4; W32(esp,0x5dbd62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dbc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbd62: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbd65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbd67: je 0x5dbd7a
  if ((fr==0)) goto L_005dbd7a;
  // 0x5dbd69: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5dbd6d: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbd73: mov dword ptr [edx + esi*4 + 0x94], ecx
  W32((uint32_t)(edx+esi*4u+0x94u),ecx);
L_005dbd7a:;
  // 0x5dbd7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbd7b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dbd7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dbd80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dbd80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dbd81: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbd83: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbd88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dbd89: mov esi, dword ptr [eax + 0xcc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xccu)));
  // 0x5dbd8f: je 0x5dbea4
  if ((fr==0)) goto L_005dbea4;
  // 0x5dbd95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dbd96: mov ebx, dword ptr [eax + 0xc4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xc4u)));
  // 0x5dbd9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dbd9d: mov edi, dword ptr [eax + 0xbc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xbcu)));
  // 0x5dbda3: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5dbda5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dbda7: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5dbdb1: call 0x5fea10
  esp-=4; W32(esp,0x5dbdb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fea10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbdb6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbdb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbdbb: jne 0x5dbdd4
  if ((fr!=0)) goto L_005dbdd4;
  // 0x5dbdbd: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5dbdbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dbdc0: call 0x5fea10
  esp-=4; W32(esp,0x5dbdc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fea10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbdc5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbdc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbdca: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5dbdd2: je 0x5dbddc
  if ((fr==0)) goto L_005dbddc;
L_005dbdd4:;
  // 0x5dbdd4: mov dword ptr [esp + 0xc], 1
  W32((uint32_t)(esp+0xcu),0x1u);
L_005dbddc:;
  // 0x5dbddc: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5dbdde: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dbde0: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5dbdea: call 0x5fea10
  esp-=4; W32(esp,0x5dbdefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fea10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbdef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbdf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbdf4: jne 0x5dbe09
  if ((fr!=0)) goto L_005dbe09;
  // 0x5dbdf6: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5dbdf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dbdf9: call 0x5fea10
  esp-=4; W32(esp,0x5dbdfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fea10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbdfe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbe01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe03: jne 0x5dbe09
  if ((fr!=0)) goto L_005dbe09;
  // 0x5dbe05: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dbe07: jmp 0x5dbe0e
  goto L_005dbe0e;
L_005dbe09:;
  // 0x5dbe09: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_005dbe0e:;
  // 0x5dbe0e: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5dbe10: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dbe12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dbe14: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe17: jl 0x5dbe41
  if (((int32_t)fa<(int32_t)fb)) goto L_005dbe41;
  // 0x5dbe19: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe1b: jle 0x5dbe28
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dbe28;
  // 0x5dbe1d: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dbe21: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe23: je 0x5dbe28
  if ((fr==0)) goto L_005dbe28;
  // 0x5dbe25: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005dbe28:;
  // 0x5dbe28: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe2a: jge 0x5dbe31
  if (((int32_t)fa>=(int32_t)fb)) goto L_005dbe31;
  // 0x5dbe2c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe2e: je 0x5dbe31
  if ((fr==0)) goto L_005dbe31;
  // 0x5dbe30: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005dbe31:;
  // 0x5dbe31: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5dbe33: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe35: jge 0x5dbe3b
  if (((int32_t)fa>=(int32_t)fb)) goto L_005dbe3b;
  // 0x5dbe37: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5dbe39: jmp 0x5dbe41
  goto L_005dbe41;
L_005dbe3b:;
  // 0x5dbe3b: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe3d: jle 0x5dbe41
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dbe41;
  // 0x5dbe3f: mov esi, edi
  esi=(uint32_t)(edi);
L_005dbe41:;
  // 0x5dbe41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dbe44: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dbe45: jne 0x5dbe7b
  if ((fr!=0)) goto L_005dbe7b;
  // 0x5dbe47: mov eax, dword ptr [0xbcc048]
  eax=(uint32_t)(R32((uint32_t)(0xbcc048u)));
  // 0x5dbe4c: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe4f: jl 0x5dbea4
  if (((int32_t)fa<(int32_t)fb)) goto L_005dbea4;
  // 0x5dbe51: cmp eax, 0x1a
  { uint32_t a=eax, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbe54: jg 0x5dbea4
  if (((int32_t)fa>(int32_t)fb)) goto L_005dbea4;
  // 0x5dbe56: call 0x600b90
  esp-=4; W32(esp,0x5dbe5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbe5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe5d: je 0x5dbea4
  if ((fr==0)) goto L_005dbea4;
  // 0x5dbe5f: mov eax, dword ptr [0xbcc048]
  eax=(uint32_t)(R32((uint32_t)(0xbcc048u)));
  // 0x5dbe64: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dbe66: lea esi, [eax - 0xb]
  esi=(uint32_t)((uint32_t)(eax+0xfffffff5u));
  // 0x5dbe69: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dbe6b: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dbe6d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe6f: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dbe79: je 0x5dbea4
  if ((fr==0)) goto L_005dbea4;
L_005dbe7b:;
  // 0x5dbe7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbe7d: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbe83: mov dword ptr [ecx + 0xcc], esi
  W32((uint32_t)(ecx+0xccu),esi);
  // 0x5dbe89: jle 0x5dbe9a
  if (((fr==0||((fr>>31)&1u)))) goto L_005dbe9a;
  // 0x5dbe8b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dbe8d: call 0x5e99f0
  esp-=4; W32(esp,0x5dbe92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbe92: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbe95: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dbe97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbe98: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dbe99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dbe9a:;
  // 0x5dbe9a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5dbe9c: call 0x5e99f0
  esp-=4; W32(esp,0x5dbea1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbea1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dbea4:;
  // 0x5dbea4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dbea6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbea7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dbea8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dbeb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dbeb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dbeb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dbeb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dbeb3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dbeb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dbeb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dbeb7: call 0x5d97d0
  esp-=4; W32(esp,0x5dbebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbebc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dbebe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbec1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbec3: jne 0x5dbfa5
  if ((fr!=0)) goto L_005dbfa5;
  // 0x5dbec9: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5dbecb: call 0x5dbd10
  esp-=4; W32(esp,0x5dbed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dbd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbed0: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbed3: je 0x5dbee1
  if ((fa==fb)) goto L_005dbee1;
  // 0x5dbed5: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbed8: jne 0x5dbee6
  if ((fa!=fb)) goto L_005dbee6;
  // 0x5dbeda: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x5dbedf: jmp 0x5dbee6
  goto L_005dbee6;
L_005dbee1:;
  // 0x5dbee1: mov edi, 4
  edi=(uint32_t)(0x4u);
L_005dbee6:;
  // 0x5dbee6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbee8: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbeee: mov edx, dword ptr [ecx + 0x84]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x5dbef4: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5dbef8: je 0x5dbf97
  if ((fr==0)) goto L_005dbf97;
  // 0x5dbefe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf00: jne 0x5dbf97
  if ((fr!=0)) goto L_005dbf97;
  // 0x5dbf06: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5dbf0a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dbf0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dbf0d: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x5dbf12: mov ecx, 0x17
  ecx=(uint32_t)(0x17u);
  // 0x5dbf17: call 0x5dbc30
  esp-=4; W32(esp,0x5dbf1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dbc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbf1c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbf1f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf21: jne 0x5dbf63
  if ((fr!=0)) goto L_005dbf63;
  // 0x5dbf23: call 0x600b80
  esp-=4; W32(esp,0x5dbf28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbf28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf2a: jle 0x5dbf44
  if (((fr==0||((fr>>31)&1u)))) goto L_005dbf44;
  // 0x5dbf2c: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5dbf30: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dbf31: mov eax, 0xffffffff
  eax=(uint32_t)(0xffffffffu);
  // 0x5dbf36: jns 0x5dbf67
  if (!sf) goto L_005dbf67;
  // 0x5dbf38: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x5dbf3d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dbf42: jmp 0x5dbf67
  goto L_005dbf67;
L_005dbf44:;
  // 0x5dbf44: call 0x600b80
  esp-=4; W32(esp,0x5dbf49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbf49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf4b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5dbf4f: jge 0x5dbfab
  if ((!((fr>>31)&1u))) goto L_005dbfab;
  // 0x5dbf51: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dbf52: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbf55: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dbf5a: jl 0x5dbf67
  if (((int32_t)fa<(int32_t)fb)) goto L_005dbf67;
  // 0x5dbf5c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dbf5e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dbf61: jmp 0x5dbf67
  goto L_005dbf67;
L_005dbf63:;
  // 0x5dbf63: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_005dbf67:;
  // 0x5dbf67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf69: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbf6f: mov dword ptr [ecx + 0x84], esi
  W32((uint32_t)(ecx+0x84u),esi);
  // 0x5dbf75: mov edx, dword ptr [ecx + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8cu)));
  // 0x5dbf7b: mov dword ptr [ecx + 0x88], edx
  W32((uint32_t)(ecx+0x88u),edx);
  // 0x5dbf81: je 0x5dbf89
  if ((fr==0)) goto L_005dbf89;
  // 0x5dbf83: mov dword ptr [ecx + 0x8c], esi
  W32((uint32_t)(ecx+0x8cu),esi);
L_005dbf89:;
  // 0x5dbf89: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dbf8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf8d: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5dbf90: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dbf91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf93: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5dbf95: je 0x5dbfb1
  if ((fr==0)) goto L_005dbfb1;
L_005dbf97:;
  // 0x5dbf97: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbf99: je 0x5dbfa5
  if ((fr==0)) goto L_005dbfa5;
  // 0x5dbf9b: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
L_005dbfa5:;
  // 0x5dbfa5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dbfa7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dbfa8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbfa9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dbfaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dbfab:;
  // 0x5dbfab: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
L_005dbfb1:;
  // 0x5dbfb1: mov eax, dword ptr [ecx + esi*4 + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0xa8u)));
  // 0x5dbfb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbfba: jle 0x5dbf97
  if (((fr==0||((fr>>31)&1u)))) goto L_005dbf97;
  // 0x5dbfbc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dbfbe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dbfc0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dbfc2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dbfc4: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5dbfce: call 0x5fe970
  esp-=4; W32(esp,0x5dbfd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dbfd3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dbfd6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbfd8: je 0x5dbf97
  if ((fr==0)) goto L_005dbf97;
  // 0x5dbfda: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dbfdc: je 0x5dbffa
  if ((fr==0)) goto L_005dbffa;
  // 0x5dbfde: jle 0x5dbf97
  if (((fr==0||((fr>>31)&1u)))) goto L_005dbf97;
  // 0x5dbfe0: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dbfe3: jg 0x5dbf97
  if (((int32_t)fa>(int32_t)fb)) goto L_005dbf97;
  // 0x5dbfe5: mov edi, 0xa
  edi=(uint32_t)(0xau);
  // 0x5dbfea: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dbfec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dbfed: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dbff7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dbff8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dbff9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dbffa:;
  // 0x5dbffa: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dbfff: mov ecx, dword ptr [eax + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x94u)));
  // 0x5dc005: mov edx, dword ptr [eax + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(eax+0xd4u)));
  // 0x5dc00b: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5dc00e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc011: ja 0x5dc06e
  if ((fa>fb)) goto L_005dc06e;
  // 0x5dc013: jmp dword ptr [eax*4 + 0x5dc084]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5dc084u)); switch (t) { case 0x5dc01au: goto L_005dc01a; case 0x5dc02fu: goto L_005dc02f; case 0x5dc044u: goto L_005dc044; case 0x5dc059u: goto L_005dc059; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005dc01a:;
  // 0x5dc01a: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x5dc01f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc021: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc022: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dc02c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc02d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dc02e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc02f:;
  // 0x5dc02f: mov edi, 6
  edi=(uint32_t)(0x6u);
  // 0x5dc034: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc036: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc037: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dc041: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc042: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dc043: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc044:;
  // 0x5dc044: mov edi, 7
  edi=(uint32_t)(0x7u);
  // 0x5dc049: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc04b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc04c: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dc056: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc057: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dc058: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc059:;
  // 0x5dc059: mov edi, 9
  edi=(uint32_t)(0x9u);
  // 0x5dc05e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc060: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc061: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dc06b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc06c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dc06d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc06e:;
  // 0x5dc06e: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x5dc073: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc075: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc076: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
  // 0x5dc080: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc081: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dc082: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dc0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc0a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc0a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dc0a2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dc0a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dc0a7: call 0x496f90
  esp-=4; W32(esp,0x5dc0acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc0ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc0af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc0b1: je 0x5dc0ba
  if ((fr==0)) goto L_005dc0ba;
  // 0x5dc0b3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dc0b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc0b6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dc0b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc0b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc0ba:;
  // 0x5dc0ba: lea eax, [edi - 0x2c]
  eax=(uint32_t)((uint32_t)(edi+0xffffffd4u));
  // 0x5dc0bd: cmp eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc0c0: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5dc0c5: ja 0x5dc0ec
  if ((fa>fb)) goto L_005dc0ec;
  // 0x5dc0c7: movzx eax, byte ptr [eax + 0x5dc100]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5dc100u)));
  // 0x5dc0ce: jmp dword ptr [eax*4 + 0x5dc0f4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5dc0f4u)); switch (t) { case 0x5dc0d5u: goto L_005dc0d5; case 0x5dc0d9u: goto L_005dc0d9; case 0x5dc0ecu: goto L_005dc0ec; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005dc0d5:;
  // 0x5dc0d5: push 0x71
  { uint32_t v=0x71u; esp-=4; W32(esp,v); }
  // 0x5dc0d7: jmp 0x5dc0db
  goto L_005dc0db;
L_005dc0d9:;
  // 0x5dc0d9: push 0x74
  { uint32_t v=0x74u; esp-=4; W32(esp,v); }
L_005dc0db:;
  // 0x5dc0db: call 0x5dc0a0
  esp-=4; W32(esp,0x5dc0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dc0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc0e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc0e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc0e5: jne 0x5dc0ec
  if ((fr!=0)) goto L_005dc0ec;
  // 0x5dc0e7: mov esi, 2
  esi=(uint32_t)(0x2u);
L_005dc0ec:;
  // 0x5dc0ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc0ed: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dc0ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc0f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dc150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc150: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dc151: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dc153: cmp esi, 0x15
  { uint32_t a=esi, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc156: je 0x5dc1ee
  if ((fa==fb)) goto L_005dc1ee;
  // 0x5dc15c: cmp esi, 0x70
  { uint32_t a=esi, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc15f: je 0x5dc1d9
  if ((fa==fb)) goto L_005dc1d9;
  // 0x5dc161: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc162: call 0x5dc0a0
  esp-=4; W32(esp,0x5dc167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dc0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc167: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc16a: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dc16c: je 0x5dc1a6
  if ((fa==fb)) goto L_005dc1a6;
  // 0x5dc16e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc16f: je 0x5dc191
  if (zf) goto L_005dc191;
  // 0x5dc171: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc172: jne 0x5dc18d
  if (!zf) goto L_005dc18d;
  // 0x5dc174: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc175: call 0x5eba50
  esp-=4; W32(esp,0x5dc17au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc17a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc17d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc17f: jl 0x5dc18d
  if ((((fr>>31)&1u))) goto L_005dc18d;
L_005dc181:;
  // 0x5dc181: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc187: mov dword ptr [edx + 0x11c], eax
  W32((uint32_t)(edx+0x11cu),eax);
L_005dc18d:;
  // 0x5dc18d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc18f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc190: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc191:;
  // 0x5dc191: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc197: mov eax, 0x111
  eax=(uint32_t)(0x111u);
  // 0x5dc19c: mov dword ptr [edx + 0x11c], eax
  W32((uint32_t)(edx+0x11cu),eax);
  // 0x5dc1a2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc1a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc1a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc1a6:;
  // 0x5dc1a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc1a7: call 0x5eb890
  esp-=4; W32(esp,0x5dc1acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc1ac: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dc1ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc1b1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc1b3: jne 0x5dc18d
  if ((fr!=0)) goto L_005dc18d;
  // 0x5dc1b5: cmp esi, 0x35
  { uint32_t a=esi, b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc1b8: je 0x5dc181
  if ((fa==fb)) goto L_005dc181;
  // 0x5dc1ba: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc1c0: cmp esi, 0x71
  { uint32_t a=esi, b=0x71u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc1c3: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5dc1c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc1c7: and eax, 0x111
  { uint32_t r=eax&0x111u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc1cc: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dc1cf: mov dword ptr [edx + 0x11c], eax
  W32((uint32_t)(edx+0x11cu),eax);
  // 0x5dc1d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc1d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc1d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc1d9:;
  // 0x5dc1d9: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc1df: mov eax, 0x112
  eax=(uint32_t)(0x112u);
  // 0x5dc1e4: mov dword ptr [edx + 0x11c], eax
  W32((uint32_t)(edx+0x11cu),eax);
  // 0x5dc1ea: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dc1ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc1ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dc1ee:;
  // 0x5dc1ee: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5dc1f0: call 0x5eb210
  esp-=4; W32(esp,0x5dc1f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc1f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc1f8: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dc1fb: je 0x5dc20a
  if ((fr==0)) goto L_005dc20a;
  // 0x5dc1fd: mov eax, dword ptr [0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x5dc202: shr eax, 0x15
  { uint32_t n=0x15u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dc205: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc208: jmp 0x5dc21d
  goto L_005dc21d;
L_005dc20a:;
  // 0x5dc20a: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5dc20c: call 0x496a80
  esp-=4; W32(esp,0x5dc211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc211: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dc213: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc216: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc218: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5dc21b: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005dc21d:;
  // 0x5dc21d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc21f: je 0x5dc18d
  if ((fr==0)) goto L_005dc18d;
  // 0x5dc225: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dc22a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dc22b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dc240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc240: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc243: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc249: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dc24a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc24b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc24c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dc24e: mov eax, dword ptr [ecx + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8cu)));
  // 0x5dc254: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dc256: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc258: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5dc25c: je 0x5dc286
  if ((fa==fb)) goto L_005dc286;
  // 0x5dc25e: cmp dword ptr [ecx + eax*8 + 0xd0], ebp
  { uint32_t a=R32((uint32_t)(ecx+eax*8u+0xd0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc265: jg 0x5dc26d
  if (((int32_t)fa>(int32_t)fb)) goto L_005dc26d;
  // 0x5dc267: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5dc26b: jmp 0x5dc282
  goto L_005dc282;
L_005dc26d:;
  // 0x5dc26d: mov edx, dword ptr [ecx + eax*4 + 0x94]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x94u)));
  // 0x5dc274: mov eax, dword ptr [ecx + eax*8 + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*8u+0xd4u)));
  // 0x5dc27b: mov ecx, dword ptr [eax + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x5dc27e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_005dc282:;
  // 0x5dc282: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005dc286:;
  // 0x5dc286: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5dc28a: call 0x5d9a50
  esp-=4; W32(esp,0x5dc28fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d9a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc28f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc292: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5dc296: jne 0x5dc647
  if ((fa!=fb)) goto L_005dc647;
  // 0x5dc29c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dc29d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dc29f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc2a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc2a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc2a4: mov dword ptr [0xbcc050], eax
  W32((uint32_t)(0xbcc050u),eax);
  // 0x5dc2a9: call 0x5fe970
  esp-=4; W32(esp,0x5dc2aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc2ae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc2b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc2b3: je 0x5dc2c2
  if ((fr==0)) goto L_005dc2c2;
  // 0x5dc2b5: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5dc2bd: jmp 0x5dc638
  goto L_005dc638;
L_005dc2c2:;
  // 0x5dc2c2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc2c4: jne 0x5dc380
  if ((fr!=0)) goto L_005dc380;
  // 0x5dc2ca: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc2cc: jne 0x5dc380
  if ((fr!=0)) goto L_005dc380;
  // 0x5dc2d2: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc2d7: mov edx, dword ptr [eax + 0xa4]
  edx=(uint32_t)(R32((uint32_t)(eax+0xa4u)));
  // 0x5dc2dd: mov eax, dword ptr [eax + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x5dc2e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc2e4: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5dc2e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc2e9: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x5dc2ee: mov ecx, 0x17
  ecx=(uint32_t)(0x17u);
  // 0x5dc2f3: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5dc2f7: call 0x5dbc30
  esp-=4; W32(esp,0x5dc2fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dbc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc2fc: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc302: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc305: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc307: je 0x5dc313
  if ((fr==0)) goto L_005dc313;
  // 0x5dc309: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dc30d: mov dword ptr [ecx + 0xa4], edx
  W32((uint32_t)(ecx+0xa4u),edx);
L_005dc313:;
  // 0x5dc313: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc315: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5dc317: jne 0x5dc369
  if ((fr!=0)) goto L_005dc369;
  // 0x5dc319: mov edi, dword ptr [ecx + 0xb8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x5dc31f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc321: je 0x5dc386
  if ((fr==0)) goto L_005dc386;
  // 0x5dc323: mov esi, dword ptr [ecx + 0xa4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xa4u)));
  // 0x5dc329: lea ebp, [ecx + 0xa4]
  ebp=(uint32_t)((uint32_t)(ecx+0xa4u));
  // 0x5dc32f: call 0x600b80
  esp-=4; W32(esp,0x5dc334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc334: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc336: jle 0x5dc34a
  if (((fr==0||((fr>>31)&1u)))) goto L_005dc34a;
  // 0x5dc338: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dc339: mov ebx, 0xffffffff
  ebx=(uint32_t)(0xffffffffu);
  // 0x5dc33e: jns 0x5dc362
  if (!sf) goto L_005dc362;
  // 0x5dc340: lea esi, [edi - 1]
  esi=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5dc343: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5dc348: jmp 0x5dc362
  goto L_005dc362;
L_005dc34a:;
  // 0x5dc34a: call 0x600b80
  esp-=4; W32(esp,0x5dc34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc34f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc351: jge 0x5dc362
  if ((!((fr>>31)&1u))) goto L_005dc362;
  // 0x5dc353: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dc354: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc356: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5dc35b: jl 0x5dc362
  if (((int32_t)fa<(int32_t)fb)) goto L_005dc362;
  // 0x5dc35d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dc35f: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005dc362:;
  // 0x5dc362: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc364: mov dword ptr [ebp], esi
  W32((uint32_t)(ebp),esi);
  // 0x5dc367: je 0x5dc37c
  if ((fr==0)) goto L_005dc37c;
L_005dc369:;
  // 0x5dc369: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc36b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc36d: setle al
  eax=(eax&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5dc370: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dc373: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5dc377: jmp 0x5dc638
  goto L_005dc638;
L_005dc37c:;
  // 0x5dc37c: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005dc380:;
  // 0x5dc380: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
L_005dc386:;
  // 0x5dc386: mov eax, dword ptr [ecx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x5dc38c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc38e: jle 0x5dc642
  if (((fr==0||((fr>>31)&1u)))) goto L_005dc642;
  // 0x5dc394: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dc396: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dc398: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc39a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc39c: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5dc3a6: call 0x5fe970
  esp-=4; W32(esp,0x5dc3abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc3ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc3ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc3b0: jne 0x5dc3bf
  if ((fr!=0)) goto L_005dc3bf;
  // 0x5dc3b2: mov al, byte ptr [0xbcc04d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc04du)))&0xffu);
  // 0x5dc3b7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dc3b9: je 0x5dc642
  if ((fr==0)) goto L_005dc642;
L_005dc3bf:;
  // 0x5dc3bf: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc3c4: mov ecx, dword ptr [eax + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xa4u)));
  // 0x5dc3ca: mov edx, dword ptr [eax + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(eax+0xf4u)));
  // 0x5dc3d0: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5dc3d3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc3d4: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc3d7: ja 0x5dc642
  if ((fa>fb)) goto L_005dc642;
  // 0x5dc3dd: movzx eax, byte ptr [eax + 0x5dc694]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5dc694u)));
  // 0x5dc3e4: jmp dword ptr [eax*4 + 0x5dc650]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5dc650u)); switch (t) { case 0x5dc3ebu: goto L_005dc3eb; case 0x5dc401u: goto L_005dc401; case 0x5dc44cu: goto L_005dc44c; case 0x5dc468u: goto L_005dc468; case 0x5dc484u: goto L_005dc484; case 0x5dc4a6u: goto L_005dc4a6; case 0x5dc56eu: goto L_005dc56e; case 0x5dc57bu: goto L_005dc57b; case 0x5dc588u: goto L_005dc588; case 0x5dc595u: goto L_005dc595; case 0x5dc5abu: goto L_005dc5ab; case 0x5dc5beu: goto L_005dc5be; case 0x5dc5d2u: goto L_005dc5d2; case 0x5dc5e5u: goto L_005dc5e5; case 0x5dc626u: goto L_005dc626; case 0x5dc630u: goto L_005dc630; case 0x5dc642u: goto L_005dc642; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005dc3eb:;
  // 0x5dc3eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc3ec: call 0x497500
  esp-=4; W32(esp,0x5dc3f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc3f1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc3f4: mov dword ptr [esp + 0x10], 4
  W32((uint32_t)(esp+0x10u),0x4u);
  // 0x5dc3fc: jmp 0x5dc638
  goto L_005dc638;
L_005dc401:;
  // 0x5dc401: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5dc403: call 0x5da9b0
  esp-=4; W32(esp,0x5dc408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc408: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dc40a: call 0x5dc150
  esp-=4; W32(esp,0x5dc40fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dc150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc40f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc411: je 0x5dc626
  if ((fr==0)) goto L_005dc626;
  // 0x5dc417: cmp esi, 0x70
  { uint32_t a=esi, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc41a: jl 0x5dc436
  if (((int32_t)fa<(int32_t)fb)) goto L_005dc436;
  // 0x5dc41c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dc41e: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dc421: lea eax, [ecx*4 + 0x712ca80]
  eax=(uint32_t)((uint32_t)(ecx*4u+0x712ca80u));
  // 0x5dc428: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dc42a: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dc42d: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5dc432: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dc434: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_005dc436:;
  // 0x5dc436: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc437: call 0x4b7100
  esp-=4; W32(esp,0x5dc43cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc43c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc43f: mov dword ptr [esp + 0x10], 5
  W32((uint32_t)(esp+0x10u),0x5u);
  // 0x5dc447: jmp 0x5dc638
  goto L_005dc638;
L_005dc44c:;
  // 0x5dc44c: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5dc44e: call 0x5da8e0
  esp-=4; W32(esp,0x5dc453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc453: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc455: je 0x5dc642
  if ((fr==0)) goto L_005dc642;
  // 0x5dc45b: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x5dc463: jmp 0x5dc638
  goto L_005dc638;
L_005dc468:;
  // 0x5dc468: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5dc46a: call 0x5da940
  esp-=4; W32(esp,0x5dc46fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005da940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc46f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc471: je 0x5dc642
  if ((fr==0)) goto L_005dc642;
  // 0x5dc477: mov dword ptr [esp + 0x10], 7
  W32((uint32_t)(esp+0x10u),0x7u);
  // 0x5dc47f: jmp 0x5dc638
  goto L_005dc638;
L_005dc484:;
  // 0x5dc484: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc485: call 0x497420
  esp-=4; W32(esp,0x5dc48au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc48a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc48c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dc48e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc48f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc490: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc491: call 0x497ad0
  esp-=4; W32(esp,0x5dc496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc496: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc499: mov dword ptr [esp + 0x10], 8
  W32((uint32_t)(esp+0x10u),0x8u);
  // 0x5dc4a1: jmp 0x5dc638
  goto L_005dc638;
L_005dc4a6:;
  // 0x5dc4a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5dc4aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc4ac: je 0x5dc561
  if ((fr==0)) goto L_005dc561;
  // 0x5dc4b2: call 0x600b90
  esp-=4; W32(esp,0x5dc4b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc4b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc4b9: je 0x5dc561
  if ((fr==0)) goto L_005dc561;
  // 0x5dc4bf: call 0x600bc0
  esp-=4; W32(esp,0x5dc4c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc4c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc4c6: je 0x5dc642
  if ((fr==0)) goto L_005dc642;
  // 0x5dc4cc: mov eax, dword ptr [0xbcc048]
  eax=(uint32_t)(R32((uint32_t)(0xbcc048u)));
  // 0x5dc4d1: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc4d4: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc4da: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc4dd: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc4e3: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc4e6: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc4ec: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc4ef: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc4f5: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc4f8: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc4fe: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc501: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc507: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc50a: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc510: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc513: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc519: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc51c: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc522: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc525: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc52b: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc52e: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc534: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc537: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc53d: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc540: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc546: cmp eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc549: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc54f: cmp eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc552: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
  // 0x5dc558: cmp eax, 0x1a
  { uint32_t a=eax, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc55b: je 0x5dc642
  if ((fa==fb)) goto L_005dc642;
L_005dc561:;
  // 0x5dc561: mov dword ptr [esp + 0x10], 9
  W32((uint32_t)(esp+0x10u),0x9u);
  // 0x5dc569: jmp 0x5dc638
  goto L_005dc638;
L_005dc56e:;
  // 0x5dc56e: mov dword ptr [esp + 0x10], 0xa
  W32((uint32_t)(esp+0x10u),0xau);
  // 0x5dc576: jmp 0x5dc638
  goto L_005dc638;
L_005dc57b:;
  // 0x5dc57b: mov dword ptr [esp + 0x10], 0xb
  W32((uint32_t)(esp+0x10u),0xbu);
  // 0x5dc583: jmp 0x5dc638
  goto L_005dc638;
L_005dc588:;
  // 0x5dc588: mov dword ptr [esp + 0x10], 0xc
  W32((uint32_t)(esp+0x10u),0xcu);
  // 0x5dc590: jmp 0x5dc638
  goto L_005dc638;
L_005dc595:;
  // 0x5dc595: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc596: call 0x497860
  esp-=4; W32(esp,0x5dc59bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc59b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc59e: mov dword ptr [esp + 0x10], 0xd
  W32((uint32_t)(esp+0x10u),0xdu);
  // 0x5dc5a6: jmp 0x5dc638
  goto L_005dc638;
L_005dc5ab:;
  // 0x5dc5ab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc5ac: call 0x497a70
  esp-=4; W32(esp,0x5dc5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc5b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc5b4: mov dword ptr [esp + 0x10], 0xe
  W32((uint32_t)(esp+0x10u),0xeu);
  // 0x5dc5bc: jmp 0x5dc638
  goto L_005dc638;
L_005dc5be:;
  // 0x5dc5be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc5c0: call 0x497a70
  esp-=4; W32(esp,0x5dc5c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc5c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc5c8: mov dword ptr [esp + 0x10], 0xf
  W32((uint32_t)(esp+0x10u),0xfu);
  // 0x5dc5d0: jmp 0x5dc638
  goto L_005dc638;
L_005dc5d2:;
  // 0x5dc5d2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc5d3: call 0x4973c0
  esp-=4; W32(esp,0x5dc5d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc5d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc5db: mov dword ptr [esp + 0x10], 0x10
  W32((uint32_t)(esp+0x10u),0x10u);
  // 0x5dc5e3: jmp 0x5dc638
  goto L_005dc638;
L_005dc5e5:;
  // 0x5dc5e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc5e6: call 0x5eb210
  esp-=4; W32(esp,0x5dc5ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc5eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc5ee: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dc5f1: je 0x5dc612
  if ((fr==0)) goto L_005dc612;
  // 0x5dc5f3: call 0x4973b0
  esp-=4; W32(esp,0x5dc5f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc5f8: cmp eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc5fb: jne 0x5dc612
  if ((fa!=fb)) goto L_005dc612;
  // 0x5dc5fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc5ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc600: call 0x497ad0
  esp-=4; W32(esp,0x5dc605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc605: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc608: mov dword ptr [esp + 0x10], 0x11
  W32((uint32_t)(esp+0x10u),0x11u);
  // 0x5dc610: jmp 0x5dc638
  goto L_005dc638;
L_005dc612:;
  // 0x5dc612: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc614: call 0x4973c0
  esp-=4; W32(esp,0x5dc619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dc619: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc61c: mov dword ptr [esp + 0x10], 0x11
  W32((uint32_t)(esp+0x10u),0x11u);
  // 0x5dc624: jmp 0x5dc638
  goto L_005dc638;
L_005dc626:;
  // 0x5dc626: mov dword ptr [esp + 0x10], 0x12
  W32((uint32_t)(esp+0x10u),0x12u);
  // 0x5dc62e: jmp 0x5dc638
  goto L_005dc638;
L_005dc630:;
  // 0x5dc630: mov dword ptr [esp + 0x10], 0x13
  W32((uint32_t)(esp+0x10u),0x13u);
L_005dc638:;
  // 0x5dc638: mov dword ptr [0xbcc048], 0
  W32((uint32_t)(0xbcc048u),0x0u);
L_005dc642:;
  // 0x5dc642: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dc646: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005dc647:;
  // 0x5dc647: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc648: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dc649: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dc64a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc64d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dc6c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc6c0: mov dword ptr [0xbcc074], 0
  W32((uint32_t)(0xbcc074u),0x0u);
  // 0x5dc6ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dc6d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc6d0: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc6d6: fld dword ptr [ecx + 0x104]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x104u))));
  // 0x5dc6dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc6dd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dc6e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dc6e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dc6e8: jnp 0x5dc7e7
  if (!pf) goto L_005dc7e7;
  // 0x5dc6ee: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5dc6f3: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5dc6f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc6f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dc6fb: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dc701: call 0x5fe940
  esp-=4; W32(esp,0x5dc706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc706: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc709: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc70b: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc711: push 0x2000000
  { uint32_t v=0x2000000u; esp-=4; W32(esp,v); }
  // 0x5dc716: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc717: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc718: call 0x5fe940
  esp-=4; W32(esp,0x5dc71du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc71d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc720: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc722: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc728: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5dc72d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc72e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc72f: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dc735: call 0x5fe940
  esp-=4; W32(esp,0x5dc73au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc73a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc73d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc73f: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc745: push 0x1000000
  { uint32_t v=0x1000000u; esp-=4; W32(esp,v); }
  // 0x5dc74a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc74b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc74c: call 0x5fe940
  esp-=4; W32(esp,0x5dc751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc751: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc754: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc756: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc75c: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x5dc761: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc762: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc763: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dc769: call 0x5fe940
  esp-=4; W32(esp,0x5dc76eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc76e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc771: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc773: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc775: push 0x4000000
  { uint32_t v=0x4000000u; esp-=4; W32(esp,v); }
  // 0x5dc77a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc77b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc77c: call 0x5fe940
  esp-=4; W32(esp,0x5dc781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc781: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc784: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc786: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc788: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x5dc78d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc78e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc78f: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dc795: call 0x5fe940
  esp-=4; W32(esp,0x5dc79au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc79a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc79d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc79f: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc7a1: push 0x8000000
  { uint32_t v=0x8000000u; esp-=4; W32(esp,v); }
  // 0x5dc7a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc7a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc7a8: call 0x5fe940
  esp-=4; W32(esp,0x5dc7adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc7ad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc7b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc7b2: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc7b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc7b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc7b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc7b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc7b8: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dc7be: call 0x5fe970
  esp-=4; W32(esp,0x5dc7c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc7c3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc7c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc7c8: jne 0x5dc7e1
  if ((fr!=0)) goto L_005dc7e1;
  // 0x5dc7ca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dc7cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc7cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc7ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc7cf: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dc7d5: call 0x5fe970
  esp-=4; W32(esp,0x5dc7dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dc7da: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc7dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc7df: je 0x5dc805
  if ((fr==0)) goto L_005dc805;
L_005dc7e1:;
  // 0x5dc7e1: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
L_005dc7e7:;
  // 0x5dc7e7: mov dword ptr [ecx + 0x118], 0
  W32((uint32_t)(ecx+0x118u),0x0u);
  // 0x5dc7f1: mov dword ptr [ecx + 0x11c], 0x115
  W32((uint32_t)(ecx+0x11cu),0x115u);
  // 0x5dc7fb: mov dword ptr [ecx + 0x104], 0
  W32((uint32_t)(ecx+0x104u),0x0u);
L_005dc805:;
  // 0x5dc805: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc806: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
