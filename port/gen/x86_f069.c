#include "x86rt.h"
#include "x86_funcs.h"

void F_004cd740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd740: mov dx, word ptr [esp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4cd745: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd746: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd748: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd749: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004cd750:;
  // 0x4cd750: mov ecx, dword ptr [eax*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x4cd757: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd759: je 0x4cd772
  if ((fr==0)) goto L_004cd772;
  // 0x4cd75b: movzx esi, word ptr [ecx + 4]
  esi=(uint32_t)(R16((uint32_t)(ecx+0x4u)));
  // 0x4cd75f: movsx edi, dx
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x4cd762: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd764: jne 0x4cd76c
  if ((fa!=fb)) goto L_004cd76c;
  // 0x4cd766: cmp byte ptr [ecx + 0x20], 1
  { uint32_t a=R8((uint32_t)(ecx+0x20u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd76a: je 0x4cd775
  if ((fa==fb)) goto L_004cd775;
L_004cd76c:;
  // 0x4cd76c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd76d: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd770: jl 0x4cd750
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd750;
L_004cd772:;
  // 0x4cd772: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004cd775:;
  // 0x4cd775: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd776: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd780: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd781: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cd782: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd783: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cd787: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cd789: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd78b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd78c: jle 0x4cd7c0
  if (((fr==0||((fr>>31)&1u)))) goto L_004cd7c0;
  // 0x4cd78e: mov di, word ptr [esp + 0x14]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4cd793: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4cd798: jmp 0x4cd7a0
  goto L_004cd7a0;
L_004cd7a0:;
  // 0x4cd7a0: mov ecx, dword ptr [edx*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712dfacu)));
  // 0x4cd7a7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd7a9: je 0x4cd7c0
  if ((fr==0)) goto L_004cd7c0;
  // 0x4cd7ab: movzx ebx, word ptr [ecx + 4]
  ebx=(uint32_t)(R16((uint32_t)(ecx+0x4u)));
  // 0x4cd7af: movsx ebp, di
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4cd7b2: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd7b4: jne 0x4cd7bb
  if ((fa!=fb)) goto L_004cd7bb;
  // 0x4cd7b6: cmp byte ptr [ecx + 9], al
  { uint32_t a=R8((uint32_t)(ecx+0x9u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd7b9: je 0x4cd7c2
  if ((fa==fb)) goto L_004cd7c2;
L_004cd7bb:;
  // 0x4cd7bb: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cd7bc: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd7be: jl 0x4cd7a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd7a0;
L_004cd7c0:;
  // 0x4cd7c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004cd7c2:;
  // 0x4cd7c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd7c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd7c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cd7c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cd7c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd830: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cd834: mov al, byte ptr [ecx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8u)))&0xffu);
  // 0x4cd837: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cd839: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd83b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd83c: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cd840: jbe 0x4cd888
  if ((fr==0)) goto L_004cd888;
  // 0x4cd842: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd843: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd845: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd846: jmp 0x4cd850
  goto L_004cd850;
L_004cd850:;
  // 0x4cd850: mov edi, dword ptr [ecx + 0xac]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xacu)));
  // 0x4cd856: mov di, word ptr [edi + eax + 0x70]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+eax+0x70u)))&0xffffu);
  // 0x4cd85b: mov ebx, dword ptr [esi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cd861: mov word ptr [ebx + eax + 0x70], di
  W16((uint32_t)(ebx+eax+0x70u),(edi&0xffffu));
  // 0x4cd866: mov edi, dword ptr [ecx + 0xac]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xacu)));
  // 0x4cd86c: mov edi, dword ptr [edi + eax + 0x64]
  edi=(uint32_t)(R32((uint32_t)(edi+eax+0x64u)));
  // 0x4cd870: mov ebx, dword ptr [esi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cd876: mov dword ptr [ebx + eax + 0x64], edi
  W32((uint32_t)(ebx+eax+0x64u),edi);
  // 0x4cd87a: movzx edi, byte ptr [ecx + 8]
  edi=(uint32_t)(R8((uint32_t)(ecx+0x8u)));
  // 0x4cd87e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cd87f: add eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd882: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd884: jl 0x4cd850
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd850;
  // 0x4cd886: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd887: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cd888:;
  // 0x4cd888: mov eax, dword ptr [0xbaca68]
  eax=(uint32_t)(R32((uint32_t)(0xbaca68u)));
  // 0x4cd88d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd88f: je 0x4cd8af
  if ((fr==0)) goto L_004cd8af;
  // 0x4cd891: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cd897: mov ecx, dword ptr [0xbaca6c]
  ecx=(uint32_t)(R32((uint32_t)(0xbaca6cu)));
  // 0x4cd89d: cmp ecx, dword ptr [eax + 0x64]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd8a0: je 0x4cd8af
  if ((fa==fb)) goto L_004cd8af;
  // 0x4cd8a2: push 0x69273c
  { uint32_t v=0x69273cu; esp-=4; W32(esp,v); }
  // 0x4cd8a7: call 0x41b6a0
  esp-=4; W32(esp,0x4cd8acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cd8ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cd8af:;
  // 0x4cd8af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd8b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd8c0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd8c3: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cd8c7: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4cd8c9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cd8cb: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4cd8cf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cd8d2: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4cd8d6: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cd8d9: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cd8dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd8dd: mov si, word ptr [esp + 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4cd8e2: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cd8e5: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4cd8e9: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4cd8ed: lea eax, [edx + 0x10]
  eax=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x4cd8f0: je 0x4cd953
  if ((fr==0)) goto L_004cd953;
  // 0x4cd8f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd8f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_004cd8f4:;
  // 0x4cd8f4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cd8f6: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cd8f8: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x4cd8fc: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cd8ff: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4cd903: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cd906: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cd909: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4cd90d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cd911: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4cd914: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd917: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cd91a: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4cd91e: je 0x4cd94d
  if ((fr==0)) goto L_004cd94d;
L_004cd920:;
  // 0x4cd920: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4cd922: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4cd924: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x4cd928: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4cd92b: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4cd92f: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4cd932: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cd935: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4cd939: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cd93d: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cd940: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cd943: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd945: dec cx
  { uint32_t a=(ecx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cd947: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x4cd94b: jne 0x4cd920
  if (!zf) goto L_004cd920;
L_004cd94d:;
  // 0x4cd94d: dec si
  { uint32_t a=(esi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cd94f: jne 0x4cd8f4
  if (!zf) goto L_004cd8f4;
  // 0x4cd951: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd952: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cd953:;
  // 0x4cd953: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd955: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cd958: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd959: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd95c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd960: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd963: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4cd967: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4cd96b: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4cd971: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cd975: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x4cd97b: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4cd97d: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cd97f: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4cd983: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cd986: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd987: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4cd98b: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cd98e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cd991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd992: mov di, word ptr [esp + 0xc]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4cd997: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4cd99b: movsx ecx, di
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4cd99e: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd9a1: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cd9a4: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4cd9a8: lea esi, [ecx + 1]
  esi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x4cd9ab: je 0x4cda16
  if ((fr==0)) goto L_004cda16;
  // 0x4cd9ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd9ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cd9af: nop 
L_004cd9b0:;
  // 0x4cd9b0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4cd9b2: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cd9b4: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4cd9b8: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cd9bb: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4cd9bf: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cd9c2: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cd9c5: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4cd9c9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cd9cd: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4cd9d0: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4cd9d4: movsx ebx, dx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x4cd9d7: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd9da: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cd9dd: lea ecx, [ecx + ebx*2 + 3]
  ecx=(uint32_t)((uint32_t)(ecx+ebx*2u+0x3u));
  // 0x4cd9e1: je 0x4cda10
  if ((fr==0)) goto L_004cda10;
L_004cd9e3:;
  // 0x4cd9e3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cd9e5: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4cd9e7: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x4cd9eb: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4cd9ee: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x4cd9f2: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4cd9f5: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4cd9f8: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x4cd9fc: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cda00: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4cda03: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4cda06: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cda08: dec dx
  { uint32_t a=(edx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cda0a: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x4cda0e: jne 0x4cd9e3
  if (!zf) goto L_004cd9e3;
L_004cda10:;
  // 0x4cda10: dec di
  { uint32_t a=(edi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cda12: jne 0x4cd9b0
  if (!zf) goto L_004cd9b0;
  // 0x4cda14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cda15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cda16:;
  // 0x4cda16: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4cda1a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4cda1d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4cda1f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cda23: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4cda26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cda27: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4cda29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cda2a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cda2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cda30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cda30: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cda33: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cda37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cda38: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4cda3a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cda3c: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x4cda40: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cda43: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x4cda47: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cda4a: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cda4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cda4e: mov di, word ptr [esp + 0xc]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4cda53: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cda55: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cda58: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cda5b: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4cda5f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4cda63: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4cda68: je 0x4cdada
  if ((fr==0)) goto L_004cdada;
  // 0x4cda6a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cda6b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cda6c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004cda70:;
  // 0x4cda70: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4cda72: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cda74: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4cda78: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cda7b: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4cda7f: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cda82: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cda85: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4cda89: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cda8d: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4cda90: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cda93: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cda96: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cda99: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4cda9d: je 0x4cdad0
  if ((fr==0)) goto L_004cdad0;
  // 0x4cda9f: nop 
L_004cdaa0:;
  // 0x4cdaa0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cdaa2: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4cdaa4: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x4cdaa8: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4cdaab: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x4cdaaf: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4cdab2: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4cdab5: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x4cdab9: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cdabd: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4cdac0: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4cdac3: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cdac5: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdac8: dec dx
  { uint32_t a=(edx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cdaca: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x4cdace: jne 0x4cdaa0
  if (!zf) goto L_004cdaa0;
L_004cdad0:;
  // 0x4cdad0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cdad1: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cdad4: dec di
  { uint32_t a=(edi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cdad6: jne 0x4cda70
  if (!zf) goto L_004cda70;
  // 0x4cdad8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cdad9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cdada:;
  // 0x4cdada: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4cdade: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4cdae1: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4cdae3: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cdae7: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4cdaea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cdaeb: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4cdaed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cdaee: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cdaf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdb00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdb00: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cdb03: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cdb07: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cdb09: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x4cdb0d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cdb10: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4cdb14: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cdb17: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cdb1a: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4cdb1e: mov dx, word ptr [esp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4cdb23: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cdb25: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cdb28: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4cdb2c: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4cdb31: je 0x4cdb3d
  if ((fr==0)) goto L_004cdb3d;
L_004cdb33:;
  // 0x4cdb33: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cdb36: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdb39: dec dx
  { uint32_t a=(edx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cdb3b: jne 0x4cdb33
  if (!zf) goto L_004cdb33;
L_004cdb3d:;
  // 0x4cdb3d: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4cdb41: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cdb44: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4cdb46: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4cdb4a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4cdb4d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4cdb4f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cdb52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdb60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdb60: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cdb63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cdb64: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4cdb68: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4cdb6a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cdb6c: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4cdb70: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cdb73: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4cdb77: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cdb7a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cdb7d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cdb7f: cmp word ptr [esp + 8], cx
  { uint32_t a=R16((uint32_t)(esp+0x8u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdb84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cdb85: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4cdb89: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4cdb8d: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4cdb90: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4cdb95: je 0x4cdc44
  if ((fa==fb)) goto L_004cdc44;
  // 0x4cdb9b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cdb9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cdb9d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004cdba0:;
  // 0x4cdba0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4cdba2: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cdba4: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x4cdba8: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cdbab: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x4cdbaf: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cdbb2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cdbb5: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x4cdbb9: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cdbbd: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4cdbc0: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cdbc3: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdbc6: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cdbc9: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4cdbcd: je 0x4cdc35
  if ((fr==0)) goto L_004cdc35;
  // 0x4cdbcf: nop 
L_004cdbd0:;
  // 0x4cdbd0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4cdbd2: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cdbd4: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x4cdbd8: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cdbdb: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x4cdbdf: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cdbe2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cdbe5: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4cdbe9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cdbed: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cdbf0: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdbf4: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x4cdbf8: je 0x4cdc22
  if ((fa==fb)) goto L_004cdc22;
  // 0x4cdbfa: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdbfe: je 0x4cdc22
  if ((fa==fb)) goto L_004cdc22;
  // 0x4cdc00: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdc04: je 0x4cdc1d
  if ((fa==fb)) goto L_004cdc1d;
  // 0x4cdc06: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdc0a: je 0x4cdc1d
  if ((fa==fb)) goto L_004cdc1d;
  // 0x4cdc0c: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdc10: je 0x4cdc18
  if ((fa==fb)) goto L_004cdc18;
  // 0x4cdc12: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdc16: jne 0x4cdc25
  if ((fa!=fb)) goto L_004cdc25;
L_004cdc18:;
  // 0x4cdc18: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdc1b: jmp 0x4cdc25
  goto L_004cdc25;
L_004cdc1d:;
  // 0x4cdc1d: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdc20: jmp 0x4cdc25
  goto L_004cdc25;
L_004cdc22:;
  // 0x4cdc22: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004cdc25:;
  // 0x4cdc25: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cdc29: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cdc2c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cdc2f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cdc31: dec si
  { uint32_t a=(esi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cdc33: jne 0x4cdbd0
  if (!zf) goto L_004cdbd0;
L_004cdc35:;
  // 0x4cdc35: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cdc36: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cdc37: dec word ptr [esp + 0x14]
  { uint32_t a=R16((uint32_t)(esp+0x14u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x14u),r); }
  // 0x4cdc3c: jne 0x4cdba0
  if (!zf) goto L_004cdba0;
  // 0x4cdc42: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cdc43: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004cdc44:;
  // 0x4cdc44: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4cdc47: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cdc4a: mov word ptr [ebx + 8], di
  W16((uint32_t)(ebx+0x8u),(edi&0xffffu));
  // 0x4cdc4e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cdc4f: mov word ptr [ebx + 6], cx
  W16((uint32_t)(ebx+0x6u),(ecx&0xffffu));
  // 0x4cdc53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cdc54: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cdc57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdc60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdc60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdc64: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cdc66: mov dword ptr [eax + 0xb0], ecx
  W32((uint32_t)(eax+0xb0u),ecx);
  // 0x4cdc6c: mov dword ptr [eax + 0xb4], ecx
  W32((uint32_t)(eax+0xb4u),ecx);
  // 0x4cdc72: mov dword ptr [eax + 0xb8], ecx
  W32((uint32_t)(eax+0xb8u),ecx);
  // 0x4cdc78: mov dword ptr [eax + 0xbc], ecx
  W32((uint32_t)(eax+0xbcu),ecx);
  // 0x4cdc7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdca0: mov ecx, dword ptr [0x712e034]
  ecx=(uint32_t)(R32((uint32_t)(0x712e034u)));
  // 0x4cdca6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdcaa: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdcac: mov dword ptr [0x712e034], ecx
  W32((uint32_t)(0x712e034u),ecx);
  // 0x4cdcb2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdce0: mov ecx, dword ptr [0x712e03c]
  ecx=(uint32_t)(R32((uint32_t)(0x712e03cu)));
  // 0x4cdce6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdcea: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdcec: mov dword ptr [0x712e03c], ecx
  W32((uint32_t)(0x712e03cu),ecx);
  // 0x4cdcf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdd00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdd04: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cdd06: mov dword ptr [eax + 0xc0], ecx
  W32((uint32_t)(eax+0xc0u),ecx);
  // 0x4cdd0c: mov dword ptr [eax + 0xc4], ecx
  W32((uint32_t)(eax+0xc4u),ecx);
  // 0x4cdd12: mov dword ptr [eax + 0xc8], ecx
  W32((uint32_t)(eax+0xc8u),ecx);
  // 0x4cdd18: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x4cdd1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdd20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdd20: mov ecx, dword ptr [0x712e040]
  ecx=(uint32_t)(R32((uint32_t)(0x712e040u)));
  // 0x4cdd26: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdd2a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdd2c: mov dword ptr [0x712e040], ecx
  W32((uint32_t)(0x712e040u),ecx);
  // 0x4cdd32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdd40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdd40: mov ecx, dword ptr [0x712e044]
  ecx=(uint32_t)(R32((uint32_t)(0x712e044u)));
  // 0x4cdd46: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdd4a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdd4c: mov dword ptr [0x712e044], ecx
  W32((uint32_t)(0x712e044u),ecx);
  // 0x4cdd52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdd60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdd60: mov ecx, dword ptr [0x712e048]
  ecx=(uint32_t)(R32((uint32_t)(0x712e048u)));
  // 0x4cdd66: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cdd6a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdd6c: mov dword ptr [0x712e048], ecx
  W32((uint32_t)(0x712e048u),ecx);
  // 0x4cdd72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdda0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cdda1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cdda2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4cdda6: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4cddaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cddab: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4cddaf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cddb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cddb1: call 0x4cd960
  esp-=4; W32(esp,0x4cddb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cddb6: mov dx, word ptr [esp + 0x18]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x4cddbb: mov ax, word ptr [esp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x4cddc0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4cddc4: mov word ptr [esi], dx
  W16((uint32_t)(esi),(edx&0xffffu));
  // 0x4cddc7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cddc8: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4cddcc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cddcd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cddce: mov word ptr [esi + 6], ax
  W16((uint32_t)(esi+0x6u),(eax&0xffffu));
  // 0x4cddd2: call 0x4cda30
  esp-=4; W32(esp,0x4cddd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cda30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cddd7: mov ax, word ptr [esp + 0x24]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x4cdddc: mov cx, word ptr [esp + 0x1c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x4cdde1: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4cdde5: mov word ptr [esi + 8], ax
  W16((uint32_t)(esi+0x8u),(eax&0xffffu));
  // 0x4cdde9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cddea: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4cddee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cddef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cddf0: mov word ptr [esi + 0xa], cx
  W16((uint32_t)(esi+0xau),(ecx&0xffffu));
  // 0x4cddf4: call 0x4cdb00
  esp-=4; W32(esp,0x4cddf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cddf9: mov cx, word ptr [esp + 0x30]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x30u)))&0xffffu);
  // 0x4cddfe: mov dx, word ptr [esp + 0x28]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x28u)))&0xffffu);
  // 0x4cde03: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cde06: mov word ptr [esi + 0xc], cx
  W16((uint32_t)(esi+0xcu),(ecx&0xffffu));
  // 0x4cde0a: mov word ptr [esi + 0xe], dx
  W16((uint32_t)(esi+0xeu),(edx&0xffffu));
  // 0x4cde0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cde0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4cde10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cdf20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cdf20: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cdf23: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4cdf27: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4cdf2b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cdf2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cdf2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cdf30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cdf31: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4cdf33: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4cdf35: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4cdf39: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4cdf3c: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4cdf40: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4cdf43: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cdf46: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4cdf49: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdf4c: cmp word ptr [esp + 0x10], 0
  { uint32_t a=R16((uint32_t)(esp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cdf52: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4cdf56: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4cdf5a: je 0x4ce014
  if ((fa==fb)) goto L_004ce014;
  // 0x4cdf60: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4cdf64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004cdf65:;
  // 0x4cdf65: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cdf67: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cdf69: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4cdf6d: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cdf70: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x4cdf74: mov ebx, dword ptr [eax + 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cdf77: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cdf7a: mov bp, word ptr [esp + 0x24]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x4cdf7f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4cdf83: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4cdf84: movsx eax, si
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x4cdf87: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cdf8a: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4cdf8c: mov dword ptr [edx + 4], 1
  W32((uint32_t)(edx+0x4u),0x1u);
  // 0x4cdf93: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4cdf97: mov ebx, dword ptr [edi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(edi+0xacu)));
  // 0x4cdf9d: mov dword ptr [eax + ebx + 0x64], edx
  W32((uint32_t)(eax+ebx+0x64u),edx);
  // 0x4cdfa1: mov ebx, dword ptr [edi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(edi+0xacu)));
  // 0x4cdfa7: mov word ptr [eax + ebx + 0x70], bp
  W16((uint32_t)(eax+ebx+0x70u),(ebp&0xffffu));
  // 0x4cdfac: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cdfb0: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cdfb3: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdfb6: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cdfb9: je 0x4cdfed
  if ((fr==0)) goto L_004cdfed;
  // 0x4cdfbb: jmp 0x4cdfc0
  goto L_004cdfc0;
L_004cdfc0:;
  // 0x4cdfc0: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4cdfc2: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4cdfc4: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x4cdfc8: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4cdfcb: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x4cdfcf: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4cdfd2: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4cdfd5: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x4cdfd9: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cdfdd: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4cdfe0: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4cdfe3: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cdfe5: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cdfe7: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x4cdfeb: jne 0x4cdfc0
  if (!zf) goto L_004cdfc0;
L_004cdfed:;
  // 0x4cdfed: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4cdff2: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cdff4: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cdff7: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cdffa: mov word ptr [esp + 0x14], ax
  W16((uint32_t)(esp+0x14u),(eax&0xffffu));
  // 0x4cdfff: jne 0x4cdf65
  if ((fr!=0)) goto L_004cdf65;
  // 0x4ce005: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4ce009: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ce00a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce00b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce00c: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4ce00f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce010: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce013: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ce014:;
  // 0x4ce014: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce015: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce016: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4ce019: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce01a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce01d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ce140(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ce140: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ce141: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4ce143: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4ce146: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce149: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce14a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ce14c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce14e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ce14f: jne 0x4ce160
  if ((fa!=fb)) goto L_004ce160;
  // 0x4ce151: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4ce156: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4ce15a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4ce15c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_004ce160:;
  // 0x4ce160: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4ce163: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ce165: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce168: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4ce16c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ce16f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ce173: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ce176: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce177: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce178: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4ce17c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4ce180: call 0x62b1e5
  esp-=4; W32(esp,0x4ce185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ce185: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce186: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4ce18a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ce18b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ce18f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ce190: call 0x62a89d
  esp-=4; W32(esp,0x4ce195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ce195: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ce199: fchs 
  y1=-y1;
  // 0x4ce19b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ce19d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ce1a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce1a2: fchs 
  y2=-y2;
  // 0x4ce1a4: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x4ce1ab: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ce1af: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4ce1b2: fchs 
  y3=-y3;
  // 0x4ce1b4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4ce1b7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4ce1bb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ce1bf: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ce1c1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x4ce1c4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4ce1c7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x4ce1ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce1cb: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4ce1ce: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4ce1d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ce1d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ce2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ce2b0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce2b3: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4ce2b7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce2ba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce2bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce2bc: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4ce2c0: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x4ce2c6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ce2c8: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ce2ca: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x4ce2ce: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ce2d1: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4ce2d5: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ce2d8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ce2db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ce2dc: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce2df: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ce2e2: cmp word ptr [esp + 0x10], 0
  { uint32_t a=R16((uint32_t)(esp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce2e8: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4ce2ec: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4ce2f0: je 0x4ce396
  if ((fa==fb)) goto L_004ce396;
  // 0x4ce2f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004ce2f7:;
  // 0x4ce2f7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ce2f9: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ce2fb: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4ce2ff: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ce302: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x4ce306: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ce309: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ce30c: mov bp, word ptr [esp + 0x24]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x4ce311: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4ce315: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce316: movsx ecx, di
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4ce319: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4ce31c: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4ce31e: mov dword ptr [edx + 4], 1
  W32((uint32_t)(edx+0x4u),0x1u);
  // 0x4ce325: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4ce329: mov ebx, dword ptr [esi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4ce32f: mov dword ptr [ebx + ecx + 0x64], edx
  W32((uint32_t)(ebx+ecx+0x64u),edx);
  // 0x4ce333: mov ebx, dword ptr [esi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4ce339: mov word ptr [ebx + ecx + 0x70], bp
  W16((uint32_t)(ebx+ecx+0x70u),(ebp&0xffffu));
  // 0x4ce33e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ce342: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ce345: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ce348: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ce34b: je 0x4ce37d
  if ((fr==0)) goto L_004ce37d;
  // 0x4ce34d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ce350:;
  // 0x4ce350: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4ce352: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4ce354: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x4ce358: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ce35b: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x4ce35f: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4ce362: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4ce365: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x4ce369: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4ce36d: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4ce370: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4ce373: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ce375: dec cx
  { uint32_t a=(ecx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4ce377: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x4ce37b: jne 0x4ce350
  if (!zf) goto L_004ce350;
L_004ce37d:;
  // 0x4ce37d: mov cx, word ptr [esp + 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4ce382: dec cx
  { uint32_t a=(ecx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4ce384: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ce387: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ce38a: mov word ptr [esp + 0x14], cx
  W16((uint32_t)(esp+0x14u),(ecx&0xffffu));
  // 0x4ce38f: jne 0x4ce2f7
  if ((fr!=0)) goto L_004ce2f7;
  // 0x4ce395: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004ce396:;
  // 0x4ce396: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4ce39a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4ce39d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ce39f: mov byte ptr [esi + 0x20], 1
  W8((uint32_t)(esi+0x20u),0x1u);
  // 0x4ce3a3: call 0x4cdd20
  esp-=4; W32(esp,0x4ce3a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce3a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce3ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce3ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce3ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce3ae: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce3b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ce3c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ce3c0: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce3c3: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4ce3c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce3c8: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce3cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ce3cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce3cd: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4ce3d1: mov ecx, dword ptr [esi + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x4ce3d7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ce3d9: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ce3db: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4ce3df: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce3e2: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x4ce3e6: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ce3e9: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ce3ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ce3ed: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce3f0: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce3f3: cmp word ptr [esp + 0x18], 0
  { uint32_t a=R16((uint32_t)(esp+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce3f9: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4ce3fd: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4ce3ff: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4ce403: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4ce407: je 0x4ce4b8
  if ((fa==fb)) goto L_004ce4b8;
  // 0x4ce40d: jmp 0x4ce413
  goto L_004ce413;
L_004ce40f:;
  // 0x4ce40f: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004ce413:;
  // 0x4ce413: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ce415: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ce417: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x4ce41b: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce41e: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x4ce422: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ce425: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ce428: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4ce42c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce42d: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4ce430: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ce433: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4ce435: mov dword ptr [edx + 4], 1
  W32((uint32_t)(edx+0x4u),0x1u);
  // 0x4ce43c: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x4ce440: mov ebp, dword ptr [esi + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4ce446: mov dword ptr [eax + ebp + 0x60], ebx
  W32((uint32_t)(eax+ebp+0x60u),ebx);
  // 0x4ce44a: mov ebx, dword ptr [esi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4ce450: mov bp, word ptr [esp + 0x28]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x28u)))&0xffffu);
  // 0x4ce455: mov word ptr [ebx + eax + 0x70], bp
  W16((uint32_t)(ebx+eax+0x70u),(ebp&0xffffu));
  // 0x4ce45a: mov ebx, dword ptr [esi + 0xac]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4ce460: mov dword ptr [ebx + eax + 0x64], edx
  W32((uint32_t)(ebx+eax+0x64u),edx);
  // 0x4ce464: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4ce468: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ce46b: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce46e: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ce471: je 0x4ce4a0
  if ((fr==0)) goto L_004ce4a0;
L_004ce473:;
  // 0x4ce473: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4ce475: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4ce477: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x4ce47b: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ce47e: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x4ce482: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4ce485: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4ce488: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x4ce48c: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4ce490: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4ce493: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4ce496: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce498: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4ce49a: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x4ce49e: jne 0x4ce473
  if (!zf) goto L_004ce473;
L_004ce4a0:;
  // 0x4ce4a0: mov ax, word ptr [esp + 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x4ce4a5: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4ce4a7: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ce4aa: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ce4ad: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x4ce4b2: jne 0x4ce40f
  if ((fr!=0)) goto L_004ce40f;
L_004ce4b8:;
  // 0x4ce4b8: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4ce4bc: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4ce4bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ce4c1: mov byte ptr [esi + 0x20], 1
  W8((uint32_t)(esi+0x20u),0x1u);
  // 0x4ce4c5: call 0x4cdd20
  esp-=4; W32(esp,0x4ce4cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce4ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce4cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce4ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce4cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ce4d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce4d1: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce4d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ce4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ce4e0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce4e3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ce4e7: mov ecx, dword ptr [ecx + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xa8u)));
  // 0x4ce4ed: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ce4f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce4f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce4f3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4ce4f5: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ce4f7: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x4ce4fb: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ce4fe: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4ce502: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4ce505: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4ce508: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4ce50c: mov si, word ptr [esp + 0xc]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4ce511: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ce512: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce515: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ce518: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce51b: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ce51e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ce520: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4ce524: je 0x4ce553
  if ((fr==0)) goto L_004ce553;
  // 0x4ce526: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004ce527:;
  // 0x4ce527: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ce52b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ce52c: movsx ebx, dx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x4ce52f: imul ebx, ebx, 0x78
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x4ce532: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4ce534: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x4ce53b: mov ebp, dword ptr [ebp + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(ebp+0xacu)));
  // 0x4ce541: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce544: dec si
  { uint32_t a=(esi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4ce546: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ce549: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ce54c: mov dword ptr [ebx + ebp + 0x60], edi
  W32((uint32_t)(ebx+ebp+0x60u),edi);
  // 0x4ce550: jne 0x4ce527
  if ((fr!=0)) goto L_004ce527;
  // 0x4ce552: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004ce553:;
  // 0x4ce553: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ce557: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ce559: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4ce55c: call 0x4cdd20
  esp-=4; W32(esp,0x4ce561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce561: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce564: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce565: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce566: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce567: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce56a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ce570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ce570: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ce571: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ce575: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce578: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce579: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ce57d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ce57e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce57f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ce580: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce582: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4ce585: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4ce587: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4ce58b: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4ce58d: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x4ce594: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x4ce597: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x4ce59a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4ce59e: call 0x4cdca0
  esp-=4; W32(esp,0x4ce5a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce5a3: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x4ce5a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce5a9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ce5ab: jbe 0x4ce5e3
  if ((fr==0)) goto L_004ce5e3;
  // 0x4ce5ad: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ce5af: nop 
L_004ce5b0:;
  // 0x4ce5b0: mov ecx, dword ptr [ebx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x4ce5b6: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ce5ba: lea eax, [ecx + ebp]
  eax=(uint32_t)((uint32_t)(ecx+ebp));
  // 0x4ce5bd: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4ce5c0: mov dword ptr [eax + 0x6c], esi
  W32((uint32_t)(eax+0x6cu),esi);
  // 0x4ce5c3: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4ce5c5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ce5c8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ce5c9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4ce5cb: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ce5cf: call 0x4cdca0
  esp-=4; W32(esp,0x4ce5d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce5d4: movzx edx, byte ptr [ebx + 8]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x8u)));
  // 0x4ce5d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce5db: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce5dc: add ebp, 0x78
  { uint32_t a=ebp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4ce5df: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce5e1: jl 0x4ce5b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce5b0;
L_004ce5e3:;
  // 0x4ce5e3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ce5e5: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4ce5e7: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4ce5ea: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4ce5ed: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ce5f1: mov edx, 0x712d584
  edx=(uint32_t)(0x712d584u);
  // 0x4ce5f6: mov dword ptr [esi + 0xc], 1
  W32((uint32_t)(esi+0xcu),0x1u);
  // 0x4ce5fd: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4ce600: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ce604: jmp 0x4ce610
  goto L_004ce610;
L_004ce610:;
  // 0x4ce610: mov cx, word ptr [edx - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0xfffffffcu)))&0xffffu);
  // 0x4ce614: cmp cx, word ptr [ebx + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce618: jne 0x4ce69e
  if ((fa!=fb)) goto L_004ce69e;
  // 0x4ce61e: movzx eax, word ptr [ebx + 6]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x6u)));
  // 0x4ce622: movsx ecx, word ptr [edx - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0xfffffffeu)));
  // 0x4ce626: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce628: jne 0x4ce69e
  if ((fa!=fb)) goto L_004ce69e;
  // 0x4ce62a: cmp word ptr [edx], 0x3e7
  { uint32_t a=R16((uint32_t)(edx)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce62f: jne 0x4ce64e
  if ((fa!=fb)) goto L_004ce64e;
  // 0x4ce631: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ce635: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ce637: jle 0x4ce69e
  if (((fr==0||((fr>>31)&1u)))) goto L_004ce69e;
  // 0x4ce639: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ce63d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ce640:;
  // 0x4ce640: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4ce646: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ce649: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ce64a: jne 0x4ce640
  if (!zf) goto L_004ce640;
  // 0x4ce64c: jmp 0x4ce69e
  goto L_004ce69e;
L_004ce64e:;
  // 0x4ce64e: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ce650: mov edi, edx
  edi=(uint32_t)(edx);
L_004ce652:;
  // 0x4ce652: mov si, word ptr [edi]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x4ce655: cmp si, -1
  { uint32_t a=(esi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce659: je 0x4ce69e
  if ((fa==fb)) goto L_004ce69e;
  // 0x4ce65b: movzx edx, byte ptr [ebx + 8]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x8u)));
  // 0x4ce65f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ce661: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ce663: jle 0x4ce67d
  if (((fr==0||((fr>>31)&1u)))) goto L_004ce67d;
  // 0x4ce665: mov ecx, dword ptr [ebx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x4ce66b: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce66e: mov edi, edi
  edi=(uint32_t)(edi);
L_004ce670:;
  // 0x4ce670: cmp word ptr [ecx], si
  { uint32_t a=R16((uint32_t)(ecx)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce673: je 0x4ce67d
  if ((fa==fb)) goto L_004ce67d;
  // 0x4ce675: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ce676: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce679: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce67b: jl 0x4ce670
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce670;
L_004ce67d:;
  // 0x4ce67d: cmp eax, dword ptr [esp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce681: jge 0x4ce691
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ce691;
  // 0x4ce683: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ce687: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ce68a: mov dword ptr [eax + edx], 0
  W32((uint32_t)(eax+edx),0x0u);
L_004ce691:;
  // 0x4ce691: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ce695: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ce696: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ce699: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce69c: jl 0x4ce652
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce652;
L_004ce69e:;
  // 0x4ce69e: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ce6a1: cmp edx, 0x712d644
  { uint32_t a=edx, b=0x712d644u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce6a7: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ce6ab: jl 0x4ce610
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce610;
  // 0x4ce6b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce6b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce6b3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ce6b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce6b5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ce6b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ce850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ce850: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce853: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ce857: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ce85a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ce85b: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ce85f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ce860: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce861: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ce862: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce864: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4ce867: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4ce869: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4ce86d: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4ce86f: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x4ce876: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x4ce879: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x4ce87c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4ce880: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4ce884: call 0x4cdca0
  esp-=4; W32(esp,0x4ce889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce889: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x4ce88c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce88f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ce891: jbe 0x4ce8d3
  if ((fr==0)) goto L_004ce8d3;
  // 0x4ce893: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ce895: jmp 0x4ce8a0
  goto L_004ce8a0;
L_004ce8a0:;
  // 0x4ce8a0: mov ecx, dword ptr [ebx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x4ce8a6: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ce8aa: lea eax, [ecx + ebp]
  eax=(uint32_t)((uint32_t)(ecx+ebp));
  // 0x4ce8ad: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4ce8b0: mov dword ptr [eax + 0x6c], esi
  W32((uint32_t)(eax+0x6cu),esi);
  // 0x4ce8b3: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4ce8b5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ce8b8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ce8b9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4ce8bb: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ce8bf: call 0x4cdca0
  esp-=4; W32(esp,0x4ce8c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce8c4: movzx edx, byte ptr [ebx + 8]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x8u)));
  // 0x4ce8c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce8cb: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ce8cc: add ebp, 0x78
  { uint32_t a=ebp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4ce8cf: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce8d1: jl 0x4ce8a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce8a0;
L_004ce8d3:;
  // 0x4ce8d3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ce8d7: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ce8db: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x4ce8e1: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x4ce8e8: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x4ce8ef: mov dword ptr [esi + 0xc], 1
  W32((uint32_t)(esi+0xcu),0x1u);
  // 0x4ce8f6: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4ce8f9: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ce8fb: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4ce8fe: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ce8ff: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4ce902: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ce903: call 0x4cdd40
  esp-=4; W32(esp,0x4ce908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ce908: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce90b: cmp word ptr [0x712d580], 0
  { uint32_t a=R16((uint32_t)(0x712d580u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce913: je 0x4ce9d0
  if ((fa==fb)) goto L_004ce9d0;
  // 0x4ce919: mov edx, 0x712d584
  edx=(uint32_t)(0x712d584u);
  // 0x4ce91e: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
L_004ce922:;
  // 0x4ce922: cmp edx, 0x712d644
  { uint32_t a=edx, b=0x712d644u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce928: jge 0x4ce9d0
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ce9d0;
  // 0x4ce92e: mov cx, word ptr [edx - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0xfffffffcu)))&0xffffu);
  // 0x4ce932: cmp cx, word ptr [ebx + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce936: jne 0x4ce9be
  if ((fa!=fb)) goto L_004ce9be;
  // 0x4ce93c: movsx eax, word ptr [edx - 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0xfffffffeu)));
  // 0x4ce940: movzx ecx, word ptr [ebx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x6u)));
  // 0x4ce944: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce946: jne 0x4ce9be
  if ((fa!=fb)) goto L_004ce9be;
  // 0x4ce948: cmp word ptr [edx], 0x3e7
  { uint32_t a=R16((uint32_t)(edx)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce94d: jne 0x4ce96e
  if ((fa!=fb)) goto L_004ce96e;
  // 0x4ce94f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ce953: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ce955: jle 0x4ce9be
  if (((fr==0||((fr>>31)&1u)))) goto L_004ce9be;
  // 0x4ce957: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ce95b: jmp 0x4ce960
  goto L_004ce960;
L_004ce960:;
  // 0x4ce960: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4ce966: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ce969: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ce96a: jne 0x4ce960
  if (!zf) goto L_004ce960;
  // 0x4ce96c: jmp 0x4ce9be
  goto L_004ce9be;
L_004ce96e:;
  // 0x4ce96e: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ce970: mov edi, edx
  edi=(uint32_t)(edx);
L_004ce972:;
  // 0x4ce972: mov si, word ptr [edi]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x4ce975: cmp si, -1
  { uint32_t a=(esi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce979: je 0x4ce9be
  if ((fa==fb)) goto L_004ce9be;
  // 0x4ce97b: movzx edx, byte ptr [ebx + 8]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x8u)));
  // 0x4ce97f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ce981: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ce983: jle 0x4ce99d
  if (((fr==0||((fr>>31)&1u)))) goto L_004ce99d;
  // 0x4ce985: mov ecx, dword ptr [ebx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x4ce98b: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce98e: mov edi, edi
  edi=(uint32_t)(edi);
L_004ce990:;
  // 0x4ce990: cmp word ptr [ecx], si
  { uint32_t a=R16((uint32_t)(ecx)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce993: je 0x4ce99d
  if ((fa==fb)) goto L_004ce99d;
  // 0x4ce995: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ce996: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ce999: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce99b: jl 0x4ce990
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce990;
L_004ce99d:;
  // 0x4ce99d: cmp eax, dword ptr [esp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce9a1: jge 0x4ce9b1
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ce9b1;
  // 0x4ce9a3: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ce9a7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ce9aa: mov dword ptr [eax + edx], 0
  W32((uint32_t)(eax+edx),0x0u);
L_004ce9b1:;
  // 0x4ce9b1: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ce9b5: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ce9b6: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ce9b9: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce9bc: jl 0x4ce972
  if (((int32_t)fa<(int32_t)fb)) goto L_004ce972;
L_004ce9be:;
  // 0x4ce9be: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ce9c1: cmp word ptr [edx - 4], 0
  { uint32_t a=R16((uint32_t)(edx+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ce9c6: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4ce9ca: jne 0x4ce922
  if ((fa!=fb)) goto L_004ce922;
L_004ce9d0:;
  // 0x4ce9d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ce9d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ce9d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ce9d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ce9d4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ce9d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cea00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cea00: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cea03: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cea07: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cea0a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cea0b: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cea0f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cea10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cea11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cea12: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cea14: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4cea17: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4cea19: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4cea1d: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4cea1f: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x4cea26: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x4cea29: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x4cea2c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4cea30: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4cea34: call 0x4cdca0
  esp-=4; W32(esp,0x4cea39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cea39: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x4cea3c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cea3f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cea41: jbe 0x4cea83
  if ((fr==0)) goto L_004cea83;
  // 0x4cea43: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cea45: jmp 0x4cea50
  goto L_004cea50;
L_004cea50:;
  // 0x4cea50: mov ecx, dword ptr [ebx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x4cea56: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cea5a: lea eax, [ecx + ebp]
  eax=(uint32_t)((uint32_t)(ecx+ebp));
  // 0x4cea5d: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4cea60: mov dword ptr [eax + 0x6c], esi
  W32((uint32_t)(eax+0x6cu),esi);
  // 0x4cea63: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4cea65: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cea68: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cea69: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4cea6b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4cea6f: call 0x4cdca0
  esp-=4; W32(esp,0x4cea74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cea74: movzx edx, byte ptr [ebx + 8]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x8u)));
  // 0x4cea78: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cea7b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cea7c: add ebp, 0x78
  { uint32_t a=ebp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4cea7f: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cea81: jl 0x4cea50
  if (((int32_t)fa<(int32_t)fb)) goto L_004cea50;
L_004cea83:;
  // 0x4cea83: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cea85: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4cea87: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4cea8a: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4cea8d: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cea91: mov dword ptr [esi + 0xc], 1
  W32((uint32_t)(esi+0xcu),0x1u);
  // 0x4cea98: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4cea9b: sub esi, dword ptr [esp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cea9f: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4ceaa2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ceaa3: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4ceaa6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ceaa7: call 0x4cdd40
  esp-=4; W32(esp,0x4ceaacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ceaac: mov edx, 0x712d584
  edx=(uint32_t)(0x712d584u);
  // 0x4ceab1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ceab4: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4ceab8: jmp 0x4ceac0
  goto L_004ceac0;
L_004ceac0:;
  // 0x4ceac0: mov cx, word ptr [edx - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0xfffffffcu)))&0xffffu);
  // 0x4ceac4: cmp cx, word ptr [ebx + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceac8: jne 0x4ceb4e
  if ((fa!=fb)) goto L_004ceb4e;
  // 0x4ceace: movzx eax, word ptr [ebx + 6]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x6u)));
  // 0x4cead2: movsx ecx, word ptr [edx - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0xfffffffeu)));
  // 0x4cead6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cead8: jne 0x4ceb4e
  if ((fa!=fb)) goto L_004ceb4e;
  // 0x4ceada: cmp word ptr [edx], 0x3e7
  { uint32_t a=R16((uint32_t)(edx)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceadf: jne 0x4ceafe
  if ((fa!=fb)) goto L_004ceafe;
  // 0x4ceae1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ceae5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ceae7: jle 0x4ceb4e
  if (((fr==0||((fr>>31)&1u)))) goto L_004ceb4e;
  // 0x4ceae9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ceaed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ceaf0:;
  // 0x4ceaf0: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4ceaf6: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ceaf9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ceafa: jne 0x4ceaf0
  if (!zf) goto L_004ceaf0;
  // 0x4ceafc: jmp 0x4ceb4e
  goto L_004ceb4e;
L_004ceafe:;
  // 0x4ceafe: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ceb00: mov edi, edx
  edi=(uint32_t)(edx);
L_004ceb02:;
  // 0x4ceb02: mov si, word ptr [edi]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x4ceb05: cmp si, -1
  { uint32_t a=(esi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceb09: je 0x4ceb4e
  if ((fa==fb)) goto L_004ceb4e;
  // 0x4ceb0b: movzx edx, byte ptr [ebx + 8]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x8u)));
  // 0x4ceb0f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ceb11: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ceb13: jle 0x4ceb2d
  if (((fr==0||((fr>>31)&1u)))) goto L_004ceb2d;
  // 0x4ceb15: mov ecx, dword ptr [ebx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x4ceb1b: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ceb1e: mov edi, edi
  edi=(uint32_t)(edi);
L_004ceb20:;
  // 0x4ceb20: cmp word ptr [ecx], si
  { uint32_t a=R16((uint32_t)(ecx)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceb23: je 0x4ceb2d
  if ((fa==fb)) goto L_004ceb2d;
  // 0x4ceb25: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ceb26: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ceb29: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceb2b: jl 0x4ceb20
  if (((int32_t)fa<(int32_t)fb)) goto L_004ceb20;
L_004ceb2d:;
  // 0x4ceb2d: cmp eax, dword ptr [esp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceb31: jge 0x4ceb41
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ceb41;
  // 0x4ceb33: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ceb37: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ceb3a: mov dword ptr [eax + edx], 0
  W32((uint32_t)(eax+edx),0x0u);
L_004ceb41:;
  // 0x4ceb41: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ceb45: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ceb46: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ceb49: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceb4c: jl 0x4ceb02
  if (((int32_t)fa<(int32_t)fb)) goto L_004ceb02;
L_004ceb4e:;
  // 0x4ceb4e: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ceb51: cmp edx, 0x712d644
  { uint32_t a=edx, b=0x712d644u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceb57: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4ceb5b: jl 0x4ceac0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ceac0;
  // 0x4ceb61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ceb62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ceb63: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ceb64: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ceb65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ceb68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cec80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cec80: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cec83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cec84: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4cec88: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cec8b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cec8c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cec8e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cec90: mov dword ptr [esp + 8], 0xc61c4000
  W32((uint32_t)(esp+0x8u),0xc61c4000u);
  // 0x4cec98: mov dword ptr [esp + 0xc], 0x461c4000
  W32((uint32_t)(esp+0xcu),0x461c4000u);
  // 0x4ceca0: jbe 0x4ced12
  if ((fr==0)) goto L_004ced12;
  // 0x4ceca2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ceca3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ceca5: jmp 0x4cecb0
  goto L_004cecb0;
L_004cecb0:;
  // 0x4cecb0: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cecb6: movsx ecx, word ptr [eax + ebx + 0x70]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+ebx+0x70u)));
  // 0x4cecbb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cecbd: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4cecc1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cecc3: mov ax, word ptr [esi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x4cecc7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cecc8: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ceccc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ceccd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cecce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ceccf: call 0x46a050
  esp-=4; W32(esp,0x4cecd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cecd4: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4cecd8: fcomp dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cecdc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cecdf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cece1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cece4: jp 0x4cecee
  if (pf) goto L_004cecee;
  // 0x4cece6: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4cecea: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
L_004cecee:;
  // 0x4cecee: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4cecf2: fcomp dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cecf6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cecf8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cecfb: jne 0x4ced05
  if ((fr!=0)) goto L_004ced05;
  // 0x4cecfd: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4ced01: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_004ced05:;
  // 0x4ced05: movzx ecx, byte ptr [esi + 8]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4ced09: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ced0a: add ebx, 0x78
  { uint32_t a=ebx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4ced0d: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ced0f: jl 0x4cecb0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cecb0;
  // 0x4ced11: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004ced12:;
  // 0x4ced12: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ced16: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4ced1a: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4ced1e: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4ced20: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ced24: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ced25: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4ced27: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ced28: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ced2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ced30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ced30: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ced33: ja 0x4ced90
  if ((fa>fb)) goto L_004ced90;
  // 0x4ced35: jmp dword ptr [eax*4 + 0x4ced94]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ced94u)); switch (t) { case 0x4ced3cu: goto L_004ced3c; case 0x4ced42u: goto L_004ced42; case 0x4ced48u: goto L_004ced48; case 0x4ced4eu: goto L_004ced4e; case 0x4ced54u: goto L_004ced54; case 0x4ced5au: goto L_004ced5a; case 0x4ced60u: goto L_004ced60; case 0x4ced66u: goto L_004ced66; case 0x4ced6cu: goto L_004ced6c; case 0x4ced72u: goto L_004ced72; case 0x4ced78u: goto L_004ced78; case 0x4ced7eu: goto L_004ced7e; case 0x4ced84u: goto L_004ced84; case 0x4ced8au: goto L_004ced8a; case 0x4ced90u: goto L_004ced90; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004ced3c:;
  // 0x4ced3c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ced41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced42:;
  // 0x4ced42: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4ced47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced48:;
  // 0x4ced48: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4ced4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced4e:;
  // 0x4ced4e: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4ced53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced54:;
  // 0x4ced54: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4ced59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced5a:;
  // 0x4ced5a: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x4ced5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced60:;
  // 0x4ced60: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x4ced65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced66:;
  // 0x4ced66: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x4ced6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced6c:;
  // 0x4ced6c: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x4ced71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced72:;
  // 0x4ced72: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x4ced77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced78:;
  // 0x4ced78: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x4ced7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced7e:;
  // 0x4ced7e: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x4ced83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced84:;
  // 0x4ced84: mov eax, 0xd
  eax=(uint32_t)(0xdu);
  // 0x4ced89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced8a:;
  // 0x4ced8a: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x4ced8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ced90:;
  // 0x4ced90: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ced92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cee70(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cee70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cee71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4cee73: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4cee76: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cee79: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4cee7c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4cee7f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cee80: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4cee82: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4cee87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cee88: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4cee8b: mov word ptr [esi + 0x18], dx
  W16((uint32_t)(esi+0x18u),(edx&0xffffu));
  // 0x4cee8f: mov word ptr [esi + 0x1c], dx
  W16((uint32_t)(esi+0x1cu),(edx&0xffffu));
  // 0x4cee93: mov word ptr [esi + 0x1e], dx
  W16((uint32_t)(esi+0x1eu),(edx&0xffffu));
  // 0x4cee97: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4cee99: mov dword ptr [esi + 0xa8], ecx
  W32((uint32_t)(esi+0xa8u),ecx);
  // 0x4cee9f: mov word ptr [esi + 0xc], bx
  W16((uint32_t)(esi+0xcu),(ebx&0xffffu));
  // 0x4ceea3: mov word ptr [esi + 0xe], bx
  W16((uint32_t)(esi+0xeu),(ebx&0xffffu));
  // 0x4ceea7: mov dword ptr [esi + 0x14], 0x4e6e6b28
  W32((uint32_t)(esi+0x14u),0x4e6e6b28u);
  // 0x4ceeae: mov word ptr [esi + 0x1a], bx
  W16((uint32_t)(esi+0x1au),(ebx&0xffffu));
  // 0x4ceeb2: mov byte ptr [esi + 0x20], bl
  W8((uint32_t)(esi+0x20u),(ebx&0xffu));
  // 0x4ceeb5: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4ceeb7: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ceeb9: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4ceebd: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ceec0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ceec1: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ceec4: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4ceec7: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ceecb: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x4ceed2: mov word ptr [esi + 4], dx
  W16((uint32_t)(esi+0x4u),(edx&0xffffu));
  // 0x4ceed6: mov ax, word ptr [eax + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x4ceedd: mov word ptr [esi + 6], ax
  W16((uint32_t)(esi+0x6u),(eax&0xffffu));
  // 0x4ceee1: mov al, byte ptr [ebp + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x14u)))&0xffu);
  // 0x4ceee4: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ceee6: mov byte ptr [esi + 8], cl
  W8((uint32_t)(esi+0x8u),(ecx&0xffu));
  // 0x4ceee9: mov cl, byte ptr [ebp + 0x24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x24u)))&0xffu);
  // 0x4ceeec: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4ceef0: mov byte ptr [esi + 9], 1
  W8((uint32_t)(esi+0x9u),0x1u);
  // 0x4ceef4: mov byte ptr [esi + 0xa], cl
  W8((uint32_t)(esi+0xau),(ecx&0xffu));
  // 0x4ceef7: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
  // 0x4ceefa: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
  // 0x4ceefd: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x4cef00: mov dword ptr [esi + 0x30], ebx
  W32((uint32_t)(esi+0x30u),ebx);
  // 0x4cef03: mov byte ptr [esi + 0x34], bl
  W8((uint32_t)(esi+0x34u),(ebx&0xffu));
  // 0x4cef06: mov byte ptr [esi + 0x35], al
  W8((uint32_t)(esi+0x35u),(eax&0xffu));
  // 0x4cef09: jne 0x4cef70
  if ((fa!=fb)) goto L_004cef70;
  // 0x4cef0b: cmp dx, 0x100
  { uint32_t a=(edx&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cef10: je 0x4cef70
  if ((fa==fb)) goto L_004cef70;
  // 0x4cef12: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4cef14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cef15: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4cef19: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4cef1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cef1f: call 0x46a050
  esp-=4; W32(esp,0x4cef24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cef24: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4cef27: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4cef29: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cef2c: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1-v; }
  // 0x4cef30: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4cef33: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y2=y2-v; }
  // 0x4cef37: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4cef3a: fsub dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y3=y3-v; }
  // 0x4cef3e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4cef40: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4cef42: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4cef44: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4cef46: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4cef48: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4cef4a: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4cef4c: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4cef4e: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4cef50: fsqrt 
  y3=sqrt(y3);
  // 0x4cef52: fstp st(2)
  y1=y3; (void)0;
  // 0x4cef54: fstp st(0)
  y2=y2; (void)0;
  // 0x4cef56: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cef5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cef5e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cef61: jp 0x4cef69
  if (pf) goto L_004cef69;
  // 0x4cef63: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4cef67: jmp 0x4cef73
  goto L_004cef73;
L_004cef69:;
  // 0x4cef69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cef6a: lea edx, [esi + 0x38]
  edx=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x4cef6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cef6e: jmp 0x4cef78
  goto L_004cef78;
L_004cef70:;
  // 0x4cef70: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_004cef73:;
  // 0x4cef73: lea ecx, [esi + 0x38]
  ecx=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x4cef76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cef77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004cef78:;
  // 0x4cef78: call 0x678050
  esp-=4; W32(esp,0x4cef7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cef7d: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4cef80: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cef83: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cef84: lea eax, [esi + 0x48]
  eax=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x4cef87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cef88: call 0x678050
  esp-=4; W32(esp,0x4cef8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cef8d: mov ecx, dword ptr [ebp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4cef90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cef91: lea edi, [esi + 0x58]
  edi=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x4cef94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cef95: call 0x678050
  esp-=4; W32(esp,0x4cef9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cef9a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4cef9c: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cefa2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cefa5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cefa7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cefaa: jne 0x4cefb2
  if ((fr!=0)) goto L_004cefb2;
  // 0x4cefac: mov dword ptr [edi], 0x3f000000
  W32((uint32_t)(edi),0x3f000000u);
L_004cefb2:;
  // 0x4cefb2: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4cefb5: mov dword ptr [esi + 0x60], 0x459c4000
  W32((uint32_t)(esi+0x60u),0x459c4000u);
  // 0x4cefbc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4cefbe: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cefc0: cmp ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cefc3: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cefc6: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4cefca: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cefcd: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cefd0: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4cefd4: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4cefd8: jne 0x4cefea
  if ((fa!=fb)) goto L_004cefea;
  // 0x4cefda: cmp word ptr [esp + 0x16], bx
  { uint32_t a=R16((uint32_t)(esp+0x16u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cefdf: jne 0x4cefea
  if ((fa!=fb)) goto L_004cefea;
  // 0x4cefe1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cefe2: call 0x4cdda0
  esp-=4; W32(esp,0x4cefe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cdda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cefe7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cefea:;
  // 0x4cefea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cefeb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cefec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cefed: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4cefef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ceff0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cf000(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cf000: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf003: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cf004: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cf005: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cf006: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4cf00a: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cf00d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cf00f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf011: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cf012: jbe 0x4cf089
  if ((fr==0)) goto L_004cf089;
  // 0x4cf014: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cf016: jmp 0x4cf020
  goto L_004cf020;
L_004cf020:;
  // 0x4cf020: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf026: movsx ecx, word ptr [eax + edi + 0x70]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+edi+0x70u)));
  // 0x4cf02b: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cf02d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cf02e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cf030: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4cf034: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cf036: mov cx, word ptr [esi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x4cf03a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cf03b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cf03c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf03d: call 0x46a050
  esp-=4; W32(esp,0x4cf042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf042: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf048: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf04b: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cf04d: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4cf051: call 0x4ce140
  esp-=4; W32(esp,0x4cf056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ce140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf056: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4cf05a: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf060: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4cf064: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cf065: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf066: lea edx, [edi + ecx + 0x40]
  edx=(uint32_t)((uint32_t)(edi+ecx+0x40u));
  // 0x4cf06a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cf06b: call 0x62ade0
  esp-=4; W32(esp,0x4cf070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf070: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf076: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4cf079: mov dword ptr [edi + eax + 0x58], ecx
  W32((uint32_t)(edi+eax+0x58u),ecx);
  // 0x4cf07d: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cf081: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cf082: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cf085: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf087: jl 0x4cf020
  if (((int32_t)fa<(int32_t)fb)) goto L_004cf020;
L_004cf089:;
  // 0x4cf089: mov eax, 0x712d884
  eax=(uint32_t)(0x712d884u);
  // 0x4cf08e: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
L_004cf092:;
  // 0x4cf092: mov cx, word ptr [eax - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x4cf096: cmp cx, word ptr [esi + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf09a: jne 0x4cf184
  if ((fa!=fb)) goto L_004cf184;
  // 0x4cf0a0: movzx edx, word ptr [esi + 6]
  edx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4cf0a4: movsx ecx, word ptr [eax - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x4cf0a8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf0aa: jne 0x4cf184
  if ((fa!=fb)) goto L_004cf184;
  // 0x4cf0b0: cmp word ptr [eax], 0x3e7
  { uint32_t a=R16((uint32_t)(eax)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf0b5: jne 0x4cf10c
  if ((fa!=fb)) goto L_004cf10c;
  // 0x4cf0b7: mov dl, byte ptr [esi + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cf0ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cf0bc: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf0be: jbe 0x4cf184
  if ((fr==0)) goto L_004cf184;
  // 0x4cf0c4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cf0c6: jmp 0x4cf0d0
  goto L_004cf0d0;
L_004cf0d0:;
  // 0x4cf0d0: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf0d6: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4cf0d9: fadd dword ptr [edx + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax+0x30u))); y1=y1+v; }
  // 0x4cf0dd: lea eax, [edx + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edx+eax+0x30u));
  // 0x4cf0e1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cf0e2: add edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cf0e5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4cf0e7: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4cf0ea: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x4cf0ed: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4cf0f0: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4cf0f3: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x4cf0f6: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4cf0f9: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4cf0fc: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x4cf0ff: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4cf102: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cf106: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf108: jl 0x4cf0d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cf0d0;
  // 0x4cf10a: jmp 0x4cf180
  goto L_004cf180;
L_004cf10c:;
  // 0x4cf10c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cf10e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cf110: jmp 0x4cf116
  goto L_004cf116;
L_004cf112:;
  // 0x4cf112: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
L_004cf116:;
  // 0x4cf116: mov di, word ptr [ebx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x4cf119: cmp di, -1
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf11d: je 0x4cf184
  if ((fa==fb)) goto L_004cf184;
  // 0x4cf11f: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cf123: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cf125: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cf127: jle 0x4cf13f
  if (((fr==0||((fr>>31)&1u)))) goto L_004cf13f;
  // 0x4cf129: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf12f: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004cf132:;
  // 0x4cf132: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf135: je 0x4cf13f
  if ((fa==fb)) goto L_004cf13f;
  // 0x4cf137: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cf138: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cf13b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf13d: jl 0x4cf132
  if (((int32_t)fa<(int32_t)fb)) goto L_004cf132;
L_004cf13f:;
  // 0x4cf13f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf141: jge 0x4cf177
  if (((int32_t)fa>=(int32_t)fb)) goto L_004cf177;
  // 0x4cf143: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf149: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4cf14c: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cf14f: fadd dword ptr [eax + ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x30u))); y1=y1+v; }
  // 0x4cf153: fstp dword ptr [eax + ecx + 0x30]
  W32((uint32_t)(eax+ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cf157: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x4cf15a: fadd dword ptr [eax + ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x34u))); y1=y1+v; }
  // 0x4cf15e: lea eax, [eax + ecx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  // 0x4cf162: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4cf165: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4cf168: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4cf16b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4cf16e: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4cf171: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4cf174: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_004cf177:;
  // 0x4cf177: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cf178: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4cf17b: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf17e: jl 0x4cf112
  if (((int32_t)fa<(int32_t)fb)) goto L_004cf112;
L_004cf180:;
  // 0x4cf180: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
L_004cf184:;
  // 0x4cf184: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cf187: cmp eax, 0x712d944
  { uint32_t a=eax, b=0x712d944u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf18c: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4cf190: jl 0x4cf092
  if (((int32_t)fa<(int32_t)fb)) goto L_004cf092;
  // 0x4cf196: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cf197: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cf198: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cf199: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cf19a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf19d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cf1a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cf1a0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf1a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cf1a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cf1a5: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4cf1a9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cf1ab: mov ax, word ptr [esi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4cf1af: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cf1b1: mov cx, word ptr [esi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x4cf1b5: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4cf1b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf1ba: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4cf1be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cf1bf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cf1c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf1c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cf1c2: call 0x4cec80
  esp-=4; W32(esp,0x4cf1c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cec80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf1c7: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cf1ca: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf1cd: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cf1cf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf1d1: jbe 0x4cf26d
  if ((fr==0)) goto L_004cf26d;
  // 0x4cf1d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cf1d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cf1d9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cf1db: jmp 0x4cf1e0
  goto L_004cf1e0;
L_004cf1e0:;
  // 0x4cf1e0: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf1e6: movsx edx, word ptr [ecx + edi + 0x70]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+edi+0x70u)));
  // 0x4cf1eb: lea eax, [ecx + edi]
  eax=(uint32_t)((uint32_t)(ecx+edi));
  // 0x4cf1ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cf1ef: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cf1f1: mov cx, word ptr [esi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4cf1f5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cf1f7: mov dx, word ptr [esi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x4cf1fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cf1fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cf1fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf1fe: call 0x46a050
  esp-=4; W32(esp,0x4cf203u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf203: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf209: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf20c: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cf20e: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4cf212: call 0x4ce140
  esp-=4; W32(esp,0x4cf217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ce140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf217: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4cf21b: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf221: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4cf225: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf226: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cf227: lea eax, [edx + edi + 0x40]
  eax=(uint32_t)((uint32_t)(edx+edi+0x40u));
  // 0x4cf22b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf22c: call 0x62ade0
  esp-=4; W32(esp,0x4cf231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf231: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4cf235: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf23b: mov dword ptr [ecx + edi + 0x50], 0xc42f0000
  W32((uint32_t)(ecx+edi+0x50u),0xc42f0000u);
  // 0x4cf243: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf249: mov dword ptr [edx + edi + 0x54], 0
  W32((uint32_t)(edx+edi+0x54u),0x0u);
  // 0x4cf251: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cf257: fstp dword ptr [eax + edi + 0x5c]
  W32((uint32_t)(eax+edi+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4cf25b: movzx ecx, byte ptr [esi + 8]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cf25f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cf260: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cf263: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cf265: jl 0x4cf1e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cf1e0;
  // 0x4cf26b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cf26c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cf26d:;
  // 0x4cf26d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cf26e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cf26f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf272: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cf2a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cf2a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cf2a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4cf2a3: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf2a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cf2aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cf2ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cf2ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cf2ad: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x4cf2b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cf2b1: call 0x678070
  esp-=4; W32(esp,0x4cf2b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cf2b6: fld dword ptr [ebp - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4cf2b9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf2bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cf2c2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4cf2c7: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4cf2cc: lea edi, [ebp - 0x90]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x4cf2d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf2d4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4cf2d6: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf2d9: jp 0x4cf3c0
  if (pf) goto L_004cf3c0;
  // 0x4cf2df: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf2e2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf2e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf2ea: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf2ed: jnp 0x4cf2f6
  if (!pf) goto L_004cf2f6;
  // 0x4cf2ef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4cf2f4: jmp 0x4cf326
  goto L_004cf326;
L_004cf2f6:;
  // 0x4cf2f6: fld dword ptr [ebp - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cf2f9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf2ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf301: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf304: jnp 0x4cf30d
  if (!pf) goto L_004cf30d;
  // 0x4cf306: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4cf30b: jmp 0x4cf326
  goto L_004cf326;
L_004cf30d:;
  // 0x4cf30d: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cf310: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf316: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf318: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf31b: jnp 0x4cfddd
  if (!pf) goto L_004cfddd;
  // 0x4cf321: mov eax, 3
  eax=(uint32_t)(0x3u);
L_004cf326:;
  // 0x4cf326: mov ecx, dword ptr [ebp - 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x4cf329: mov edx, dword ptr [ebp - 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x4cf32c: mov esi, dword ptr [ebp - 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x4cf32f: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x4cf332: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x4cf335: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x4cf338: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cf33b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cf33d: lea eax, [ebp + ecx - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffb0u));
  // 0x4cf341: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4cf343: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4cf345: mov dword ptr [ebp - 0x50], ebx
  W32((uint32_t)(ebp+0xffffffb0u),ebx);
  // 0x4cf348: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4cf34b: mov dword ptr [ebp - 0x4c], ebx
  W32((uint32_t)(ebp+0xffffffb4u),ebx);
  // 0x4cf34e: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4cf351: mov dword ptr [ebp - 0x48], ebx
  W32((uint32_t)(ebp+0xffffffb8u),ebx);
  // 0x4cf354: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cf357: mov dword ptr [ebp - 0x44], edi
  W32((uint32_t)(ebp+0xffffffbcu),edi);
  // 0x4cf35a: mov edi, dword ptr [ebp - 0x88]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffff78u)));
  // 0x4cf360: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4cf362: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4cf365: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4cf368: mov esi, dword ptr [ebp - 0x8c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff74u)));
  // 0x4cf36e: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4cf371: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4cf374: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4cf377: mov eax, dword ptr [ebp - 0x84]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff7cu)));
  // 0x4cf37d: mov edx, dword ptr [ebp - 0x90]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff70u)));
  // 0x4cf383: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4cf386: lea eax, [ebp + ecx - 0x90]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffff70u));
  // 0x4cf38d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cf38f: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cf391: mov dword ptr [ebp - 0x90], ebx
  W32((uint32_t)(ebp+0xffffff70u),ebx);
  // 0x4cf397: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cf39a: mov dword ptr [ebp - 0x8c], ebx
  W32((uint32_t)(ebp+0xffffff74u),ebx);
  // 0x4cf3a0: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cf3a3: mov dword ptr [ebp - 0x88], ebx
  W32((uint32_t)(ebp+0xffffff78u),ebx);
  // 0x4cf3a9: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cf3ac: mov dword ptr [ebp - 0x84], ecx
  W32((uint32_t)(ebp+0xffffff7cu),ecx);
  // 0x4cf3b2: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4cf3b4: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4cf3b7: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4cf3ba: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x4cf3bd: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_004cf3c0:;
  // 0x4cf3c0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4cf3c6: fdiv dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y1=y1/v; }
  // 0x4cf3c9: fld dword ptr [ebp - 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4cf3cc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf3ce: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y2)); (void)0;
  // 0x4cf3d1: fld dword ptr [ebp - 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4cf3d4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf3d6: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf3d9: fld dword ptr [ebp - 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4cf3dc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf3de: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf3e1: fld dword ptr [ebp - 0x44]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4cf3e4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf3e6: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x4cf3e9: fld dword ptr [ebp - 0x90]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x4cf3ef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf3f1: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y2)); (void)0;
  // 0x4cf3f7: fld dword ptr [ebp - 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x4cf3fd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf3ff: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y2)); (void)0;
  // 0x4cf405: fld dword ptr [ebp - 0x88]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x4cf40b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf40d: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y2)); (void)0;
  // 0x4cf413: fld dword ptr [ebp - 0x84]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x4cf419: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf41b: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y2)); (void)0;
  // 0x4cf421: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf423: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf426: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf42c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf42e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf431: jnp 0x4cf4c6
  if (!pf) goto L_004cf4c6;
  // 0x4cf437: fld dword ptr [ebp - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf43a: fchs 
  y1=-y1;
  // 0x4cf43c: fld dword ptr [ebp - 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4cf43f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf441: fld dword ptr [ebp - 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4cf444: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf446: fld dword ptr [ebp - 0x48]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4cf449: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf44b: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf44e: fld dword ptr [ebp - 0x44]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4cf451: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf453: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf456: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf458: fadd dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y3=y3+v; }
  // 0x4cf45b: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf45e: fadd dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y2=y2+v; }
  // 0x4cf461: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf464: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf467: fadd dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y2=y2+v; }
  // 0x4cf46a: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf46d: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf470: fadd dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y2=y2+v; }
  // 0x4cf473: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x4cf476: fld dword ptr [ebp - 0x90]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x4cf47c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf47e: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x4cf484: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf486: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cf489: fld dword ptr [ebp - 0x88]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x4cf48f: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf491: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cf494: fld dword ptr [ebp - 0x84]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x4cf49a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf49c: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cf49f: fld dword ptr [ebp - 0x80]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cf4a2: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4cf4a4: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y3)); (void)0;
  // 0x4cf4a7: fstp st(0)
  y2=y2; (void)0;
  // 0x4cf4a9: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf4ab: fld dword ptr [ebp - 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cf4ae: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x4cf4b1: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y1)); (void)0;
  // 0x4cf4b4: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cf4b7: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x4cf4ba: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y1)); (void)0;
  // 0x4cf4bd: fld dword ptr [ebp - 0x74]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cf4c0: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1+v; }
  // 0x4cf4c3: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y1)); (void)0;
L_004cf4c6:;
  // 0x4cf4c6: fld dword ptr [ebp - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cf4c9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf4cf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf4d1: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf4d4: jnp 0x4cf565
  if (!pf) goto L_004cf565;
  // 0x4cf4da: fld dword ptr [ebp - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cf4dd: fchs 
  y1=-y1;
  // 0x4cf4df: fld dword ptr [ebp - 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4cf4e2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf4e4: fld dword ptr [ebp - 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4cf4e7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf4e9: fld dword ptr [ebp - 0x48]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4cf4ec: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf4ee: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf4f1: fld dword ptr [ebp - 0x44]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4cf4f4: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf4f6: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf4f9: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf4fb: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y3=y3+v; }
  // 0x4cf4fe: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf501: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y2=y2+v; }
  // 0x4cf504: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf507: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf50a: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2+v; }
  // 0x4cf50d: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf510: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf513: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2+v; }
  // 0x4cf516: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x4cf519: fld dword ptr [ebp - 0x90]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x4cf51f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf521: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x4cf527: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf529: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cf52c: fld dword ptr [ebp - 0x88]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x4cf532: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf534: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cf537: fld dword ptr [ebp - 0x84]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x4cf53d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf53f: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cf542: fadd dword ptr [ebp - 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))); y2=y2+v; }
  // 0x4cf545: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y2)); (void)0;
  // 0x4cf548: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf54a: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cf54d: fadd dword ptr [ebp - 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))); y1=y1+v; }
  // 0x4cf550: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y1)); (void)0;
  // 0x4cf553: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf556: fadd dword ptr [ebp - 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))); y1=y1+v; }
  // 0x4cf559: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4cf55c: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf55f: fadd dword ptr [ebp - 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))); y1=y1+v; }
  // 0x4cf562: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
L_004cf565:;
  // 0x4cf565: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cf568: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf56e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf570: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf573: jnp 0x4cf604
  if (!pf) goto L_004cf604;
  // 0x4cf579: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cf57c: fchs 
  y1=-y1;
  // 0x4cf57e: fld dword ptr [ebp - 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4cf581: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf583: fld dword ptr [ebp - 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4cf586: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf588: fld dword ptr [ebp - 0x48]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4cf58b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf58d: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf590: fld dword ptr [ebp - 0x44]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4cf593: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf595: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf598: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf59a: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3+v; }
  // 0x4cf59d: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf5a0: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2+v; }
  // 0x4cf5a3: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf5a6: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf5a9: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2+v; }
  // 0x4cf5ac: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf5af: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf5b2: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2+v; }
  // 0x4cf5b5: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4cf5b8: fld dword ptr [ebp - 0x90]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))));
  // 0x4cf5be: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf5c0: fld dword ptr [ebp - 0x8c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))));
  // 0x4cf5c6: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf5c8: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cf5cb: fld dword ptr [ebp - 0x88]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x4cf5d1: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf5d3: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cf5d6: fld dword ptr [ebp - 0x84]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))));
  // 0x4cf5dc: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf5de: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cf5e1: fadd dword ptr [ebp - 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))); y2=y2+v; }
  // 0x4cf5e4: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x4cf5e7: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf5e9: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cf5ec: fadd dword ptr [ebp - 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))); y1=y1+v; }
  // 0x4cf5ef: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x4cf5f2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf5f5: fadd dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y1=y1+v; }
  // 0x4cf5f8: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x4cf5fb: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf5fe: fadd dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y1=y1+v; }
  // 0x4cf601: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
L_004cf604:;
  // 0x4cf604: fld dword ptr [ebp - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4cf607: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf60d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf60f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf612: jp 0x4cf6ca
  if (pf) goto L_004cf6ca;
  // 0x4cf618: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cf61b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf621: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf623: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf626: jnp 0x4cf62f
  if (!pf) goto L_004cf62f;
  // 0x4cf628: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4cf62d: jmp 0x4cf648
  goto L_004cf648;
L_004cf62f:;
  // 0x4cf62f: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cf632: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf638: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf63a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf63d: jnp 0x4cfddd
  if (!pf) goto L_004cfddd;
  // 0x4cf643: mov eax, 3
  eax=(uint32_t)(0x3u);
L_004cf648:;
  // 0x4cf648: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x4cf64b: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x4cf64e: mov esi, dword ptr [ebp - 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x4cf651: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x4cf654: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x4cf657: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x4cf65a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cf65d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cf65f: lea eax, [ebp + ecx - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffb0u));
  // 0x4cf663: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4cf665: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4cf667: mov dword ptr [ebp - 0x40], ebx
  W32((uint32_t)(ebp+0xffffffc0u),ebx);
  // 0x4cf66a: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4cf66d: mov dword ptr [ebp - 0x3c], ebx
  W32((uint32_t)(ebp+0xffffffc4u),ebx);
  // 0x4cf670: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4cf673: mov dword ptr [ebp - 0x38], ebx
  W32((uint32_t)(ebp+0xffffffc8u),ebx);
  // 0x4cf676: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cf679: mov dword ptr [ebp - 0x34], edi
  W32((uint32_t)(ebp+0xffffffccu),edi);
  // 0x4cf67c: mov edi, dword ptr [ebp - 0x78]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffff88u)));
  // 0x4cf67f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4cf681: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4cf684: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4cf687: mov esi, dword ptr [ebp - 0x7c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x4cf68a: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4cf68d: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4cf690: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4cf693: mov eax, dword ptr [ebp - 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff8cu)));
  // 0x4cf696: mov edx, dword ptr [ebp - 0x80]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
  // 0x4cf699: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x4cf69c: lea eax, [ebp + ecx - 0x90]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffff70u));
  // 0x4cf6a3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cf6a5: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cf6a7: mov dword ptr [ebp - 0x80], ebx
  W32((uint32_t)(ebp+0xffffff80u),ebx);
  // 0x4cf6aa: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cf6ad: mov dword ptr [ebp - 0x7c], ebx
  W32((uint32_t)(ebp+0xffffff84u),ebx);
  // 0x4cf6b0: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cf6b3: mov dword ptr [ebp - 0x78], ebx
  W32((uint32_t)(ebp+0xffffff88u),ebx);
  // 0x4cf6b6: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cf6b9: mov dword ptr [ebp - 0x74], ecx
  W32((uint32_t)(ebp+0xffffff8cu),ecx);
  // 0x4cf6bc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4cf6be: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4cf6c1: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4cf6c4: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x4cf6c7: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_004cf6ca:;
  // 0x4cf6ca: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4cf6d0: fdiv dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y1=y1/v; }
  // 0x4cf6d3: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf6d6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf6d8: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y2)); (void)0;
  // 0x4cf6db: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4cf6de: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf6e0: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf6e3: fld dword ptr [ebp - 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4cf6e6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf6e8: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf6eb: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4cf6ee: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf6f0: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x4cf6f3: fld dword ptr [ebp - 0x80]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cf6f6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf6f8: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y2)); (void)0;
  // 0x4cf6fb: fld dword ptr [ebp - 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cf6fe: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf700: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y2)); (void)0;
  // 0x4cf703: fld dword ptr [ebp - 0x78]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cf706: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf708: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y2)); (void)0;
  // 0x4cf70b: fld dword ptr [ebp - 0x74]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cf70e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf710: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y2)); (void)0;
  // 0x4cf713: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf715: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4cf718: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf71e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf720: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf723: jnp 0x4cf7c0
  if (!pf) goto L_004cf7c0;
  // 0x4cf729: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4cf72c: fchs 
  y1=-y1;
  // 0x4cf72e: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf731: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf733: fld dword ptr [ebp - 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4cf736: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf738: fld dword ptr [ebp - 0x38]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4cf73b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf73d: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf740: fld dword ptr [ebp - 0x34]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4cf743: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf745: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf748: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf74a: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x4cf74d: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf750: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y2=y2+v; }
  // 0x4cf753: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf756: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf759: fadd dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y2=y2+v; }
  // 0x4cf75c: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf75f: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf762: fadd dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); y2=y2+v; }
  // 0x4cf765: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x4cf768: fld dword ptr [ebp - 0x80]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cf76b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf76d: fld dword ptr [ebp - 0x7c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cf770: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf772: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cf775: fld dword ptr [ebp - 0x78]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cf778: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf77a: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cf77d: fld dword ptr [ebp - 0x74]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cf780: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf782: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cf785: fadd dword ptr [ebp - 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))); y2=y2+v; }
  // 0x4cf78b: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y2)); (void)0;
  // 0x4cf791: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf793: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cf796: fadd dword ptr [ebp - 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))); y1=y1+v; }
  // 0x4cf79c: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y1)); (void)0;
  // 0x4cf7a2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf7a5: fadd dword ptr [ebp - 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))); y1=y1+v; }
  // 0x4cf7ab: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y1)); (void)0;
  // 0x4cf7b1: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf7b4: fadd dword ptr [ebp - 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))); y1=y1+v; }
  // 0x4cf7ba: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1)); (void)0;
L_004cf7c0:;
  // 0x4cf7c0: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cf7c3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf7c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf7cb: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf7ce: jnp 0x4cf84f
  if (!pf) goto L_004cf84f;
  // 0x4cf7d0: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cf7d3: fchs 
  y1=-y1;
  // 0x4cf7d5: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf7d8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf7da: fld dword ptr [ebp - 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4cf7dd: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf7df: fld dword ptr [ebp - 0x38]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4cf7e2: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf7e4: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf7e7: fld dword ptr [ebp - 0x34]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4cf7ea: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf7ec: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf7ef: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf7f1: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y3=y3+v; }
  // 0x4cf7f4: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf7f7: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y2=y2+v; }
  // 0x4cf7fa: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf7fd: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf800: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2+v; }
  // 0x4cf803: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf806: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf809: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2+v; }
  // 0x4cf80c: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x4cf80f: fld dword ptr [ebp - 0x80]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cf812: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf814: fld dword ptr [ebp - 0x7c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cf817: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf819: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cf81c: fld dword ptr [ebp - 0x78]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cf81f: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf821: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cf824: fld dword ptr [ebp - 0x74]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cf827: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf829: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cf82c: fadd dword ptr [ebp - 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))); y2=y2+v; }
  // 0x4cf82f: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y2)); (void)0;
  // 0x4cf832: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf834: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cf837: fadd dword ptr [ebp - 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))); y1=y1+v; }
  // 0x4cf83a: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y1)); (void)0;
  // 0x4cf83d: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf840: fadd dword ptr [ebp - 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))); y1=y1+v; }
  // 0x4cf843: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4cf846: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf849: fadd dword ptr [ebp - 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))); y1=y1+v; }
  // 0x4cf84c: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
L_004cf84f:;
  // 0x4cf84f: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cf852: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf858: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf85a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf85d: jnp 0x4cf8de
  if (!pf) goto L_004cf8de;
  // 0x4cf85f: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cf862: fchs 
  y1=-y1;
  // 0x4cf864: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4cf867: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf869: fld dword ptr [ebp - 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4cf86c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf86e: fld dword ptr [ebp - 0x38]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4cf871: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf873: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf876: fld dword ptr [ebp - 0x34]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4cf879: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf87b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf87e: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf880: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3+v; }
  // 0x4cf883: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf886: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2+v; }
  // 0x4cf889: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf88c: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf88f: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2+v; }
  // 0x4cf892: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf895: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf898: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2+v; }
  // 0x4cf89b: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4cf89e: fld dword ptr [ebp - 0x80]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cf8a1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf8a3: fld dword ptr [ebp - 0x7c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cf8a6: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf8a8: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cf8ab: fld dword ptr [ebp - 0x78]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cf8ae: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf8b0: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cf8b3: fld dword ptr [ebp - 0x74]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cf8b6: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf8b8: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cf8bb: fadd dword ptr [ebp - 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))); y2=y2+v; }
  // 0x4cf8be: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x4cf8c1: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf8c3: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cf8c6: fadd dword ptr [ebp - 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))); y1=y1+v; }
  // 0x4cf8c9: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x4cf8cc: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf8cf: fadd dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y1=y1+v; }
  // 0x4cf8d2: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x4cf8d5: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf8d8: fadd dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y1=y1+v; }
  // 0x4cf8db: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
L_004cf8de:;
  // 0x4cf8de: fld dword ptr [ebp - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4cf8e1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf8e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf8e9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf8ec: jp 0x4cf962
  if (pf) goto L_004cf962;
  // 0x4cf8ee: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cf8f1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf8f7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf8f9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf8fc: jnp 0x4cfddd
  if (!pf) goto L_004cfddd;
  // 0x4cf902: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4cf905: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x4cf908: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4cf90b: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x4cf90e: mov esi, dword ptr [ebp - 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4cf911: mov dword ptr [ebp - 0x30], edi
  W32((uint32_t)(ebp+0xffffffd0u),edi);
  // 0x4cf914: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4cf917: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x4cf91a: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x4cf91d: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x4cf920: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x4cf923: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x4cf926: mov edi, dword ptr [ebp - 0x60]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x4cf929: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x4cf92c: mov eax, dword ptr [ebp - 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff90u)));
  // 0x4cf92f: mov dword ptr [ebp - 0x70], edi
  W32((uint32_t)(ebp+0xffffff90u),edi);
  // 0x4cf932: mov edi, dword ptr [ebp - 0x5c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x4cf935: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x4cf938: mov ecx, dword ptr [ebp - 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff94u)));
  // 0x4cf93b: mov dword ptr [ebp - 0x6c], edi
  W32((uint32_t)(ebp+0xffffff94u),edi);
  // 0x4cf93e: mov edi, dword ptr [ebp - 0x58]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x4cf941: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x4cf944: mov edx, dword ptr [ebp - 0x68]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x4cf947: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x4cf94a: mov esi, dword ptr [ebp - 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x4cf94d: mov dword ptr [ebp - 0x68], edi
  W32((uint32_t)(ebp+0xffffff98u),edi);
  // 0x4cf950: mov edi, dword ptr [ebp - 0x54]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x4cf953: mov dword ptr [ebp - 0x64], edi
  W32((uint32_t)(ebp+0xffffff9cu),edi);
  // 0x4cf956: mov dword ptr [ebp - 0x60], eax
  W32((uint32_t)(ebp+0xffffffa0u),eax);
  // 0x4cf959: mov dword ptr [ebp - 0x5c], ecx
  W32((uint32_t)(ebp+0xffffffa4u),ecx);
  // 0x4cf95c: mov dword ptr [ebp - 0x58], edx
  W32((uint32_t)(ebp+0xffffffa8u),edx);
  // 0x4cf95f: mov dword ptr [ebp - 0x54], esi
  W32((uint32_t)(ebp+0xffffffacu),esi);
L_004cf962:;
  // 0x4cf962: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4cf968: fdiv dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1/v; }
  // 0x4cf96b: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cf96e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf970: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y2)); (void)0;
  // 0x4cf973: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cf976: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf978: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf97b: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4cf97e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf980: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf983: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4cf986: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf988: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x4cf98b: fld dword ptr [ebp - 0x70]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x4cf98e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf990: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y2)); (void)0;
  // 0x4cf993: fld dword ptr [ebp - 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x4cf996: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf998: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y2)); (void)0;
  // 0x4cf99b: fld dword ptr [ebp - 0x68]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x4cf99e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf9a0: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y2)); (void)0;
  // 0x4cf9a3: fld dword ptr [ebp - 0x64]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))));
  // 0x4cf9a6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf9a8: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y2)); (void)0;
  // 0x4cf9ab: fstp st(0)
  y1=y1; (void)0;
  // 0x4cf9ad: fld dword ptr [ebp - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4cf9b0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cf9b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cf9b8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cf9bb: jnp 0x4cfa58
  if (!pf) goto L_004cfa58;
  // 0x4cf9c1: fld dword ptr [ebp - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x4cf9c4: fchs 
  y1=-y1;
  // 0x4cf9c6: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cf9c9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cf9cb: fld dword ptr [ebp - 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cf9ce: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cf9d0: fld dword ptr [ebp - 0x28]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4cf9d3: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf9d5: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cf9d8: fld dword ptr [ebp - 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4cf9db: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cf9dd: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cf9e0: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cf9e2: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x4cf9e5: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y3)); (void)0;
  // 0x4cf9e8: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y2=y2+v; }
  // 0x4cf9eb: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y2)); (void)0;
  // 0x4cf9ee: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cf9f1: fadd dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y2=y2+v; }
  // 0x4cf9f4: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y2)); (void)0;
  // 0x4cf9f7: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cf9fa: fadd dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); y2=y2+v; }
  // 0x4cf9fd: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x4cfa00: fld dword ptr [ebp - 0x70]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x4cfa03: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfa05: fld dword ptr [ebp - 0x6c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x4cfa08: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfa0a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cfa0d: fld dword ptr [ebp - 0x68]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x4cfa10: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfa12: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cfa15: fld dword ptr [ebp - 0x64]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))));
  // 0x4cfa18: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfa1a: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cfa1d: fadd dword ptr [ebp - 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))); y2=y2+v; }
  // 0x4cfa23: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y2)); (void)0;
  // 0x4cfa29: fstp st(0)
  y1=y1; (void)0;
  // 0x4cfa2b: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cfa2e: fadd dword ptr [ebp - 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))); y1=y1+v; }
  // 0x4cfa34: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y1)); (void)0;
  // 0x4cfa3a: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfa3d: fadd dword ptr [ebp - 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))); y1=y1+v; }
  // 0x4cfa43: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y1)); (void)0;
  // 0x4cfa49: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfa4c: fadd dword ptr [ebp - 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))); y1=y1+v; }
  // 0x4cfa52: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1)); (void)0;
L_004cfa58:;
  // 0x4cfa58: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4cfa5b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfa61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfa63: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfa66: jnp 0x4cfaef
  if (!pf) goto L_004cfaef;
  // 0x4cfa6c: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4cfa6f: fchs 
  y1=-y1;
  // 0x4cfa71: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cfa74: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfa76: fld dword ptr [ebp - 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cfa79: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfa7b: fld dword ptr [ebp - 0x28]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4cfa7e: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfa80: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cfa83: fld dword ptr [ebp - 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4cfa86: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfa88: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cfa8b: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cfa8d: fadd dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y3=y3+v; }
  // 0x4cfa90: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y3)); (void)0;
  // 0x4cfa93: fadd dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y2=y2+v; }
  // 0x4cfa96: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfa99: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfa9c: fadd dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y2=y2+v; }
  // 0x4cfa9f: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfaa2: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfaa5: fadd dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y2=y2+v; }
  // 0x4cfaa8: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x4cfaab: fld dword ptr [ebp - 0x70]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x4cfaae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfab0: fld dword ptr [ebp - 0x6c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x4cfab3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfab5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cfab8: fld dword ptr [ebp - 0x68]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x4cfabb: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfabd: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cfac0: fld dword ptr [ebp - 0x64]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))));
  // 0x4cfac3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfac5: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cfac8: fld dword ptr [ebp - 0x80]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cfacb: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4cfacd: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y3)); (void)0;
  // 0x4cfad0: fstp st(0)
  y2=y2; (void)0;
  // 0x4cfad2: fstp st(0)
  y1=y1; (void)0;
  // 0x4cfad4: fld dword ptr [ebp - 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cfad7: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x4cfada: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y1)); (void)0;
  // 0x4cfadd: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cfae0: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x4cfae3: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y1)); (void)0;
  // 0x4cfae6: fld dword ptr [ebp - 0x74]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cfae9: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1+v; }
  // 0x4cfaec: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y1)); (void)0;
L_004cfaef:;
  // 0x4cfaef: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cfaf2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfaf8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfafa: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfafd: jnp 0x4cfb7e
  if (!pf) goto L_004cfb7e;
  // 0x4cfaff: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cfb02: fchs 
  y1=-y1;
  // 0x4cfb04: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x4cfb07: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfb09: fld dword ptr [ebp - 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x4cfb0c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfb0e: fld dword ptr [ebp - 0x28]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x4cfb11: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfb13: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cfb16: fld dword ptr [ebp - 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4cfb19: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfb1b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cfb1e: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cfb20: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3+v; }
  // 0x4cfb23: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y3)); (void)0;
  // 0x4cfb26: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2+v; }
  // 0x4cfb29: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfb2c: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfb2f: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2+v; }
  // 0x4cfb32: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfb35: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfb38: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2+v; }
  // 0x4cfb3b: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4cfb3e: fld dword ptr [ebp - 0x70]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x4cfb41: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfb43: fld dword ptr [ebp - 0x6c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))));
  // 0x4cfb46: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfb48: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cfb4b: fld dword ptr [ebp - 0x68]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x4cfb4e: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfb50: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cfb53: fld dword ptr [ebp - 0x64]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))));
  // 0x4cfb56: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfb58: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cfb5b: fadd dword ptr [ebp - 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))); y2=y2+v; }
  // 0x4cfb5e: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x4cfb61: fstp st(0)
  y1=y1; (void)0;
  // 0x4cfb63: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cfb66: fadd dword ptr [ebp - 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))); y1=y1+v; }
  // 0x4cfb69: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x4cfb6c: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfb6f: fadd dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y1=y1+v; }
  // 0x4cfb72: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x4cfb75: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfb78: fadd dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y1=y1+v; }
  // 0x4cfb7b: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
L_004cfb7e:;
  // 0x4cfb7e: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4cfb81: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfb87: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfb89: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfb8c: jnp 0x4cfddd
  if (!pf) goto L_004cfddd;
  // 0x4cfb92: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4cfb95: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfb9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfb9d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfba0: jnp 0x4cfbed
  if (!pf) goto L_004cfbed;
  // 0x4cfba2: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4cfba8: fdiv dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1/v; }
  // 0x4cfbab: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cfbae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbb0: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x4cfbb3: fld dword ptr [ebp - 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cfbb6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbb8: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfbbb: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cfbbe: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbc0: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfbc3: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4cfbc6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbc8: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x4cfbcb: fld dword ptr [ebp - 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4cfbce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbd0: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x4cfbd3: fld dword ptr [ebp - 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4cfbd6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbd8: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfbdb: fld dword ptr [ebp - 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4cfbde: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbe0: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfbe3: fld dword ptr [ebp - 0x54]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x4cfbe6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfbe8: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y2)); (void)0;
  // 0x4cfbeb: fstp st(0)
  y1=y1; (void)0;
L_004cfbed:;
  // 0x4cfbed: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4cfbf0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfbf6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfbf8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfbfb: jnp 0x4cfc98
  if (!pf) goto L_004cfc98;
  // 0x4cfc01: fld dword ptr [ebp - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4cfc04: fchs 
  y1=-y1;
  // 0x4cfc06: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cfc09: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfc0b: fld dword ptr [ebp - 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cfc0e: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfc10: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cfc13: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfc15: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cfc18: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4cfc1b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfc1d: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cfc20: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cfc22: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x4cfc25: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y3)); (void)0;
  // 0x4cfc28: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y2=y2+v; }
  // 0x4cfc2b: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfc2e: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfc31: fadd dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y2=y2+v; }
  // 0x4cfc34: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfc37: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfc3a: fadd dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); y2=y2+v; }
  // 0x4cfc3d: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x4cfc40: fld dword ptr [ebp - 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4cfc43: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfc45: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4cfc48: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfc4a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cfc4d: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4cfc50: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfc52: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cfc55: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x4cfc58: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfc5a: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cfc5d: fadd dword ptr [ebp - 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff70u))); y2=y2+v; }
  // 0x4cfc63: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y2)); (void)0;
  // 0x4cfc69: fstp st(0)
  y1=y1; (void)0;
  // 0x4cfc6b: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cfc6e: fadd dword ptr [ebp - 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))); y1=y1+v; }
  // 0x4cfc74: fstp dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y1)); (void)0;
  // 0x4cfc7a: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfc7d: fadd dword ptr [ebp - 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))); y1=y1+v; }
  // 0x4cfc83: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y1)); (void)0;
  // 0x4cfc89: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfc8c: fadd dword ptr [ebp - 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff7cu))); y1=y1+v; }
  // 0x4cfc92: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1)); (void)0;
L_004cfc98:;
  // 0x4cfc98: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4cfc9b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfca1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfca3: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfca6: jnp 0x4cfd2f
  if (!pf) goto L_004cfd2f;
  // 0x4cfcac: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x4cfcaf: fchs 
  y1=-y1;
  // 0x4cfcb1: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cfcb4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfcb6: fld dword ptr [ebp - 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cfcb9: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfcbb: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cfcbe: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfcc0: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cfcc3: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4cfcc6: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfcc8: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cfccb: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cfccd: fadd dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y3=y3+v; }
  // 0x4cfcd0: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y3)); (void)0;
  // 0x4cfcd3: fadd dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y2=y2+v; }
  // 0x4cfcd6: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfcd9: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfcdc: fadd dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y2=y2+v; }
  // 0x4cfcdf: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfce2: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfce5: fadd dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y2=y2+v; }
  // 0x4cfce8: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x4cfceb: fld dword ptr [ebp - 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4cfcee: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfcf0: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4cfcf3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfcf5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cfcf8: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4cfcfb: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfcfd: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cfd00: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x4cfd03: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfd05: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cfd08: fld dword ptr [ebp - 0x80]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4cfd0b: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4cfd0d: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y3)); (void)0;
  // 0x4cfd10: fstp st(0)
  y2=y2; (void)0;
  // 0x4cfd12: fstp st(0)
  y1=y1; (void)0;
  // 0x4cfd14: fld dword ptr [ebp - 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff84u))));
  // 0x4cfd17: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x4cfd1a: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y1)); (void)0;
  // 0x4cfd1d: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4cfd20: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x4cfd23: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y1)); (void)0;
  // 0x4cfd26: fld dword ptr [ebp - 0x74]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff8cu))));
  // 0x4cfd29: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1+v; }
  // 0x4cfd2c: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y1)); (void)0;
L_004cfd2f:;
  // 0x4cfd2f: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4cfd32: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfd38: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfd3a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfd3d: jnp 0x4cfdbe
  if (!pf) goto L_004cfdbe;
  // 0x4cfd3f: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x4cfd42: fchs 
  y1=-y1;
  // 0x4cfd44: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x4cfd47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfd49: fld dword ptr [ebp - 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x4cfd4c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfd4e: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x4cfd51: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfd53: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x4cfd56: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x4cfd59: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cfd5b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x4cfd5e: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4cfd60: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y3=y3+v; }
  // 0x4cfd63: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y3)); (void)0;
  // 0x4cfd66: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y2=y2+v; }
  // 0x4cfd69: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x4cfd6c: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfd6f: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2+v; }
  // 0x4cfd72: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x4cfd75: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfd78: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2+v; }
  // 0x4cfd7b: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x4cfd7e: fld dword ptr [ebp - 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4cfd81: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cfd83: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4cfd86: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfd88: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x4cfd8b: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x4cfd8e: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfd90: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x4cfd93: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x4cfd96: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4cfd98: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x4cfd9b: fadd dword ptr [ebp - 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))); y2=y2+v; }
  // 0x4cfd9e: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y2)); (void)0;
  // 0x4cfda1: fstp st(0)
  y1=y1; (void)0;
  // 0x4cfda3: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4cfda6: fadd dword ptr [ebp - 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff94u))); y1=y1+v; }
  // 0x4cfda9: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y1)); (void)0;
  // 0x4cfdac: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4cfdaf: fadd dword ptr [ebp - 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))); y1=y1+v; }
  // 0x4cfdb2: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4cfdb5: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x4cfdb8: fadd dword ptr [ebp - 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))); y1=y1+v; }
  // 0x4cfdbb: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
L_004cfdbe:;
  // 0x4cfdbe: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4cfdc1: lea eax, [ebp - 0x90]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff70u));
  // 0x4cfdc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cfdc8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cfdc9: call 0x678070
  esp-=4; W32(esp,0x4cfdceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cfdce: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cfdd1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cfdd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cfdd3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4cfdd8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cfdd9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4cfddb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cfddc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004cfddd:;
  // 0x4cfddd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cfdde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cfddf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cfde1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cfde2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4cfde4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cfde5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
