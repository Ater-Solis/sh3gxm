#include "x86rt.h"
#include "x86_funcs.h"

void F_005e52a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e52a0: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e52a5: mov edx, 0xd
  edx=(uint32_t)(0xdu);
  // 0x5e52aa: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e52ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e52ad: jne 0x5e5329
  if ((fa!=fb)) goto L_005e5329;
  // 0x5e52af: push 0x71
  { uint32_t v=0x71u; esp-=4; W32(esp,v); }
  // 0x5e52b1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e52b6: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e52bb: call 0x5e3130
  esp-=4; W32(esp,0x5e52c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e52c0: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e52c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e52c8: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e52ca: je 0x5e52d4
  if ((fa==fb)) goto L_005e52d4;
  // 0x5e52cc: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e52ce: je 0x5e52d4
  if ((fa==fb)) goto L_005e52d4;
  // 0x5e52d0: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e52d2: jne 0x5e52f3
  if ((fa!=fb)) goto L_005e52f3;
L_005e52d4:;
  // 0x5e52d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e52d6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e52db: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e52dd: call 0x46cd50
  esp-=4; W32(esp,0x5e52e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e52e2: mov al, byte ptr [0xbcc1ac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1acu)))&0xffu);
  // 0x5e52e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e52ea: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e52ec: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e52ee: mov byte ptr [0xbcc1ac], al
  W8((uint32_t)(0xbcc1acu),(eax&0xffu));
L_005e52f3:;
  // 0x5e52f3: call 0x60cc70
  esp-=4; W32(esp,0x5e52f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e52f8: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e52fe: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e5301: mov al, byte ptr [0xbcc1ac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1acu)))&0xffu);
  // 0x5e5306: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e5309: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e530b: jne 0x5e531b
  if ((fa!=fb)) goto L_005e531b;
  // 0x5e530d: and esi, 0xffffdfff
  { uint32_t r=esi&0xffffdfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5313: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5319: jmp 0x5e5334
  goto L_005e5334;
L_005e531b:;
  // 0x5e531b: or esi, 0x2000
  { uint32_t r=esi|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5321: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5327: jmp 0x5e5334
  goto L_005e5334;
L_005e5329:;
  // 0x5e5329: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e532f: mov al, byte ptr [0xbcc1ac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1acu)))&0xffu);
L_005e5334:;
  // 0x5e5334: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e533a: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e533c: movsx ecx, dl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e533f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5340: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e5342: and eax, 0x46
  { uint32_t r=eax&0x46u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5345: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e5348: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e534b: jg 0x5e5351
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5351;
  // 0x5e534d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e534f: jmp 0x5e535c
  goto L_005e535c;
L_005e5351:;
  // 0x5e5351: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5353: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5356: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e5359: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e535a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
L_005e535c:;
  // 0x5e535c: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5363: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e5364: je 0x5e5392
  if ((fa==fb)) goto L_005e5392;
  // 0x5e5366: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5369: jne 0x5e5392
  if ((fa!=fb)) goto L_005e5392;
  // 0x5e536b: cmp dl, 0xd
  { uint32_t a=(edx&0xffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e536e: jne 0x5e5377
  if ((fa!=fb)) goto L_005e5377;
  // 0x5e5370: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e5375: jmp 0x5e5394
  goto L_005e5394;
L_005e5377:;
  // 0x5e5377: mov cl, byte ptr [0xbcc18f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc18fu)))&0xffu);
  // 0x5e537d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e537f: je 0x5e5392
  if ((fr==0)) goto L_005e5392;
  // 0x5e5381: and esi, 0x2000
  { uint32_t r=esi&0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5387: or esi, 0x1000
  { uint32_t r=esi|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e538d: shr esi, 0xc
  { uint32_t n=0xcu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e5390: jmp 0x5e5394
  goto L_005e5394;
L_005e5392:;
  // 0x5e5392: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e5394:;
  // 0x5e5394: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5395: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5397: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e539c: mov edx, 0xd
  edx=(uint32_t)(0xdu);
  // 0x5e53a1: call 0x5e3130
  esp-=4; W32(esp,0x5e53a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e53a6: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x5e53a8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e53aa: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e53af: mov edx, 0xd
  edx=(uint32_t)(0xdu);
  // 0x5e53b4: call 0x5e3130
  esp-=4; W32(esp,0x5e53b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e53b9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e53bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e53bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e53c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e53c0: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e53c5: mov edx, 0xe
  edx=(uint32_t)(0xeu);
  // 0x5e53ca: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e53cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e53cd: jne 0x5e5448
  if ((fa!=fb)) goto L_005e5448;
  // 0x5e53cf: push 0x74
  { uint32_t v=0x74u; esp-=4; W32(esp,v); }
  // 0x5e53d1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e53d6: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e53db: call 0x5e3130
  esp-=4; W32(esp,0x5e53e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e53e0: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e53e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e53e8: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e53ea: je 0x5e53f4
  if ((fa==fb)) goto L_005e53f4;
  // 0x5e53ec: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e53ee: je 0x5e53f4
  if ((fa==fb)) goto L_005e53f4;
  // 0x5e53f0: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e53f2: jne 0x5e5413
  if ((fa!=fb)) goto L_005e5413;
L_005e53f4:;
  // 0x5e53f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e53f6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e53fb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e53fd: call 0x46cd50
  esp-=4; W32(esp,0x5e5402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5402: mov al, byte ptr [0xbcc1ad]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1adu)))&0xffu);
  // 0x5e5407: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e540a: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e540c: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e540e: mov byte ptr [0xbcc1ad], al
  W8((uint32_t)(0xbcc1adu),(eax&0xffu));
L_005e5413:;
  // 0x5e5413: call 0x60ccd0
  esp-=4; W32(esp,0x5e5418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ccd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5418: movsx edx, byte ptr [0xbcc1ad]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1adu)));
  // 0x5e541f: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e5425: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e5428: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e542a: jne 0x5e543a
  if ((fa!=fb)) goto L_005e543a;
  // 0x5e542c: and esi, 0xffffbfff
  { uint32_t r=esi&0xffffbfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5432: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5438: jmp 0x5e544e
  goto L_005e544e;
L_005e543a:;
  // 0x5e543a: or esi, 0x4000
  { uint32_t r=esi|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5440: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5446: jmp 0x5e544e
  goto L_005e544e;
L_005e5448:;
  // 0x5e5448: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e544e:;
  // 0x5e544e: mov dl, byte ptr [0xbcc1ad]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1adu)))&0xffu);
  // 0x5e5454: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5456: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5458: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e545e: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e5461: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e5464: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5465: add ecx, 0x75
  { uint32_t a=ecx, b=0x75u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e5468: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e546b: jg 0x5e5471
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5471;
  // 0x5e546d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e546f: jmp 0x5e547c
  goto L_005e547c;
L_005e5471:;
  // 0x5e5471: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5473: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5476: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e5479: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e547a: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005e547c:;
  // 0x5e547c: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5483: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e5484: je 0x5e54b1
  if ((fa==fb)) goto L_005e54b1;
  // 0x5e5486: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5489: jne 0x5e54b1
  if ((fa!=fb)) goto L_005e54b1;
  // 0x5e548b: cmp dl, 0xe
  { uint32_t a=(edx&0xffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e548e: jne 0x5e5497
  if ((fa!=fb)) goto L_005e5497;
  // 0x5e5490: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e5495: jmp 0x5e54b3
  goto L_005e54b3;
L_005e5497:;
  // 0x5e5497: mov al, byte ptr [0xbcc190]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc190u)))&0xffu);
  // 0x5e549c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e549e: je 0x5e54b1
  if ((fr==0)) goto L_005e54b1;
  // 0x5e54a0: and esi, 0x4000
  { uint32_t r=esi&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e54a6: or esi, 0x2000
  { uint32_t r=esi|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e54ac: shr esi, 0xd
  { uint32_t n=0xdu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e54af: jmp 0x5e54b3
  goto L_005e54b3;
L_005e54b1:;
  // 0x5e54b1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e54b3:;
  // 0x5e54b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e54b4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e54b6: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e54bb: mov edx, 0xe
  edx=(uint32_t)(0xeu);
  // 0x5e54c0: call 0x5e3130
  esp-=4; W32(esp,0x5e54c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e54c5: push 0x73
  { uint32_t v=0x73u; esp-=4; W32(esp,v); }
  // 0x5e54c7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e54c9: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e54ce: mov edx, 0xe
  edx=(uint32_t)(0xeu);
  // 0x5e54d3: call 0x5e3130
  esp-=4; W32(esp,0x5e54d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e54d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e54db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e54dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e54e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e54e0: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e54e5: mov edx, 0xf
  edx=(uint32_t)(0xfu);
  // 0x5e54ea: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e54ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e54ed: jne 0x5e5568
  if ((fa!=fb)) goto L_005e5568;
  // 0x5e54ef: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x5e54f1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e54f6: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e54fb: call 0x5e3130
  esp-=4; W32(esp,0x5e5500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5500: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e5505: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5508: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e550a: je 0x5e5514
  if ((fa==fb)) goto L_005e5514;
  // 0x5e550c: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e550e: je 0x5e5514
  if ((fa==fb)) goto L_005e5514;
  // 0x5e5510: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5512: jne 0x5e5533
  if ((fa!=fb)) goto L_005e5533;
L_005e5514:;
  // 0x5e5514: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e5516: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e551b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e551d: call 0x46cd50
  esp-=4; W32(esp,0x5e5522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5522: mov al, byte ptr [0xbcc1ae]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aeu)))&0xffu);
  // 0x5e5527: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e552a: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e552c: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e552e: mov byte ptr [0xbcc1ae], al
  W8((uint32_t)(0xbcc1aeu),(eax&0xffu));
L_005e5533:;
  // 0x5e5533: call 0x60cd00
  esp-=4; W32(esp,0x5e5538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5538: movsx edx, byte ptr [0xbcc1ae]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1aeu)));
  // 0x5e553f: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e5545: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e5548: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e554a: jne 0x5e555a
  if ((fa!=fb)) goto L_005e555a;
  // 0x5e554c: and esi, 0xffff7fff
  { uint32_t r=esi&0xffff7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5552: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5558: jmp 0x5e556e
  goto L_005e556e;
L_005e555a:;
  // 0x5e555a: or esi, 0x8000
  { uint32_t r=esi|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5560: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5566: jmp 0x5e556e
  goto L_005e556e;
L_005e5568:;
  // 0x5e5568: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e556e:;
  // 0x5e556e: mov dl, byte ptr [0xbcc1ae]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aeu)))&0xffu);
  // 0x5e5574: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5576: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5579: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e557f: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e5582: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e5585: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5586: add ecx, 0x27
  { uint32_t a=ecx, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e5589: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e558c: jg 0x5e5592
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5592;
  // 0x5e558e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5590: jmp 0x5e559d
  goto L_005e559d;
L_005e5592:;
  // 0x5e5592: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5594: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5597: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e559a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e559b: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005e559d:;
  // 0x5e559d: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e55a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e55a5: je 0x5e55d2
  if ((fa==fb)) goto L_005e55d2;
  // 0x5e55a7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e55aa: jne 0x5e55d2
  if ((fa!=fb)) goto L_005e55d2;
  // 0x5e55ac: cmp dl, 0xf
  { uint32_t a=(edx&0xffu), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e55af: jne 0x5e55b8
  if ((fa!=fb)) goto L_005e55b8;
  // 0x5e55b1: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e55b6: jmp 0x5e55d4
  goto L_005e55d4;
L_005e55b8:;
  // 0x5e55b8: mov al, byte ptr [0xbcc191]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc191u)))&0xffu);
  // 0x5e55bd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e55bf: je 0x5e55d2
  if ((fr==0)) goto L_005e55d2;
  // 0x5e55c1: and esi, 0x8000
  { uint32_t r=esi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e55c7: or esi, 0x4000
  { uint32_t r=esi|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e55cd: shr esi, 0xe
  { uint32_t n=0xeu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e55d0: jmp 0x5e55d4
  goto L_005e55d4;
L_005e55d2:;
  // 0x5e55d2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e55d4:;
  // 0x5e55d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e55d5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e55d7: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e55dc: mov edx, 0xf
  edx=(uint32_t)(0xfu);
  // 0x5e55e1: call 0x5e3130
  esp-=4; W32(esp,0x5e55e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e55e6: push 0x77
  { uint32_t v=0x77u; esp-=4; W32(esp,v); }
  // 0x5e55e8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e55ea: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e55ef: mov edx, 0xf
  edx=(uint32_t)(0xfu);
  // 0x5e55f4: call 0x5e3130
  esp-=4; W32(esp,0x5e55f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e55f9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e55fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e55fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5600: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5605: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x5e560a: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e560c: jne 0x5e569d
  if ((fa!=fb)) goto L_005e569d;
  // 0x5e5612: push 0x86
  { uint32_t v=0x86u; esp-=4; W32(esp,v); }
  // 0x5e5617: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e561c: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e5621: call 0x5e3130
  esp-=4; W32(esp,0x5e5626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5626: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e562b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e562e: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5630: je 0x5e563a
  if ((fa==fb)) goto L_005e563a;
  // 0x5e5632: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5634: je 0x5e563a
  if ((fa==fb)) goto L_005e563a;
  // 0x5e5636: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5638: jne 0x5e5667
  if ((fa!=fb)) goto L_005e5667;
L_005e563a:;
  // 0x5e563a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e563c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e5641: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e5643: call 0x46cd50
  esp-=4; W32(esp,0x5e5648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5648: mov al, byte ptr [0xbcc1af]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1afu)))&0xffu);
  // 0x5e564d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5650: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5652: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5654: mov byte ptr [0xbcc1af], al
  W8((uint32_t)(0xbcc1afu),(eax&0xffu));
  // 0x5e5659: je 0x5e5662
  if ((fr==0)) goto L_005e5662;
  // 0x5e565b: call 0x426d30
  esp-=4; W32(esp,0x5e5660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00426d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5660: jmp 0x5e5667
  goto L_005e5667;
L_005e5662:;
  // 0x5e5662: call 0x426d50
  esp-=4; W32(esp,0x5e5667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00426d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e5667:;
  // 0x5e5667: call 0x60cf40
  esp-=4; W32(esp,0x5e566cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e566c: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e566f: mov al, byte ptr [0xbcc1af]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1afu)))&0xffu);
  // 0x5e5674: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e5677: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5679: mov ecx, dword ptr [0xbcc1dc]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e567f: jne 0x5e568f
  if ((fa!=fb)) goto L_005e568f;
  // 0x5e5681: and ecx, 0xfffeffff
  { uint32_t r=ecx&0xfffeffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5687: mov dword ptr [0xbcc1dc], ecx
  W32((uint32_t)(0xbcc1dcu),ecx);
  // 0x5e568d: jmp 0x5e56a2
  goto L_005e56a2;
L_005e568f:;
  // 0x5e568f: or ecx, 0x10000
  { uint32_t r=ecx|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5695: mov dword ptr [0xbcc1dc], ecx
  W32((uint32_t)(0xbcc1dcu),ecx);
  // 0x5e569b: jmp 0x5e56a2
  goto L_005e56a2;
L_005e569d:;
  // 0x5e569d: mov al, byte ptr [0xbcc1af]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1afu)))&0xffu);
L_005e56a2:;
  // 0x5e56a2: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e56a8: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e56aa: movsx ecx, dl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e56ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e56ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e56af: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e56b1: and eax, 0x5b
  { uint32_t r=eax&0x5bu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e56b4: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e56b7: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e56ba: jg 0x5e56c0
  if (((int32_t)fa>(int32_t)fb)) goto L_005e56c0;
  // 0x5e56bc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e56be: jmp 0x5e56cb
  goto L_005e56cb;
L_005e56c0:;
  // 0x5e56c0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e56c2: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e56c5: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e56c8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e56c9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
L_005e56cb:;
  // 0x5e56cb: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e56d2: je 0x5e5700
  if ((fa==fb)) goto L_005e5700;
  // 0x5e56d4: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e56d7: jne 0x5e5700
  if ((fa!=fb)) goto L_005e5700;
  // 0x5e56d9: cmp dl, 0x10
  { uint32_t a=(edx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e56dc: jne 0x5e56e5
  if ((fa!=fb)) goto L_005e56e5;
  // 0x5e56de: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e56e3: jmp 0x5e5702
  goto L_005e5702;
L_005e56e5:;
  // 0x5e56e5: mov cl, byte ptr [0xbcc192]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc192u)))&0xffu);
  // 0x5e56eb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e56ed: je 0x5e5700
  if ((fr==0)) goto L_005e5700;
  // 0x5e56ef: movzx esi, byte ptr [0xbcc1de]
  esi=(uint32_t)(R8((uint32_t)(0xbcc1deu)));
  // 0x5e56f6: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e56f9: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e56fb: or esi, 1
  { uint32_t r=esi|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e56fe: jmp 0x5e5702
  goto L_005e5702;
L_005e5700:;
  // 0x5e5700: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e5702:;
  // 0x5e5702: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5703: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5705: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e570a: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x5e570f: call 0x5e3130
  esp-=4; W32(esp,0x5e5714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5714: push 0x85
  { uint32_t v=0x85u; esp-=4; W32(esp,v); }
  // 0x5e5719: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e571b: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e5720: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x5e5725: call 0x5e3130
  esp-=4; W32(esp,0x5e572au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e572a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e572d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e572e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e572f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5730: cmp byte ptr [0xbcc178], 0x11
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5737: jne 0x5e57c9
  if ((fa!=fb)) goto L_005e57c9;
  // 0x5e573d: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5e5742: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e5747: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e574c: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x5e5751: call 0x5e3130
  esp-=4; W32(esp,0x5e5756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5756: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e575b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e575e: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5760: je 0x5e576a
  if ((fa==fb)) goto L_005e576a;
  // 0x5e5762: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5764: je 0x5e576a
  if ((fa==fb)) goto L_005e576a;
  // 0x5e5766: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5768: jne 0x5e578a
  if ((fa!=fb)) goto L_005e578a;
L_005e576a:;
  // 0x5e576a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e576c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e5771: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e5773: call 0x46cd50
  esp-=4; W32(esp,0x5e5778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5778: mov al, byte ptr [0xbcc1b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b0u)))&0xffu);
  // 0x5e577d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5780: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5782: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5e5785: mov byte ptr [0xbcc1b0], al
  W8((uint32_t)(0xbcc1b0u),(eax&0xffu));
L_005e578a:;
  // 0x5e578a: call 0x60cbc0
  esp-=4; W32(esp,0x5e578fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e578f: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5e5791: mov al, byte ptr [0xbcc1b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b0u)))&0xffu);
  // 0x5e5796: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5798: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e579a: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e579c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e579e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e57a0: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e57a3: xor ecx, edx
  { uint32_t r=ecx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e57a5: mov ecx, dword ptr [0xbcc1dc]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e57ab: je 0x5e57bb
  if ((fr==0)) goto L_005e57bb;
  // 0x5e57ad: or ecx, 0x20000
  { uint32_t r=ecx|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e57b3: mov dword ptr [0xbcc1dc], ecx
  W32((uint32_t)(0xbcc1dcu),ecx);
  // 0x5e57b9: jmp 0x5e57ce
  goto L_005e57ce;
L_005e57bb:;
  // 0x5e57bb: and ecx, 0xfffdffff
  { uint32_t r=ecx&0xfffdffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e57c1: mov dword ptr [0xbcc1dc], ecx
  W32((uint32_t)(0xbcc1dcu),ecx);
  // 0x5e57c7: jmp 0x5e57ce
  goto L_005e57ce;
L_005e57c9:;
  // 0x5e57c9: mov al, byte ptr [0xbcc1b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b0u)))&0xffu);
L_005e57ce:;
  // 0x5e57ce: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e57d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e57d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e57d2: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e57d7: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e57d9: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e57dc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e57de: call 0x5e3660
  esp-=4; W32(esp,0x5e57e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e57e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e57e4: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e57e9: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x5e57ee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e57f0: call 0x5e3130
  esp-=4; W32(esp,0x5e57f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e57f5: push 0xa7
  { uint32_t v=0xa7u; esp-=4; W32(esp,v); }
  // 0x5e57fa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e57fc: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e5801: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x5e5806: call 0x5e3130
  esp-=4; W32(esp,0x5e580bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e580b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e580e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e580f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5810: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5820: cmp byte ptr [0xbcc178], 0x12
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5827: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e5828: jne 0x5e58ee
  if ((fa!=fb)) goto L_005e58ee;
  // 0x5e582e: push 0x7a
  { uint32_t v=0x7au; esp-=4; W32(esp,v); }
  // 0x5e5830: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e5835: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e583a: mov edx, 0x12
  edx=(uint32_t)(0x12u);
  // 0x5e583f: call 0x5e3130
  esp-=4; W32(esp,0x5e5844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5844: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e5849: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e584c: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e584e: jne 0x5e588a
  if ((fa!=fb)) goto L_005e588a;
  // 0x5e5850: cmp byte ptr [0xbcc1b1], 5
  { uint32_t a=R8((uint32_t)(0xbcc1b1u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5857: jge 0x5e58b9
  if (((int8_t)fa>=(int8_t)fb)) goto L_005e58b9;
  // 0x5e5859: call 0x60c470
  esp-=4; W32(esp,0x5e585eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e585e: movsx ecx, byte ptr [0xbcc1b1]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1b1u)));
  // 0x5e5865: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e5868: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5869: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e586b: jge 0x5e588a
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e588a;
  // 0x5e586d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e586f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e5874: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e5876: call 0x46cd50
  esp-=4; W32(esp,0x5e587bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e587b: mov al, byte ptr [0xbcc1b1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b1u)))&0xffu);
  // 0x5e5880: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5883: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5885: mov byte ptr [0xbcc1b1], al
  W8((uint32_t)(0xbcc1b1u),(eax&0xffu));
L_005e588a:;
  // 0x5e588a: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5891: jne 0x5e58b9
  if ((fa!=fb)) goto L_005e58b9;
  // 0x5e5893: cmp byte ptr [0xbcc1b1], 1
  { uint32_t a=R8((uint32_t)(0xbcc1b1u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e589a: jle 0x5e58b9
  if (((int8_t)fa<=(int8_t)fb)) goto L_005e58b9;
  // 0x5e589c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e589e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e58a3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e58a5: call 0x46cd50
  esp-=4; W32(esp,0x5e58aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e58aa: mov al, byte ptr [0xbcc1b1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b1u)))&0xffu);
  // 0x5e58af: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e58b2: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e58b4: mov byte ptr [0xbcc1b1], al
  W8((uint32_t)(0xbcc1b1u),(eax&0xffu));
L_005e58b9:;
  // 0x5e58b9: call 0x60ccb0
  esp-=4; W32(esp,0x5e58beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e58be: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e58c4: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5e58c7: movsx eax, byte ptr [0xbcc1b1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1b1u)));
  // 0x5e58ce: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e58d0: jne 0x5e58e0
  if ((fa!=fb)) goto L_005e58e0;
  // 0x5e58d2: and esi, 0xfffbffff
  { uint32_t r=esi&0xfffbffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e58d8: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e58de: jmp 0x5e58f4
  goto L_005e58f4;
L_005e58e0:;
  // 0x5e58e0: or esi, 0x40000
  { uint32_t r=esi|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e58e6: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e58ec: jmp 0x5e58f4
  goto L_005e58f4;
L_005e58ee:;
  // 0x5e58ee: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e58f4:;
  // 0x5e58f4: mov cl, byte ptr [0xbcc178]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e58fa: movsx eax, cl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x5e58fd: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5900: jg 0x5e5906
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5906;
  // 0x5e5902: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5904: jmp 0x5e5911
  goto L_005e5911;
L_005e5906:;
  // 0x5e5906: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5908: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e590b: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e590e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e590f: mov eax, edx
  eax=(uint32_t)(edx);
L_005e5911:;
  // 0x5e5911: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5918: je 0x5e5945
  if ((fa==fb)) goto L_005e5945;
  // 0x5e591a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e591d: jne 0x5e5945
  if ((fa!=fb)) goto L_005e5945;
  // 0x5e591f: cmp cl, 0x12
  { uint32_t a=(ecx&0xffu), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5922: jne 0x5e592b
  if ((fa!=fb)) goto L_005e592b;
  // 0x5e5924: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e5929: jmp 0x5e5947
  goto L_005e5947;
L_005e592b:;
  // 0x5e592b: mov al, byte ptr [0xbcc194]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc194u)))&0xffu);
  // 0x5e5930: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5932: je 0x5e5945
  if ((fr==0)) goto L_005e5945;
  // 0x5e5934: and esi, 0x40000
  { uint32_t r=esi&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e593a: or esi, 0x20000
  { uint32_t r=esi|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5940: shr esi, 0x11
  { uint32_t n=0x11u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e5943: jmp 0x5e5947
  goto L_005e5947;
L_005e5945:;
  // 0x5e5945: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e5947:;
  // 0x5e5947: movsx eax, byte ptr [0xbcc1b1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1b1u)));
  // 0x5e594e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e594f: push 0x697ca0
  { uint32_t v=0x697ca0u; esp-=4; W32(esp,v); }
  // 0x5e5954: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e5956: call 0x496900
  esp-=4; W32(esp,0x5e595bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e595b: push 0x7b
  { uint32_t v=0x7bu; esp-=4; W32(esp,v); }
  // 0x5e595d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e595f: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e5964: mov edx, 0x12
  edx=(uint32_t)(0x12u);
  // 0x5e5969: call 0x5e3130
  esp-=4; W32(esp,0x5e596eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e596e: push 0x79
  { uint32_t v=0x79u; esp-=4; W32(esp,v); }
  // 0x5e5970: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5972: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e5977: mov edx, 0x12
  edx=(uint32_t)(0x12u);
  // 0x5e597c: call 0x5e3130
  esp-=4; W32(esp,0x5e5981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5981: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5984: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5985: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5990: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5995: mov edx, 0x13
  edx=(uint32_t)(0x13u);
  // 0x5e599a: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e599c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e599d: jne 0x5e5a1b
  if ((fa!=fb)) goto L_005e5a1b;
  // 0x5e599f: push 0x82
  { uint32_t v=0x82u; esp-=4; W32(esp,v); }
  // 0x5e59a4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e59a9: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e59ae: call 0x5e3130
  esp-=4; W32(esp,0x5e59b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e59b3: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e59b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e59bb: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e59bd: je 0x5e59c7
  if ((fa==fb)) goto L_005e59c7;
  // 0x5e59bf: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e59c1: je 0x5e59c7
  if ((fa==fb)) goto L_005e59c7;
  // 0x5e59c3: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e59c5: jne 0x5e59e6
  if ((fa!=fb)) goto L_005e59e6;
L_005e59c7:;
  // 0x5e59c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e59c9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e59ce: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e59d0: call 0x46cd50
  esp-=4; W32(esp,0x5e59d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e59d5: mov al, byte ptr [0xbcc1b2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b2u)))&0xffu);
  // 0x5e59da: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e59dd: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e59df: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e59e1: mov byte ptr [0xbcc1b2], al
  W8((uint32_t)(0xbcc1b2u),(eax&0xffu));
L_005e59e6:;
  // 0x5e59e6: call 0x60ce60
  esp-=4; W32(esp,0x5e59ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ce60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e59eb: movsx edx, byte ptr [0xbcc1b2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1b2u)));
  // 0x5e59f2: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e59f8: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e59fb: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e59fd: jne 0x5e5a0d
  if ((fa!=fb)) goto L_005e5a0d;
  // 0x5e59ff: and esi, 0xfff7ffff
  { uint32_t r=esi&0xfff7ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5a05: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5a0b: jmp 0x5e5a21
  goto L_005e5a21;
L_005e5a0d:;
  // 0x5e5a0d: or esi, 0x80000
  { uint32_t r=esi|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5a13: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5a19: jmp 0x5e5a21
  goto L_005e5a21;
L_005e5a1b:;
  // 0x5e5a1b: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e5a21:;
  // 0x5e5a21: mov dl, byte ptr [0xbcc1b2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b2u)))&0xffu);
  // 0x5e5a27: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5a29: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5a2c: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5a32: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e5a35: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e5a38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5a39: add ecx, 0x27
  { uint32_t a=ecx, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e5a3c: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5a3f: jg 0x5e5a45
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5a45;
  // 0x5e5a41: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5a43: jmp 0x5e5a50
  goto L_005e5a50;
L_005e5a45:;
  // 0x5e5a45: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5a47: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5a4a: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e5a4d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5a4e: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005e5a50:;
  // 0x5e5a50: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5a57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e5a58: je 0x5e5a85
  if ((fa==fb)) goto L_005e5a85;
  // 0x5e5a5a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5a5d: jne 0x5e5a85
  if ((fa!=fb)) goto L_005e5a85;
  // 0x5e5a5f: cmp dl, 0x13
  { uint32_t a=(edx&0xffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5a62: jne 0x5e5a6b
  if ((fa!=fb)) goto L_005e5a6b;
  // 0x5e5a64: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e5a69: jmp 0x5e5a87
  goto L_005e5a87;
L_005e5a6b:;
  // 0x5e5a6b: mov al, byte ptr [0xbcc195]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc195u)))&0xffu);
  // 0x5e5a70: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5a72: je 0x5e5a85
  if ((fr==0)) goto L_005e5a85;
  // 0x5e5a74: and esi, 0x80000
  { uint32_t r=esi&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5a7a: or esi, 0x40000
  { uint32_t r=esi|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5a80: shr esi, 0x12
  { uint32_t n=0x12u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e5a83: jmp 0x5e5a87
  goto L_005e5a87;
L_005e5a85:;
  // 0x5e5a85: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e5a87:;
  // 0x5e5a87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5a88: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5a8a: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e5a8f: mov edx, 0x13
  edx=(uint32_t)(0x13u);
  // 0x5e5a94: call 0x5e3130
  esp-=4; W32(esp,0x5e5a99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5a99: push 0x81
  { uint32_t v=0x81u; esp-=4; W32(esp,v); }
  // 0x5e5a9e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5aa0: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e5aa5: mov edx, 0x13
  edx=(uint32_t)(0x13u);
  // 0x5e5aaa: call 0x5e3130
  esp-=4; W32(esp,0x5e5aafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5aaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5ab2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5ab3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5ac0: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5ac5: mov edx, 0x14
  edx=(uint32_t)(0x14u);
  // 0x5e5aca: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5acc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e5acd: jne 0x5e5b4b
  if ((fa!=fb)) goto L_005e5b4b;
  // 0x5e5acf: push 0x84
  { uint32_t v=0x84u; esp-=4; W32(esp,v); }
  // 0x5e5ad4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e5ad9: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e5ade: call 0x5e3130
  esp-=4; W32(esp,0x5e5ae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5ae3: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e5ae8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5aeb: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5aed: je 0x5e5af7
  if ((fa==fb)) goto L_005e5af7;
  // 0x5e5aef: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5af1: je 0x5e5af7
  if ((fa==fb)) goto L_005e5af7;
  // 0x5e5af3: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5af5: jne 0x5e5b16
  if ((fa!=fb)) goto L_005e5b16;
L_005e5af7:;
  // 0x5e5af7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e5af9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e5afe: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e5b00: call 0x46cd50
  esp-=4; W32(esp,0x5e5b05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5b05: mov al, byte ptr [0xbcc1b3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b3u)))&0xffu);
  // 0x5e5b0a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5b0d: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5b0f: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5b11: mov byte ptr [0xbcc1b3], al
  W8((uint32_t)(0xbcc1b3u),(eax&0xffu));
L_005e5b16:;
  // 0x5e5b16: call 0x60ced0
  esp-=4; W32(esp,0x5e5b1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5b1b: movsx edx, byte ptr [0xbcc1b3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1b3u)));
  // 0x5e5b22: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e5b28: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e5b2b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b2d: jne 0x5e5b3d
  if ((fa!=fb)) goto L_005e5b3d;
  // 0x5e5b2f: and esi, 0xffefffff
  { uint32_t r=esi&0xffefffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5b35: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5b3b: jmp 0x5e5b51
  goto L_005e5b51;
L_005e5b3d:;
  // 0x5e5b3d: or esi, 0x100000
  { uint32_t r=esi|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5b43: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5b49: jmp 0x5e5b51
  goto L_005e5b51;
L_005e5b4b:;
  // 0x5e5b4b: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e5b51:;
  // 0x5e5b51: mov dl, byte ptr [0xbcc1b3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b3u)))&0xffu);
  // 0x5e5b57: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5b59: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b5c: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5b62: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e5b65: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e5b68: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5b69: add ecx, 0x27
  { uint32_t a=ecx, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e5b6c: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b6f: jg 0x5e5b75
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5b75;
  // 0x5e5b71: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5b73: jmp 0x5e5b80
  goto L_005e5b80;
L_005e5b75:;
  // 0x5e5b75: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5b77: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b7a: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e5b7d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5b7e: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005e5b80:;
  // 0x5e5b80: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e5b88: je 0x5e5bb5
  if ((fa==fb)) goto L_005e5bb5;
  // 0x5e5b8a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b8d: jne 0x5e5bb5
  if ((fa!=fb)) goto L_005e5bb5;
  // 0x5e5b8f: cmp dl, 0x14
  { uint32_t a=(edx&0xffu), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5b92: jne 0x5e5b9b
  if ((fa!=fb)) goto L_005e5b9b;
  // 0x5e5b94: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e5b99: jmp 0x5e5bb7
  goto L_005e5bb7;
L_005e5b9b:;
  // 0x5e5b9b: mov al, byte ptr [0xbcc196]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc196u)))&0xffu);
  // 0x5e5ba0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5ba2: je 0x5e5bb5
  if ((fr==0)) goto L_005e5bb5;
  // 0x5e5ba4: and esi, 0x100000
  { uint32_t r=esi&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5baa: or esi, 0x80000
  { uint32_t r=esi|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5bb0: shr esi, 0x13
  { uint32_t n=0x13u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e5bb3: jmp 0x5e5bb7
  goto L_005e5bb7;
L_005e5bb5:;
  // 0x5e5bb5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e5bb7:;
  // 0x5e5bb7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5bb8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5bba: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e5bbf: mov edx, 0x14
  edx=(uint32_t)(0x14u);
  // 0x5e5bc4: call 0x5e3130
  esp-=4; W32(esp,0x5e5bc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5bc9: push 0x83
  { uint32_t v=0x83u; esp-=4; W32(esp,v); }
  // 0x5e5bce: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5bd0: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e5bd5: mov edx, 0x14
  edx=(uint32_t)(0x14u);
  // 0x5e5bda: call 0x5e3130
  esp-=4; W32(esp,0x5e5bdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5bdf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5be2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5be3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5bf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5bf0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5bf1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e5bf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e5bf4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e5bf5: je 0x5e5dae
  if ((fr==0)) goto L_005e5dae;
  // 0x5e5bfb: test byte ptr [0xbcc1dc], 0xfe
  { uint32_t r=R8((uint32_t)(0xbcc1dcu))&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5c02: jne 0x5e5c17
  if ((fr!=0)) goto L_005e5c17;
  // 0x5e5c04: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e5c09: test ah, 0xfb
  { uint32_t r=((eax>>8)&0xffu)&0xfbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5c0c: jne 0x5e5c17
  if ((fr!=0)) goto L_005e5c17;
  // 0x5e5c0e: test byte ptr [0xbcc1de], 1
  { uint32_t r=R8((uint32_t)(0xbcc1deu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5c15: je 0x5e5c21
  if ((fr==0)) goto L_005e5c21;
L_005e5c17:;
  // 0x5e5c17: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5e5c19: call 0x60b360
  esp-=4; W32(esp,0x5e5c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e5c21:;
  // 0x5e5c21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5c23: mov al, byte ptr [0xbcc1a0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a0u)))&0xffu);
  // 0x5e5c28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5c29: call 0x60ca20
  esp-=4; W32(esp,0x5e5c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c2e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5c30: mov cl, byte ptr [0xbcc1a1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a1u)))&0xffu);
  // 0x5e5c36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5c37: call 0x60cad0
  esp-=4; W32(esp,0x5e5c3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c3c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5c3e: mov dl, byte ptr [0xbcc1a2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a2u)))&0xffu);
  // 0x5e5c44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5c45: call 0x60caf0
  esp-=4; W32(esp,0x5e5c4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060caf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5c4c: mov al, byte ptr [0xbcc1a3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a3u)))&0xffu);
  // 0x5e5c51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5c52: call 0x60ca50
  esp-=4; W32(esp,0x5e5c57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c57: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5c59: mov cl, byte ptr [0xbcc181]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc181u)))&0xffu);
  // 0x5e5c5f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5c61: mov dl, byte ptr [0xbcc180]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc180u)))&0xffu);
  // 0x5e5c67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5c68: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5c69: call 0x60ca80
  esp-=4; W32(esp,0x5e5c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c6e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5c70: mov al, byte ptr [0xbcc1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a4u)))&0xffu);
  // 0x5e5c75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5c76: call 0x60cb10
  esp-=4; W32(esp,0x5e5c7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c7b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5c7d: mov cl, byte ptr [0xbcc1a5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a5u)))&0xffu);
  // 0x5e5c83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5c84: call 0x60cbd0
  esp-=4; W32(esp,0x5e5c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c89: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5c8b: mov dl, byte ptr [0xbcc1a6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a6u)))&0xffu);
  // 0x5e5c91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5c92: call 0x60d130
  esp-=4; W32(esp,0x5e5c97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5c97: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5c99: mov al, byte ptr [0xbcc1a7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a7u)))&0xffu);
  // 0x5e5c9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5c9f: call 0x60d160
  esp-=4; W32(esp,0x5e5ca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5ca4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5ca6: mov cl, byte ptr [0xbcc1a8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a8u)))&0xffu);
  // 0x5e5cac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5cad: call 0x60cc80
  esp-=4; W32(esp,0x5e5cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5cb2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5cb4: mov dl, byte ptr [0xbcc1aa]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aau)))&0xffu);
  // 0x5e5cba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5cbb: call 0x60cc20
  esp-=4; W32(esp,0x5e5cc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5cc0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5cc2: mov al, byte ptr [0xbcc1ab]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1abu)))&0xffu);
  // 0x5e5cc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5cc8: call 0x60cc40
  esp-=4; W32(esp,0x5e5ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5ccd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5ccf: mov cl, byte ptr [0xbcc1ac]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1acu)))&0xffu);
  // 0x5e5cd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5cd6: call 0x60cc60
  esp-=4; W32(esp,0x5e5cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5cdb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5cdd: mov dl, byte ptr [0xbcc1ad]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1adu)))&0xffu);
  // 0x5e5ce3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5ce4: call 0x60ccc0
  esp-=4; W32(esp,0x5e5ce9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5ce9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5ceb: mov al, byte ptr [0xbcc1ae]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aeu)))&0xffu);
  // 0x5e5cf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5cf1: call 0x60cce0
  esp-=4; W32(esp,0x5e5cf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5cf6: movsx ecx, byte ptr [0xbcc1af]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1afu)));
  // 0x5e5cfd: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5d00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5d01: call 0x60cf20
  esp-=4; W32(esp,0x5e5d06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d06: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5d08: mov dl, byte ptr [0xbcc1b0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b0u)))&0xffu);
  // 0x5e5d0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5d0f: call 0x60cb90
  esp-=4; W32(esp,0x5e5d14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cb90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d14: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5d16: mov al, byte ptr [0xbcc1b1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b1u)))&0xffu);
  // 0x5e5d1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5d1c: call 0x60cca0
  esp-=4; W32(esp,0x5e5d21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d21: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e5d23: mov cl, byte ptr [0xbcc1b2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b2u)))&0xffu);
  // 0x5e5d29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5d2a: call 0x60ce50
  esp-=4; W32(esp,0x5e5d2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ce50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d2f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e5d31: mov dl, byte ptr [0xbcc1b3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b3u)))&0xffu);
  // 0x5e5d37: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5d38: call 0x60ceb0
  esp-=4; W32(esp,0x5e5d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ceb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d3d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5d40: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5d42: mov edi, 0x71e5fc
  edi=(uint32_t)(0x71e5fcu);
  // 0x5e5d47: jmp 0x5e5d50
  goto L_005e5d50;
L_005e5d50:;
  // 0x5e5d50: movsx eax, byte ptr [esi + 0xbcc1b9]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xbcc1b9u)));
  // 0x5e5d57: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e5d59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5d5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5d5b: call 0x5f04b0
  esp-=4; W32(esp,0x5e5d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f04b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d60: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5d63: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5d64: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e5d67: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5d6a: jb 0x5e5d50
  if ((fa<fb)) goto L_005e5d50;
  // 0x5e5d6c: call 0x5e41d0
  esp-=4; W32(esp,0x5e5d71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e41d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d71: mov al, byte ptr [0xbcc1b6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b6u)))&0xffu);
  // 0x5e5d76: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5d78: je 0x5e5d81
  if ((fr==0)) goto L_005e5d81;
  // 0x5e5d7a: call 0x4023d0
  esp-=4; W32(esp,0x5e5d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004023d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5d7f: jmp 0x5e5d86
  goto L_005e5d86;
L_005e5d81:;
  // 0x5e5d81: call 0x4023e0
  esp-=4; W32(esp,0x5e5d86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004023e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e5d86:;
  // 0x5e5d86: mov ecx, dword ptr [0xbcc10c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc10cu)));
  // 0x5e5d8c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e5d8e: je 0x5e5daa
  if ((fr==0)) goto L_005e5daa;
  // 0x5e5d90: mov eax, dword ptr [0xbcc12c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc12cu)));
  // 0x5e5d95: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e5d98: lea eax, [ecx + edx*4]
  eax=(uint32_t)((uint32_t)(ecx+edx*4u));
  // 0x5e5d9b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e5d9e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e5da0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5da1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5da2: call 0x402e00
  esp-=4; W32(esp,0x5e5da7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5da7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e5daa:;
  // 0x5e5daa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e5dab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5dac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e5dad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005e5dae:;
  // 0x5e5dae: call 0x60ca40
  esp-=4; W32(esp,0x5e5db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5db3: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e5db6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5db7: call 0x4dd3f0
  esp-=4; W32(esp,0x5e5dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5dbc: call 0x60ca70
  esp-=4; W32(esp,0x5e5dc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5dc1: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e5dc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5dc5: call 0x426da0
  esp-=4; W32(esp,0x5e5dcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5dca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5dcd: call 0x60cac0
  esp-=4; W32(esp,0x5e5dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5dd2: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e5dd5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5dd6: call 0x60cab0
  esp-=4; W32(esp,0x5e5ddbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5ddb: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e5dde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5ddf: call 0x4527d0
  esp-=4; W32(esp,0x5e5de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004527d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5de4: call 0x60cbf0
  esp-=4; W32(esp,0x5e5de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5de9: sub al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5deb: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e5ded: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e5def: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5df0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5df1: call 0x46baa0
  esp-=4; W32(esp,0x5e5df6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5df6: call 0x60cc00
  esp-=4; W32(esp,0x5e5dfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5dfb: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e5dfe: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5e5e02: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5e05: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5e5e09: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e5e0f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e5e12: call 0x46dc00
  esp-=4; W32(esp,0x5e5e17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e17: call 0x60cc10
  esp-=4; W32(esp,0x5e5e1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e1c: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5e5e1f: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5e5e23: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5e5e27: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e5e2d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e5e30: call 0x46c9a0
  esp-=4; W32(esp,0x5e5e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5e38: call 0x60cf40
  esp-=4; W32(esp,0x5e5e3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e3d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5e3f: je 0x5e5e48
  if ((fr==0)) goto L_005e5e48;
  // 0x5e5e41: call 0x426d30
  esp-=4; W32(esp,0x5e5e46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e46: jmp 0x5e5e4d
  goto L_005e5e4d;
L_005e5e48:;
  // 0x5e5e48: call 0x426d50
  esp-=4; W32(esp,0x5e5e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e5e4d:;
  // 0x5e5e4d: mov eax, dword ptr [0xbcc098]
  eax=(uint32_t)(R32((uint32_t)(0xbcc098u)));
  // 0x5e5e52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5e53: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x5e5e58: call 0x5f05b0
  esp-=4; W32(esp,0x5e5e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e5d: mov ecx, dword ptr [0xbcc09c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc09cu)));
  // 0x5e5e63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5e64: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x5e5e69: call 0x5f05b0
  esp-=4; W32(esp,0x5e5e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e6e: mov edx, dword ptr [0xbcc0a0]
  edx=(uint32_t)(R32((uint32_t)(0xbcc0a0u)));
  // 0x5e5e74: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e5e75: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x5e5e7a: call 0x5f05b0
  esp-=4; W32(esp,0x5e5e7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f05b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e7f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5e82: call 0x402400
  esp-=4; W32(esp,0x5e5e87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5e87: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5e89: mov edi, 0x71e5fc
  edi=(uint32_t)(0x71e5fcu);
  // 0x5e5e8e: mov edi, edi
  edi=(uint32_t)(edi);
L_005e5e90:;
  // 0x5e5e90: movsx eax, byte ptr [esi + 0xbcc1d6]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xbcc1d6u)));
  // 0x5e5e97: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e5e99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5e9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5e9b: call 0x5f04b0
  esp-=4; W32(esp,0x5e5ea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f04b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5ea0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5ea3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5ea4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e5ea7: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5eaa: jb 0x5e5e90
  if ((fa<fb)) goto L_005e5e90;
  // 0x5e5eac: mov esi, 0xbcc0b0
  esi=(uint32_t)(0xbcc0b0u);
  // 0x5e5eb1: mov ecx, 0xbcc0a8
  ecx=(uint32_t)(0xbcc0a8u);
  // 0x5e5eb6: call 0x5e22b0
  esp-=4; W32(esp,0x5e5ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e22b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5ebb: mov ecx, dword ptr [0xbcc0a8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e5ec1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e5ec3: mov dword ptr [0xbcc0c8], eax
  W32((uint32_t)(0xbcc0c8u),eax);
  // 0x5e5ec8: je 0x5e5eeb
  if ((fr==0)) goto L_005e5eeb;
  // 0x5e5eca: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e5ecd: lea eax, [ecx + edx*4]
  eax=(uint32_t)((uint32_t)(ecx+edx*4u));
  // 0x5e5ed0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e5ed2: mov dword ptr [0xbcc0bc], ecx
  W32((uint32_t)(0xbcc0bcu),ecx);
  // 0x5e5ed8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e5edb: mov dword ptr [0xbcc0c0], edx
  W32((uint32_t)(0xbcc0c0u),edx);
  // 0x5e5ee1: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5e5ee4: mov dword ptr [0xbcc0c4], eax
  W32((uint32_t)(0xbcc0c4u),eax);
  // 0x5e5ee9: jmp 0x5e5f09
  goto L_005e5f09;
L_005e5eeb:;
  // 0x5e5eeb: mov dword ptr [0xbcc0bc], 0x280
  W32((uint32_t)(0xbcc0bcu),0x280u);
  // 0x5e5ef5: mov dword ptr [0xbcc0c0], 0x1e0
  W32((uint32_t)(0xbcc0c0u),0x1e0u);
  // 0x5e5eff: mov dword ptr [0xbcc0c4], 0x15
  W32((uint32_t)(0xbcc0c4u),0x15u);
L_005e5f09:;
  // 0x5e5f09: call 0x5e41d0
  esp-=4; W32(esp,0x5e5f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e41d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e5f0e: mov al, byte ptr [0xbcc0a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc0a4u)))&0xffu);
  // 0x5e5f13: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5f15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e5f16: mov byte ptr [0xbcc1b6], al
  W8((uint32_t)(0xbcc1b6u),(eax&0xffu));
  // 0x5e5f1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5f1c: je 0x5e5f26
  if ((fr==0)) goto L_005e5f26;
  // 0x5e5f1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5f21: jmp 0x4023d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004023d0(c); return;
L_005e5f26:;
  // 0x5e5f26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5f29: jmp 0x4023e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004023e0(c); return;
}

void F_005e5f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5f30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5e5f34: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x5e5f37: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5f3a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e5f3c: je 0x5e603b
  if ((fr==0)) goto L_005e603b;
  // 0x5e5f42: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x5e5f45: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5f46: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e5f47: movsx ebp, byte ptr [eax + 0xbcc19f]
  ebp=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xbcc19fu)));
  // 0x5e5f4e: imul eax, eax, 0x19
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x19u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e5f51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e5f52: sub eax, 0xb1
  { uint32_t a=eax, b=0xb1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e5f57: cmp cl, 5
  { uint32_t a=(ecx&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5f5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e5f5b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e5f5d: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5e5f61: mov dword ptr [esp + 0x10], 8
  W32((uint32_t)(esp+0x10u),0x8u);
  // 0x5e5f69: mov dword ptr [esp + 0x18], 0xe
  W32((uint32_t)(esp+0x18u),0xeu);
  // 0x5e5f71: lea ebx, [edi + 0x10]
  ebx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5e5f74: jne 0x5e5fa0
  if ((fa!=fb)) goto L_005e5fa0;
  // 0x5e5f76: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e5f78: jl 0x5e5fa0
  if ((((fr>>31)&1u))) goto L_005e5fa0;
  // 0x5e5f7a: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x5e5f7f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005e5f80:;
  // 0x5e5f80: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e5f82: lea eax, [esi + 6]
  eax=(uint32_t)((uint32_t)(esi+0x6u));
  // 0x5e5f85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5f86: lea eax, [edi + 2]
  eax=(uint32_t)((uint32_t)(edi+0x2u));
  // 0x5e5f89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e5f8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e5f8b: lea eax, [ebx + 2]
  eax=(uint32_t)((uint32_t)(ebx+0x2u));
  // 0x5e5f8e: call 0x5e36e0
  esp-=4; W32(esp,0x5e5f93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e36e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5f93: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5f96: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e5f99: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e5f9a: jne 0x5e5f80
  if (!zf) goto L_005e5f80;
  // 0x5e5f9c: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005e5fa0:;
  // 0x5e5fa0: lea eax, [ebp + 1]
  eax=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x5e5fa3: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5fa6: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5e5faa: jg 0x5e5fd4
  if (((int32_t)fa>(int32_t)fb)) goto L_005e5fd4;
  // 0x5e5fac: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5e5faf: lea esi, [esi + esi + 8]
  esi=(uint32_t)((uint32_t)(esi+esi+0x8u));
L_005e5fb3:;
  // 0x5e5fb3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e5fb5: lea ecx, [esi + 6]
  ecx=(uint32_t)((uint32_t)(esi+0x6u));
  // 0x5e5fb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5fb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e5fba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e5fbb: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e5fbd: call 0x5e36e0
  esp-=4; W32(esp,0x5e5fc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e36e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5fc2: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e5fc5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5fc8: cmp esi, 0x9e
  { uint32_t a=esi, b=0x9eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5fce: jle 0x5e5fb3
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e5fb3;
  // 0x5e5fd0: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005e5fd4:;
  // 0x5e5fd4: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e5fd8: cmp byte ptr [edx + 1], 5
  { uint32_t a=R8((uint32_t)(edx+0x1u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5fdc: jne 0x5e5ff4
  if ((fa!=fb)) goto L_005e5ff4;
  // 0x5e5fde: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e5fe1: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x5e5fe9: mov dword ptr [esp + 0x18], 0xc
  W32((uint32_t)(esp+0x18u),0xcu);
  // 0x5e5ff1: sub ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_005e5ff4:;
  // 0x5e5ff4: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e5ff6: jl 0x5e6037
  if ((((fr>>31)&1u))) goto L_005e6037;
  // 0x5e5ff8: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e5ffc: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e6000: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e6002: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e6004: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e6008: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5e600c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e6010:;
  // 0x5e6010: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e6014: movsx edx, byte ptr [ecx + 1]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x1u)));
  // 0x5e6018: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6019: lea eax, [esi + ebp]
  eax=(uint32_t)((uint32_t)(esi+ebp));
  // 0x5e601c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e601d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e601e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e601f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e6021: call 0x5e36e0
  esp-=4; W32(esp,0x5e6026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e36e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6026: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e602a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e602d: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e6030: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6031: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5e6035: jne 0x5e6010
  if (!zf) goto L_005e6010;
L_005e6037:;
  // 0x5e6037: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e6038: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6039: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e603a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005e603b:;
  // 0x5e603b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e603e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e6040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e6040: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6041: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e6042: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6044: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x5e6049: mov ecx, 0xbcc0a8
  ecx=(uint32_t)(0xbcc0a8u);
  // 0x5e604e: call 0x5e3cc0
  esp-=4; W32(esp,0x5e6053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6053: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6056: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6058: je 0x5e60e0
  if ((fr==0)) goto L_005e60e0;
  // 0x5e605e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6060: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e6065: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e6067: call 0x46cd50
  esp-=4; W32(esp,0x5e606cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e606c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e606f: call 0x5e41d0
  esp-=4; W32(esp,0x5e6074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e41d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6074: mov edi, dword ptr [0xbcc0a8]
  edi=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e607a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e607c: je 0x5e60e6
  if ((fr==0)) goto L_005e60e6;
  // 0x5e607e: mov eax, dword ptr [0xbcc0c8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc0c8u)));
  // 0x5e6083: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e6086: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e6089: mov eax, dword ptr [esi + edi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+edi+0x4u)));
  // 0x5e608d: mov ecx, dword ptr [esi + edi]
  ecx=(uint32_t)(R32((uint32_t)(esi+edi)));
  // 0x5e6090: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6091: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6092: call 0x416ae0
  esp-=4; W32(esp,0x5e6097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6097: call 0x417f40
  esp-=4; W32(esp,0x5e609cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e609c: mov edx, dword ptr [0xbcc0a8]
  edx=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e60a2: mov eax, dword ptr [esi + edx + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+edx+0x8u)));
  // 0x5e60a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e60a7: call 0x419010
  esp-=4; W32(esp,0x5e60acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60ac: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5e60ae: call 0x419010
  esp-=4; W32(esp,0x5e60b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60b3: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5e60b5: call 0x419010
  esp-=4; W32(esp,0x5e60bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60ba: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5e60bc: call 0x419010
  esp-=4; W32(esp,0x5e60c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60c1: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5e60c3: call 0x419010
  esp-=4; W32(esp,0x5e60c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60c8: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5e60ca: call 0x419010
  esp-=4; W32(esp,0x5e60cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60cf: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e60d1: call 0x419010
  esp-=4; W32(esp,0x5e60d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60d6: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5e60d8: call 0x419010
  esp-=4; W32(esp,0x5e60ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e60dd: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e60e0:;
  // 0x5e60e0: mov edi, dword ptr [0xbcc0a8]
  edi=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
L_005e60e6:;
  // 0x5e60e6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e60e8: mov esi, dword ptr [0xbcc0c8]
  esi=(uint32_t)(R32((uint32_t)(0xbcc0c8u)));
  // 0x5e60ee: jne 0x5e60fc
  if ((fr!=0)) goto L_005e60fc;
  // 0x5e60f0: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e60f5: and eax, 0xffbfffff
  { uint32_t r=eax&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e60fa: jmp 0x5e6139
  goto L_005e6139;
L_005e60fc:;
  // 0x5e60fc: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e60ff: mov edx, dword ptr [edi + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x5e6102: lea eax, [edi + ecx*4]
  eax=(uint32_t)((uint32_t)(edi+ecx*4u));
  // 0x5e6105: cmp edx, dword ptr [0xbcc0b0]
  { uint32_t a=edx, b=R32((uint32_t)(0xbcc0b0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e610b: jne 0x5e612f
  if ((fa!=fb)) goto L_005e612f;
  // 0x5e610d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e6110: cmp ecx, dword ptr [0xbcc0b4]
  { uint32_t a=ecx, b=R32((uint32_t)(0xbcc0b4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6116: jne 0x5e612f
  if ((fa!=fb)) goto L_005e612f;
  // 0x5e6118: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5e611b: cmp edx, dword ptr [0xbcc0b8]
  { uint32_t a=edx, b=R32((uint32_t)(0xbcc0b8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6121: jne 0x5e612f
  if ((fa!=fb)) goto L_005e612f;
  // 0x5e6123: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e6128: and eax, 0xffbfffff
  { uint32_t r=eax&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e612d: jmp 0x5e6139
  goto L_005e6139;
L_005e612f:;
  // 0x5e612f: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e6134: or eax, 0x400000
  { uint32_t r=eax|0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e6139:;
  // 0x5e6139: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e613a: mov ecx, 0x16
  ecx=(uint32_t)(0x16u);
  // 0x5e613f: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e6144: call 0x5e3660
  esp-=4; W32(esp,0x5e6149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6149: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e614b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e614d: je 0x5e61ab
  if ((fr==0)) goto L_005e61ab;
  // 0x5e614f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6151: je 0x5e61ab
  if ((fr==0)) goto L_005e61ab;
  // 0x5e6153: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e6156: mov ecx, dword ptr [edi + eax*4 + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax*4u+0x8u)));
  // 0x5e615a: lea eax, [edi + eax*4]
  eax=(uint32_t)((uint32_t)(edi+eax*4u));
  // 0x5e615d: add ecx, -0x14
  { uint32_t a=ecx, b=0xffffffecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e6160: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6163: ja 0x5e618f
  if ((fa>fb)) goto L_005e618f;
  // 0x5e6165: movzx ecx, byte ptr [ecx + 0x5e627c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x5e627cu)));
  // 0x5e616c: jmp dword ptr [ecx*4 + 0x5e6268]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5e6268u)); switch (t) { case 0x5e6173u: goto L_005e6173; case 0x5e617au: goto L_005e617a; case 0x5e6181u: goto L_005e6181; case 0x5e6188u: goto L_005e6188; case 0x5e618fu: goto L_005e618f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e6173:;
  // 0x5e6173: mov ecx, 0x18
  ecx=(uint32_t)(0x18u);
  // 0x5e6178: jmp 0x5e6191
  goto L_005e6191;
L_005e617a:;
  // 0x5e617a: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x5e617f: jmp 0x5e6191
  goto L_005e6191;
L_005e6181:;
  // 0x5e6181: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5e6186: jmp 0x5e6191
  goto L_005e6191;
L_005e6188:;
  // 0x5e6188: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x5e618d: jmp 0x5e6191
  goto L_005e6191;
L_005e618f:;
  // 0x5e618f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e6191:;
  // 0x5e6191: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e6194: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e6196: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6197: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6198: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6199: push 0x697ca4
  { uint32_t v=0x697ca4u; esp-=4; W32(esp,v); }
  // 0x5e619e: push 0xbcc0cc
  { uint32_t v=0xbcc0ccu; esp-=4; W32(esp,v); }
  // 0x5e61a3: call 0x663cc0
  esp-=4; W32(esp,0x5e61a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e61a8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e61ab:;
  // 0x5e61ab: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e61ae: je 0x5e61c8
  if ((fa==fb)) goto L_005e61c8;
  // 0x5e61b0: push 0x60
  { uint32_t v=0x60u; esp-=4; W32(esp,v); }
  // 0x5e61b2: push 0x12e
  { uint32_t v=0x12eu; esp-=4; W32(esp,v); }
  // 0x5e61b7: push 0xbcc0cc
  { uint32_t v=0xbcc0ccu; esp-=4; W32(esp,v); }
  // 0x5e61bc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e61be: call 0x5e3c60
  esp-=4; W32(esp,0x5e61c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e61c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e61c6: jmp 0x5e61f7
  goto L_005e61f7;
L_005e61c8:;
  // 0x5e61c8: push 0x62
  { uint32_t v=0x62u; esp-=4; W32(esp,v); }
  // 0x5e61ca: push 0x130
  { uint32_t v=0x130u; esp-=4; W32(esp,v); }
  // 0x5e61cf: push 0xbcc0cc
  { uint32_t v=0xbcc0ccu; esp-=4; W32(esp,v); }
  // 0x5e61d4: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x5e61d9: call 0x5e3c60
  esp-=4; W32(esp,0x5e61deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e61de: push 0x5e
  { uint32_t v=0x5eu; esp-=4; W32(esp,v); }
  // 0x5e61e0: push 0x12c
  { uint32_t v=0x12cu; esp-=4; W32(esp,v); }
  // 0x5e61e5: push 0xbcc0cc
  { uint32_t v=0xbcc0ccu; esp-=4; W32(esp,v); }
  // 0x5e61ea: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5e61ef: call 0x5e3c60
  esp-=4; W32(esp,0x5e61f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e61f4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e61f7:;
  // 0x5e61f7: push 0x89
  { uint32_t v=0x89u; esp-=4; W32(esp,v); }
  // 0x5e61fc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e61fe: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e6203: mov edx, 0x16
  edx=(uint32_t)(0x16u);
  // 0x5e6208: call 0x5e3130
  esp-=4; W32(esp,0x5e620du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e620d: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e6212: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6215: cmp al, 0x16
  { uint32_t a=(eax&0xffu), b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6217: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e6218: jne 0x5e6236
  if ((fa!=fb)) goto L_005e6236;
  // 0x5e621a: push 0x8a
  { uint32_t v=0x8au; esp-=4; W32(esp,v); }
  // 0x5e621f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e6224: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e6229: mov edx, 0x16
  edx=(uint32_t)(0x16u);
  // 0x5e622e: call 0x5e3130
  esp-=4; W32(esp,0x5e6233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6233: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6236:;
  // 0x5e6236: mov eax, dword ptr [0xbcc0a8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e623b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e623d: mov dword ptr [0xbcc0c8], esi
  W32((uint32_t)(0xbcc0c8u),esi);
  // 0x5e6243: je 0x5e6264
  if ((fr==0)) goto L_005e6264;
  // 0x5e6245: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e6248: lea edx, [eax + ecx*4]
  edx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x5e624b: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5e624d: mov dword ptr [0xbcc0bc], eax
  W32((uint32_t)(0xbcc0bcu),eax);
  // 0x5e6252: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5e6255: mov dword ptr [0xbcc0c0], ecx
  W32((uint32_t)(0xbcc0c0u),ecx);
  // 0x5e625b: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5e625e: mov dword ptr [0xbcc0c4], edx
  W32((uint32_t)(0xbcc0c4u),edx);
L_005e6264:;
  // 0x5e6264: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e6265: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6266: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e62a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e62a0: mov eax, dword ptr [0x71e5e8]
  eax=(uint32_t)(R32((uint32_t)(0x71e5e8u)));
  // 0x5e62a5: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e62a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e62a9: movsx ebx, byte ptr [0xbcc1b6]
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1b6u)));
  // 0x5e62b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e62b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e62b2: call 0x5ff8a0
  esp-=4; W32(esp,0x5e62b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e62b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e62b8: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5e62bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e62bd: call 0x5f9da0
  esp-=4; W32(esp,0x5e62c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e62c2: mov edx, dword ptr [0x71e5ec]
  edx=(uint32_t)(R32((uint32_t)(0x71e5ecu)));
  // 0x5e62c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e62c9: call 0x5ff8a0
  esp-=4; W32(esp,0x5e62ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e62ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e62cf: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5e62d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e62d4: call 0x5f9da0
  esp-=4; W32(esp,0x5e62d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e62d9: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e62dd: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5e62e1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e62e4: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e62e6: jge 0x5e62ea
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e62ea;
  // 0x5e62e8: mov ebp, eax
  ebp=(uint32_t)(eax);
L_005e62ea:;
  // 0x5e62ea: cmp byte ptr [0xbcc178], 0x17
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e62f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e62f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e62f3: jne 0x5e63f0
  if ((fa!=fb)) goto L_005e63f0;
  // 0x5e62f9: call 0x601940
  esp-=4; W32(esp,0x5e62feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e62fe: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5e6300: push 0x95
  { uint32_t v=0x95u; esp-=4; W32(esp,v); }
  // 0x5e6305: push 0x122
  { uint32_t v=0x122u; esp-=4; W32(esp,v); }
  // 0x5e630a: push 0x79
  { uint32_t v=0x79u; esp-=4; W32(esp,v); }
  // 0x5e630c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5e6311: call 0x601970
  esp-=4; W32(esp,0x5e6316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6316: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x5e6318: lea eax, [ebp + 0x13e]
  eax=(uint32_t)((uint32_t)(ebp+0x13eu));
  // 0x5e631e: push 0x95
  { uint32_t v=0x95u; esp-=4; W32(esp,v); }
  // 0x5e6323: lea ecx, [eax + 0x1e]
  ecx=(uint32_t)((uint32_t)(eax+0x1eu));
  // 0x5e6326: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6327: push 0x79
  { uint32_t v=0x79u; esp-=4; W32(esp,v); }
  // 0x5e6329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e632a: call 0x601970
  esp-=4; W32(esp,0x5e632fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e632f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6332: call 0x601a40
  esp-=4; W32(esp,0x5e6337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6337: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e6339: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e633b: je 0x5e6362
  if ((fr==0)) goto L_005e6362;
  // 0x5e633d: call 0x600bc0
  esp-=4; W32(esp,0x5e6342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6342: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6344: je 0x5e6362
  if ((fr==0)) goto L_005e6362;
  // 0x5e6346: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6349: jne 0x5e6354
  if ((fa!=fb)) goto L_005e6354;
  // 0x5e634b: mov byte ptr [0xbcc17c], 6
  W8((uint32_t)(0xbcc17cu),0x6u);
  // 0x5e6352: jmp 0x5e6373
  goto L_005e6373;
L_005e6354:;
  // 0x5e6354: cmp esi, 0x21
  { uint32_t a=esi, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6357: jne 0x5e6362
  if ((fa!=fb)) goto L_005e6362;
  // 0x5e6359: mov byte ptr [0xbcc17c], 5
  W8((uint32_t)(0xbcc17cu),0x5u);
  // 0x5e6360: jmp 0x5e6373
  goto L_005e6373;
L_005e6362:;
  // 0x5e6362: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e6367: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6369: je 0x5e638f
  if ((fa==fb)) goto L_005e638f;
  // 0x5e636b: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e636d: jle 0x5e63b6
  if (((int8_t)fa<=(int8_t)fb)) goto L_005e63b6;
  // 0x5e636f: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6371: jg 0x5e63b6
  if (((int8_t)fa>(int8_t)fb)) goto L_005e63b6;
L_005e6373:;
  // 0x5e6373: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6375: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e637a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e637c: call 0x46cd50
  esp-=4; W32(esp,0x5e6381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6381: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e6383: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6386: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6388: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5e638b: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5e638d: jmp 0x5e63b6
  goto L_005e63b6;
L_005e638f:;
  // 0x5e638f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6391: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e6396: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e6398: call 0x46cd50
  esp-=4; W32(esp,0x5e639du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e639d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e63a0: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e63a2: mov byte ptr [0xbcc1b6], bl
  W8((uint32_t)(0xbcc1b6u),(ebx&0xffu));
  // 0x5e63a8: je 0x5e63b1
  if ((fr==0)) goto L_005e63b1;
  // 0x5e63aa: call 0x4023d0
  esp-=4; W32(esp,0x5e63afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e63af: jmp 0x5e63b6
  goto L_005e63b6;
L_005e63b1:;
  // 0x5e63b1: call 0x4023e0
  esp-=4; W32(esp,0x5e63b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e63b6:;
  // 0x5e63b6: cmp byte ptr [0xbcc178], 0x17
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e63bd: jne 0x5e63f0
  if ((fa!=fb)) goto L_005e63f0;
  // 0x5e63bf: lea eax, [ebp + 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0x58u));
  // 0x5e63c2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e63c5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e63c6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e63c8: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e63ca: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5e63ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5e63d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e63d3: mov word ptr [esp + 0x16], 0xf890
  W16((uint32_t)(esp+0x16u),0xf890u);
  // 0x5e63da: mov byte ptr [esp + 0x18], 1
  W8((uint32_t)(esp+0x18u),0x1u);
  // 0x5e63df: mov byte ptr [esp + 0x19], 1
  W8((uint32_t)(esp+0x19u),0x1u);
  // 0x5e63e4: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x5e63e8: call 0x5e3960
  esp-=4; W32(esp,0x5e63edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e63ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e63f0:;
  // 0x5e63f0: movsx ecx, byte ptr [0xbcc0a4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc0a4u)));
  // 0x5e63f7: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e63f9: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e63fe: je 0x5e6407
  if ((fa==fb)) goto L_005e6407;
  // 0x5e6400: or eax, 0x800000
  { uint32_t r=eax|0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6405: jmp 0x5e640c
  goto L_005e640c;
L_005e6407:;
  // 0x5e6407: and eax, 0xff7fffff
  { uint32_t r=eax&0xff7fffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e640c:;
  // 0x5e640c: mov ecx, 0x17
  ecx=(uint32_t)(0x17u);
  // 0x5e6411: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e6416: call 0x5e3660
  esp-=4; W32(esp,0x5e641bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e641b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e641d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e6421: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e6423: je 0x5e6429
  if ((fr==0)) goto L_005e6429;
  // 0x5e6425: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
L_005e6429:;
  // 0x5e6429: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5e642b: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e642d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e642e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e6430: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e6432: sar esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e6434: add esi, 0x12e
  { uint32_t a=esi, b=0x12eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e643a: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e643d: je 0x5e6456
  if ((fa==fb)) goto L_005e6456;
  // 0x5e643f: mov edx, dword ptr [ebx*4 + 0x71e5e8]
  edx=(uint32_t)(R32((uint32_t)(ebx*4u+0x71e5e8u)));
  // 0x5e6446: push 0x79
  { uint32_t v=0x79u; esp-=4; W32(esp,v); }
  // 0x5e6448: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6449: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e644a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e644c: call 0x5e3c60
  esp-=4; W32(esp,0x5e6451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6451: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6454: jmp 0x5e6489
  goto L_005e6489;
L_005e6456:;
  // 0x5e6456: mov ecx, dword ptr [ebx*4 + 0x71e5e8]
  ecx=(uint32_t)(R32((uint32_t)(ebx*4u+0x71e5e8u)));
  // 0x5e645d: push 0x7b
  { uint32_t v=0x7bu; esp-=4; W32(esp,v); }
  // 0x5e645f: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x5e6462: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6463: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6464: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x5e6469: call 0x5e3c60
  esp-=4; W32(esp,0x5e646eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e646e: mov edx, dword ptr [ebx*4 + 0x71e5e8]
  edx=(uint32_t)(R32((uint32_t)(ebx*4u+0x71e5e8u)));
  // 0x5e6475: push 0x77
  { uint32_t v=0x77u; esp-=4; W32(esp,v); }
  // 0x5e6477: add esi, -2
  { uint32_t a=esi, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e647a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e647b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e647c: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5e6481: call 0x5e3c60
  esp-=4; W32(esp,0x5e6486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6486: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6489:;
  // 0x5e6489: push 0x8b
  { uint32_t v=0x8bu; esp-=4; W32(esp,v); }
  // 0x5e648e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e6490: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e6495: mov edx, 0x17
  edx=(uint32_t)(0x17u);
  // 0x5e649a: call 0x5e3130
  esp-=4; W32(esp,0x5e649fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e649f: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e64a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e64a7: cmp al, 0x17
  { uint32_t a=(eax&0xffu), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e64a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e64aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e64ab: jne 0x5e64c9
  if ((fa!=fb)) goto L_005e64c9;
  // 0x5e64ad: push 0x8c
  { uint32_t v=0x8cu; esp-=4; W32(esp,v); }
  // 0x5e64b2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e64b7: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e64bc: mov edx, 0x17
  edx=(uint32_t)(0x17u);
  // 0x5e64c1: call 0x5e3130
  esp-=4; W32(esp,0x5e64c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e64c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e64c9:;
  // 0x5e64c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e64ca: mov byte ptr [0xbcc1b6], bl
  W8((uint32_t)(0xbcc1b6u),(ebx&0xffu));
  // 0x5e64d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e64d1: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e64d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e64e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e64e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e64e1: cmp byte ptr [0xbcc178], 7
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e64e8: jne 0x5e660c
  if ((fa!=fb)) goto L_005e660c;
  // 0x5e64ee: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
  // 0x5e64f0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5e64f2: call 0x5e30c0
  esp-=4; W32(esp,0x5e64f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e30c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e64f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e64fa: call 0x600b90
  esp-=4; W32(esp,0x5e64ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e64ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6501: je 0x5e6530
  if ((fr==0)) goto L_005e6530;
  // 0x5e6503: call 0x601a40
  esp-=4; W32(esp,0x5e6508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6508: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e650a: je 0x5e6530
  if ((fr==0)) goto L_005e6530;
  // 0x5e650c: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e650e: mov byte ptr [0xbcc1a6], al
  W8((uint32_t)(0xbcc1a6u),(eax&0xffu));
  // 0x5e6513: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e6516: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5e651a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e651b: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5e651f: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e6525: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e6528: call 0x46dc00
  esp-=4; W32(esp,0x5e652du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e652d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6530:;
  // 0x5e6530: push 0x61
  { uint32_t v=0x61u; esp-=4; W32(esp,v); }
  // 0x5e6532: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e6537: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e653c: mov edx, 7
  edx=(uint32_t)(0x7u);
  // 0x5e6541: call 0x5e3130
  esp-=4; W32(esp,0x5e6546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6546: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e654b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e654e: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6550: jne 0x5e6598
  if ((fa!=fb)) goto L_005e6598;
  // 0x5e6552: cmp byte ptr [0xbcc1a6], 0xf
  { uint32_t a=R8((uint32_t)(0xbcc1a6u)), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6559: jge 0x5e65e3
  if (((int8_t)fa>=(int8_t)fb)) goto L_005e65e3;
  // 0x5e655f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6561: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e6566: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5e6568: call 0x46cd50
  esp-=4; W32(esp,0x5e656du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e656d: mov al, byte ptr [0xbcc1a6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a6u)))&0xffu);
  // 0x5e6572: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e6574: movsx ecx, al
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e6577: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5e657b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e657e: mov byte ptr [0xbcc1a6], al
  W8((uint32_t)(0xbcc1a6u),(eax&0xffu));
  // 0x5e6583: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5e6587: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e658d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e6590: call 0x46dc00
  esp-=4; W32(esp,0x5e6595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6595: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6598:;
  // 0x5e6598: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e659f: jne 0x5e65e3
  if ((fa!=fb)) goto L_005e65e3;
  // 0x5e65a1: mov al, byte ptr [0xbcc1a6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a6u)))&0xffu);
  // 0x5e65a6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e65a8: jle 0x5e65e3
  if (((fr==0||((fr>>7)&1u)))) goto L_005e65e3;
  // 0x5e65aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e65ac: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e65b1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5e65b3: call 0x46cd50
  esp-=4; W32(esp,0x5e65b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e65b8: mov al, byte ptr [0xbcc1a6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a6u)))&0xffu);
  // 0x5e65bd: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e65bf: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e65c2: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5e65c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e65c9: mov byte ptr [0xbcc1a6], al
  W8((uint32_t)(0xbcc1a6u),(eax&0xffu));
  // 0x5e65ce: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5e65d2: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e65d8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e65db: call 0x46dc00
  esp-=4; W32(esp,0x5e65e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e65e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e65e3:;
  // 0x5e65e3: call 0x60cc00
  esp-=4; W32(esp,0x5e65e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e65e8: movsx ecx, byte ptr [0xbcc1a6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a6u)));
  // 0x5e65ef: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e65f2: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e65f4: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e65f9: jne 0x5e6602
  if ((fa!=fb)) goto L_005e6602;
  // 0x5e65fb: and eax, 0xffffff7f
  { uint32_t r=eax&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6600: jmp 0x5e6607
  goto L_005e6607;
L_005e6602:;
  // 0x5e6602: or eax, 0x80
  { uint32_t r=eax|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e6607:;
  // 0x5e6607: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
L_005e660c:;
  // 0x5e660c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e660d: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5e6612: call 0x5e3660
  esp-=4; W32(esp,0x5e6617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6617: push 0x60
  { uint32_t v=0x60u; esp-=4; W32(esp,v); }
  // 0x5e6619: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e661e: mov edx, 7
  edx=(uint32_t)(0x7u);
  // 0x5e6623: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e6625: call 0x5e3130
  esp-=4; W32(esp,0x5e662au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e662a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e662c: push 0xbcc1e0
  { uint32_t v=0xbcc1e0u; esp-=4; W32(esp,v); }
  // 0x5e6631: push 0x5e5f30
  { uint32_t v=0x5e5f30u; esp-=4; W32(esp,v); }
  // 0x5e6636: mov byte ptr [0xbcc1e0], 7
  W8((uint32_t)(0xbcc1e0u),0x7u);
  // 0x5e663d: mov byte ptr [0xbcc1e1], bl
  W8((uint32_t)(0xbcc1e1u),(ebx&0xffu));
  // 0x5e6643: call 0x4de180
  esp-=4; W32(esp,0x5e6648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6648: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e664b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e664c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e664d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e6650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e6650: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6651: cmp byte ptr [0xbcc178], 8
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6658: jne 0x5e677c
  if ((fa!=fb)) goto L_005e677c;
  // 0x5e665e: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5e6660: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5e6662: call 0x5e30c0
  esp-=4; W32(esp,0x5e6667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e30c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6667: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e666a: call 0x600b90
  esp-=4; W32(esp,0x5e666fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e666f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6671: je 0x5e66a0
  if ((fr==0)) goto L_005e66a0;
  // 0x5e6673: call 0x601a40
  esp-=4; W32(esp,0x5e6678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6678: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e667a: je 0x5e66a0
  if ((fr==0)) goto L_005e66a0;
  // 0x5e667c: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e667e: mov byte ptr [0xbcc1a7], al
  W8((uint32_t)(0xbcc1a7u),(eax&0xffu));
  // 0x5e6683: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e6686: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5e668a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e668b: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5e668f: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e6695: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e6698: call 0x46dc00
  esp-=4; W32(esp,0x5e669du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e669d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e66a0:;
  // 0x5e66a0: push 0x63
  { uint32_t v=0x63u; esp-=4; W32(esp,v); }
  // 0x5e66a2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e66a7: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e66ac: mov edx, 8
  edx=(uint32_t)(0x8u);
  // 0x5e66b1: call 0x5e3130
  esp-=4; W32(esp,0x5e66b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e66b6: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e66bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e66be: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e66c0: jne 0x5e6708
  if ((fa!=fb)) goto L_005e6708;
  // 0x5e66c2: cmp byte ptr [0xbcc1a7], 0xf
  { uint32_t a=R8((uint32_t)(0xbcc1a7u)), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e66c9: jge 0x5e6753
  if (((int8_t)fa>=(int8_t)fb)) goto L_005e6753;
  // 0x5e66cf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e66d1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e66d6: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5e66d8: call 0x46cd50
  esp-=4; W32(esp,0x5e66ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e66dd: mov al, byte ptr [0xbcc1a7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a7u)))&0xffu);
  // 0x5e66e2: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e66e4: movsx ecx, al
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e66e7: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5e66eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e66ee: mov byte ptr [0xbcc1a7], al
  W8((uint32_t)(0xbcc1a7u),(eax&0xffu));
  // 0x5e66f3: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5e66f7: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e66fd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e6700: call 0x46c9a0
  esp-=4; W32(esp,0x5e6705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6705: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6708:;
  // 0x5e6708: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e670f: jne 0x5e6753
  if ((fa!=fb)) goto L_005e6753;
  // 0x5e6711: mov al, byte ptr [0xbcc1a7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a7u)))&0xffu);
  // 0x5e6716: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6718: jle 0x5e6753
  if (((fr==0||((fr>>7)&1u)))) goto L_005e6753;
  // 0x5e671a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e671c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e6721: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5e6723: call 0x46cd50
  esp-=4; W32(esp,0x5e6728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6728: mov al, byte ptr [0xbcc1a7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a7u)))&0xffu);
  // 0x5e672d: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e672f: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e6732: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5e6736: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6739: mov byte ptr [0xbcc1a7], al
  W8((uint32_t)(0xbcc1a7u),(eax&0xffu));
  // 0x5e673e: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5e6742: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x5e6748: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e674b: call 0x46c9a0
  esp-=4; W32(esp,0x5e6750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6750: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6753:;
  // 0x5e6753: call 0x60cc10
  esp-=4; W32(esp,0x5e6758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6758: movsx ecx, byte ptr [0xbcc1a7]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a7u)));
  // 0x5e675f: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e6762: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6764: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e6769: jne 0x5e6772
  if ((fa!=fb)) goto L_005e6772;
  // 0x5e676b: and eax, 0xfffffeff
  { uint32_t r=eax&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6770: jmp 0x5e6777
  goto L_005e6777;
L_005e6772:;
  // 0x5e6772: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e6777:;
  // 0x5e6777: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
L_005e677c:;
  // 0x5e677c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e677d: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x5e6782: call 0x5e3660
  esp-=4; W32(esp,0x5e6787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e6787: push 0x62
  { uint32_t v=0x62u; esp-=4; W32(esp,v); }
  // 0x5e6789: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e678e: mov edx, 8
  edx=(uint32_t)(0x8u);
  // 0x5e6793: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e6795: call 0x5e3130
  esp-=4; W32(esp,0x5e679au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e679a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e679c: push 0xbcc1e4
  { uint32_t v=0xbcc1e4u; esp-=4; W32(esp,v); }
  // 0x5e67a1: push 0x5e5f30
  { uint32_t v=0x5e5f30u; esp-=4; W32(esp,v); }
  // 0x5e67a6: mov byte ptr [0xbcc1e4], 8
  W8((uint32_t)(0xbcc1e4u),0x8u);
  // 0x5e67ad: mov byte ptr [0xbcc1e5], bl
  W8((uint32_t)(0xbcc1e5u),(ebx&0xffu));
  // 0x5e67b3: call 0x4de180
  esp-=4; W32(esp,0x5e67b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e67b8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e67bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e67bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e67bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e67c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e67c0: cmp byte ptr [0xbcc17a], 3
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e67c7: jne 0x5e68eb
  if ((fa!=fb)) goto L_005e68eb;
  // 0x5e67cd: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e67d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e67d4: jne 0x5e67de
  if ((fr!=0)) goto L_005e67de;
  // 0x5e67d6: mov byte ptr [0xbcc17b], 4
  W8((uint32_t)(0xbcc17bu),0x4u);
  // 0x5e67dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e67de:;
  // 0x5e67de: push 0x7c
  { uint32_t v=0x7cu; esp-=4; W32(esp,v); }
  // 0x5e67e0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e67e5: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e67ea: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e67ec: call 0x5e3130
  esp-=4; W32(esp,0x5e67f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e67f1: mov dl, byte ptr [0xbcc17e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17eu)))&0xffu);
  // 0x5e67f7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e67f9: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e67fb: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e67fe: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5e6800: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x5e6805: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e6807: lea eax, [eax*4 + 1]
  eax=(uint32_t)((uint32_t)(eax*4u+0x1u));
  // 0x5e680e: call 0x5e3130
  esp-=4; W32(esp,0x5e6813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6813: mov dl, byte ptr [0xbcc17e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17eu)))&0xffu);
  // 0x5e6819: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e681b: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e681d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5e6820: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5e6822: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5e6827: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e6829: lea eax, [eax*4 + 1]
  eax=(uint32_t)((uint32_t)(eax*4u+0x1u));
  // 0x5e6830: call 0x5e3130
  esp-=4; W32(esp,0x5e6835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6835: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e683a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e683d: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e683f: jne 0x5e686a
  if ((fa!=fb)) goto L_005e686a;
  // 0x5e6841: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6843: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e6848: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e684a: call 0x46cd50
  esp-=4; W32(esp,0x5e684fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e684f: movsx eax, byte ptr [0xbcc17e]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc17eu)));
  // 0x5e6856: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6859: call 0x5e5bf0
  esp-=4; W32(esp,0x5e685eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e685e: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e6863: mov byte ptr [0xbcc17b], 4
  W8((uint32_t)(0xbcc17bu),0x4u);
L_005e686a:;
  // 0x5e686a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e686c: jne 0x5e688b
  if ((fa!=fb)) goto L_005e688b;
  // 0x5e686e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6870: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e6875: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e6877: call 0x46cd50
  esp-=4; W32(esp,0x5e687cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e687c: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e6881: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6884: mov byte ptr [0xbcc17b], 0
  W8((uint32_t)(0xbcc17bu),0x0u);
L_005e688b:;
  // 0x5e688b: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e688d: je 0x5e6893
  if ((fa==fb)) goto L_005e6893;
  // 0x5e688f: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6891: jne 0x5e68b2
  if ((fa!=fb)) goto L_005e68b2;
L_005e6893:;
  // 0x5e6893: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e6895: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e689a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e689c: call 0x46cd50
  esp-=4; W32(esp,0x5e68a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68a1: mov al, byte ptr [0xbcc17e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17eu)))&0xffu);
  // 0x5e68a6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e68a9: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e68ab: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e68ad: mov byte ptr [0xbcc17e], al
  W8((uint32_t)(0xbcc17eu),(eax&0xffu));
L_005e68b2:;
  // 0x5e68b2: call 0x5e2fe0
  esp-=4; W32(esp,0x5e68b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e2fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68b7: call 0x600b50
  esp-=4; W32(esp,0x5e68bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e68be: je 0x5e68eb
  if ((fr==0)) goto L_005e68eb;
  // 0x5e68c0: call 0x601a40
  esp-=4; W32(esp,0x5e68c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e68c7: je 0x5e68eb
  if ((fr==0)) goto L_005e68eb;
  // 0x5e68c9: movsx ecx, byte ptr [0xbcc17e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc17eu)));
  // 0x5e68d0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e68d1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e68d3: je 0x5e68eb
  if ((fa==fb)) goto L_005e68eb;
  // 0x5e68d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e68d7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e68dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e68de: mov byte ptr [0xbcc17e], al
  W8((uint32_t)(0xbcc17eu),(eax&0xffu));
  // 0x5e68e3: call 0x46cd50
  esp-=4; W32(esp,0x5e68e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68e8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e68eb:;
  // 0x5e68eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e68f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e68f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e68f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e68f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e68f3: call 0x5faad0
  esp-=4; W32(esp,0x5e68f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68f8: call 0x5e3380
  esp-=4; W32(esp,0x5e68fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e68fd: mov al, byte ptr [0xbcc17a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17au)))&0xffu);
  // 0x5e6902: mov cl, byte ptr [0xbcc178]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e6908: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e690a: mov dl, byte ptr [0x71e62e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e62eu)))&0xffu);
  // 0x5e6910: mov byte ptr [0xbcc17b], al
  W8((uint32_t)(0xbcc17bu),(eax&0xffu));
  // 0x5e6915: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6917: mov al, byte ptr [0x71e62d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e62du)))&0xffu);
  // 0x5e691c: mov byte ptr [0xbcc179], cl
  W8((uint32_t)(0xbcc179u),(ecx&0xffu));
  // 0x5e6922: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6924: mov cl, byte ptr [0x71e62c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e62cu)))&0xffu);
  // 0x5e692a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e692b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e692c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e692d: call 0x5fa190
  esp-=4; W32(esp,0x5e6932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6932: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6935: call 0x5fa600
  esp-=4; W32(esp,0x5e693au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e693a: mov al, byte ptr [0xbcc17a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17au)))&0xffu);
  // 0x5e693f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6941: jne 0x5e69ff
  if ((fr!=0)) goto L_005e69ff;
  // 0x5e6947: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e694c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e694e: jne 0x5e6959
  if ((fa!=fb)) goto L_005e6959;
  // 0x5e6950: mov byte ptr [0xbcc17b], 3
  W8((uint32_t)(0xbcc17bu),0x3u);
  // 0x5e6957: jmp 0x5e698c
  goto L_005e698c;
L_005e6959:;
  // 0x5e6959: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e695b: jne 0x5e6967
  if ((fa!=fb)) goto L_005e6967;
  // 0x5e695d: call 0x5e3400
  esp-=4; W32(esp,0x5e6962u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6962: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
L_005e6967:;
  // 0x5e6967: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6969: jne 0x5e6975
  if ((fa!=fb)) goto L_005e6975;
  // 0x5e696b: call 0x5e3480
  esp-=4; W32(esp,0x5e6970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6970: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
L_005e6975:;
  // 0x5e6975: cmp al, 7
  { uint32_t a=(eax&0xffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6977: jne 0x5e6983
  if ((fa!=fb)) goto L_005e6983;
  // 0x5e6979: call 0x5e3560
  esp-=4; W32(esp,0x5e697eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e697e: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
L_005e6983:;
  // 0x5e6983: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6985: jne 0x5e698c
  if ((fa!=fb)) goto L_005e698c;
  // 0x5e6987: call 0x5e35e0
  esp-=4; W32(esp,0x5e698cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e35e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e698c:;
  // 0x5e698c: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e6992: cmp dl, byte ptr [0xbcc179]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(0xbcc179u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6998: jne 0x5e69ff
  if ((fa!=fb)) goto L_005e69ff;
  // 0x5e699a: call 0x5e2e60
  esp-=4; W32(esp,0x5e699fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e2e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e699f: call 0x601a40
  esp-=4; W32(esp,0x5e69a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e69a4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e69a6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e69a8: je 0x5e69ff
  if ((fr==0)) goto L_005e69ff;
  // 0x5e69aa: cmp ebx, 0x1e
  { uint32_t a=ebx, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e69ad: je 0x5e69de
  if ((fa==fb)) goto L_005e69de;
  // 0x5e69af: cmp ebx, 0x1f
  { uint32_t a=ebx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e69b2: je 0x5e69de
  if ((fa==fb)) goto L_005e69de;
  // 0x5e69b4: call 0x600b50
  esp-=4; W32(esp,0x5e69b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e69b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e69bb: je 0x5e69ff
  if ((fr==0)) goto L_005e69ff;
  // 0x5e69bd: cmp byte ptr [0xbcc178], bl
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e69c3: mov byte ptr [0xbcc179], bl
  W8((uint32_t)(0xbcc179u),(ebx&0xffu));
  // 0x5e69c9: je 0x5e69ff
  if ((fa==fb)) goto L_005e69ff;
  // 0x5e69cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e69cd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e69d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e69d4: call 0x46cd50
  esp-=4; W32(esp,0x5e69d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e69d9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e69dc: jmp 0x5e69ff
  goto L_005e69ff;
L_005e69de:;
  // 0x5e69de: call 0x600bc0
  esp-=4; W32(esp,0x5e69e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e69e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e69e5: je 0x5e69ff
  if ((fr==0)) goto L_005e69ff;
  // 0x5e69e7: cmp ebx, 0x1e
  { uint32_t a=ebx, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e69ea: jne 0x5e69f3
  if ((fa!=fb)) goto L_005e69f3;
  // 0x5e69ec: call 0x5e3560
  esp-=4; W32(esp,0x5e69f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e69f1: jmp 0x5e69f8
  goto L_005e69f8;
L_005e69f3:;
  // 0x5e69f3: call 0x5e35e0
  esp-=4; W32(esp,0x5e69f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e35e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e69f8:;
  // 0x5e69f8: mov byte ptr [0xbcc17c], 0
  W8((uint32_t)(0xbcc17cu),0x0u);
L_005e69ff:;
  // 0x5e69ff: call 0x5e4640
  esp-=4; W32(esp,0x5e6a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a04: call 0x5e4780
  esp-=4; W32(esp,0x5e6a09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a09: call 0x5e4820
  esp-=4; W32(esp,0x5e6a0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a0e: call 0x5e49b0
  esp-=4; W32(esp,0x5e6a13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a13: call 0x5e4a70
  esp-=4; W32(esp,0x5e6a18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a18: call 0x5e4c60
  esp-=4; W32(esp,0x5e6a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a1d: call 0x5e4d70
  esp-=4; W32(esp,0x5e6a22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a22: call 0x5e64e0
  esp-=4; W32(esp,0x5e6a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e64e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a27: call 0x5e6650
  esp-=4; W32(esp,0x5e6a2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e6650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a2c: call 0x5e4e50
  esp-=4; W32(esp,0x5e6a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a31: call 0x5e4f20
  esp-=4; W32(esp,0x5e6a36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a36: call 0x5e4fc0
  esp-=4; W32(esp,0x5e6a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a3b: call 0x5e5130
  esp-=4; W32(esp,0x5e6a40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a40: call 0x5e52a0
  esp-=4; W32(esp,0x5e6a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e52a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a45: call 0x5e53c0
  esp-=4; W32(esp,0x5e6a4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e53c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a4a: call 0x5e54e0
  esp-=4; W32(esp,0x5e6a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e54e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a4f: call 0x5e5600
  esp-=4; W32(esp,0x5e6a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a54: call 0x5e5730
  esp-=4; W32(esp,0x5e6a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a59: call 0x5e5820
  esp-=4; W32(esp,0x5e6a5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a5e: call 0x5e5990
  esp-=4; W32(esp,0x5e6a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a63: call 0x5e5ac0
  esp-=4; W32(esp,0x5e6a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e5ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a68: call 0x5e6040
  esp-=4; W32(esp,0x5e6a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e6040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a6d: call 0x5e3e10
  esp-=4; W32(esp,0x5e6a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a72: call 0x5e62a0
  esp-=4; W32(esp,0x5e6a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e62a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a77: call 0x5e3f90
  esp-=4; W32(esp,0x5e6a7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a7c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e6a7e: mov ebx, 0x71e5f0
  ebx=(uint32_t)(0x71e5f0u);
L_005e6a83:;
  // 0x5e6a83: lea esi, [edi + 0x1a]
  esi=(uint32_t)((uint32_t)(edi+0x1au));
  // 0x5e6a86: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e6a87: call 0x5e40f0
  esp-=4; W32(esp,0x5e6a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e40f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a8c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6a8f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e6a90: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e6a93: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6a96: jb 0x5e6a83
  if ((fa<fb)) goto L_005e6a83;
  // 0x5e6a98: call 0x5e67c0
  esp-=4; W32(esp,0x5e6a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e67c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6a9d: call 0x5fa620
  esp-=4; W32(esp,0x5e6aa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6aa2: cmp byte ptr [0xbcc17a], 4
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6aa9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e6aaa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6aab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e6aac: jne 0x5e6ab4
  if ((fa!=fb)) goto L_005e6ab4;
  // 0x5e6aae: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e6ab3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e6ab4:;
  // 0x5e6ab4: mov al, byte ptr [0xbcc17b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17bu)))&0xffu);
  // 0x5e6ab9: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6abb: mov byte ptr [0xbcc17a], al
  W8((uint32_t)(0xbcc17au),(eax&0xffu));
  // 0x5e6ac0: je 0x5e6acf
  if ((fa==fb)) goto L_005e6acf;
  // 0x5e6ac2: mov al, byte ptr [0xbcc179]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc179u)))&0xffu);
  // 0x5e6ac7: mov byte ptr [0xbcc178], al
  W8((uint32_t)(0xbcc178u),(eax&0xffu));
  // 0x5e6acc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6ace: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e6acf:;
  // 0x5e6acf: movsx eax, byte ptr [0xbcc178]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e6ad6: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6ad9: jg 0x5e6adf
  if (((int32_t)fa>(int32_t)fb)) goto L_005e6adf;
  // 0x5e6adb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6add: jmp 0x5e6aea
  goto L_005e6aea;
L_005e6adf:;
  // 0x5e6adf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6ae1: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6ae4: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e6ae7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6ae8: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005e6aea:;
  // 0x5e6aea: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e6aed: je 0x5e6b09
  if ((fa==fb)) goto L_005e6b09;
  // 0x5e6aef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6af0: je 0x5e6aff
  if (zf) goto L_005e6aff;
  // 0x5e6af2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6af3: jne 0x5e6b10
  if (!zf) goto L_005e6b10;
  // 0x5e6af5: mov byte ptr [0xbcc178], 0x1c
  W8((uint32_t)(0xbcc178u),0x1cu);
  // 0x5e6afc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6afe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e6aff:;
  // 0x5e6aff: mov byte ptr [0xbcc178], 0x15
  W8((uint32_t)(0xbcc178u),0x15u);
  // 0x5e6b06: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6b08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e6b09:;
  // 0x5e6b09: mov byte ptr [0xbcc178], 0xa
  W8((uint32_t)(0xbcc178u),0xau);
L_005e6b10:;
  // 0x5e6b10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6b12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e6b20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e6b20: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6b23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6b24: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e6b26: call 0x5f1b50
  esp-=4; W32(esp,0x5e6b2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b2b: jmp 0x5e6b30
  goto L_005e6b30;
L_005e6b30:;
  // 0x5e6b30: call 0x5f1bc0
  esp-=4; W32(esp,0x5e6b35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b35: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6b38: ja 0x5e6b30
  if ((fa>fb)) goto L_005e6b30;
  // 0x5e6b3a: jmp dword ptr [eax*4 + 0x5e6ccc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e6cccu)); switch (t) { case 0x5e6b41u: goto L_005e6b41; case 0x5e6b84u: goto L_005e6b84; case 0x5e6ba0u: goto L_005e6ba0; case 0x5e6be5u: goto L_005e6be5; case 0x5e6c31u: goto L_005e6c31; case 0x5e6c4eu: goto L_005e6c4e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e6b41:;
  // 0x5e6b41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6b43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6b44: call 0x5ff1c0
  esp-=4; W32(esp,0x5e6b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b49: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6b4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6b4e: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x5e6b56: jne 0x5e6b60
  if ((fr!=0)) goto L_005e6b60;
  // 0x5e6b58: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_005e6b60:;
  // 0x5e6b60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5e6b64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6b65: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e6b67: call 0x4644d0
  esp-=4; W32(esp,0x5e6b6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b6c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6b6e: call 0x46bb40
  esp-=4; W32(esp,0x5e6b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b73: call 0x4969e0
  esp-=4; W32(esp,0x5e6b78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b78: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6b7a: call 0x5f1b70
  esp-=4; W32(esp,0x5e6b7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b7f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6b82: jmp 0x5e6b30
  goto L_005e6b30;
L_005e6b84:;
  // 0x5e6b84: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e6b86: call 0x496890
  esp-=4; W32(esp,0x5e6b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b8b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e6b8d: push 0x72
  { uint32_t v=0x72u; esp-=4; W32(esp,v); }
  // 0x5e6b8f: call 0x4dc560
  esp-=4; W32(esp,0x5e6b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b94: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e6b96: call 0x5f1b70
  esp-=4; W32(esp,0x5e6b9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6b9b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6b9e: jmp 0x5e6b30
  goto L_005e6b30;
L_005e6ba0:;
  // 0x5e6ba0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6ba2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6ba3: call 0x5ff1c0
  esp-=4; W32(esp,0x5e6ba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6ba8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6bab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6bad: je 0x5e6cbe
  if ((fr==0)) goto L_005e6cbe;
  // 0x5e6bb3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e6bb5: call 0x464480
  esp-=4; W32(esp,0x5e6bbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6bba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6bbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6bbf: je 0x5e6cbe
  if ((fr==0)) goto L_005e6cbe;
  // 0x5e6bc5: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5e6bca: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e6bcc: call 0x4644d0
  esp-=4; W32(esp,0x5e6bd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6bd1: call 0x5e4310
  esp-=4; W32(esp,0x5e6bd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e4310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6bd6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e6bd8: call 0x5f1b70
  esp-=4; W32(esp,0x5e6bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6bdd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6be0: jmp 0x5e6b30
  goto L_005e6b30;
L_005e6be5:;
  // 0x5e6be5: call 0x5e68f0
  esp-=4; W32(esp,0x5e6beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e68f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6bea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6bec: je 0x5e6cbe
  if ((fr==0)) goto L_005e6cbe;
  // 0x5e6bf2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6bf4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6bf5: call 0x5ff1c0
  esp-=4; W32(esp,0x5e6bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6bfa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6bfd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6bff: mov dword ptr [esp + 8], 0x3f4ccccd
  W32((uint32_t)(esp+0x8u),0x3f4ccccdu);
  // 0x5e6c07: jne 0x5e6c11
  if ((fr!=0)) goto L_005e6c11;
  // 0x5e6c09: mov dword ptr [esp + 8], 0x3f99999a
  W32((uint32_t)(esp+0x8u),0x3f99999au);
L_005e6c11:;
  // 0x5e6c11: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5e6c15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6c16: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e6c18: call 0x4644d0
  esp-=4; W32(esp,0x5e6c1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c1d: call 0x4969e0
  esp-=4; W32(esp,0x5e6c22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004969e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c22: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e6c24: call 0x5f1b70
  esp-=4; W32(esp,0x5e6c29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6c2c: jmp 0x5e6b30
  goto L_005e6b30;
L_005e6c31:;
  // 0x5e6c31: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e6c33: call 0x464480
  esp-=4; W32(esp,0x5e6c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c38: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6c3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6c3d: je 0x5e6cbe
  if ((fr==0)) goto L_005e6cbe;
  // 0x5e6c3f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e6c41: call 0x5f1b70
  esp-=4; W32(esp,0x5e6c46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c46: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6c49: jmp 0x5e6b30
  goto L_005e6b30;
L_005e6c4e:;
  // 0x5e6c4e: call 0x60cae0
  esp-=4; W32(esp,0x5e6c53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c53: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5e6c56: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6c57: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e6c59: call 0x496780
  esp-=4; W32(esp,0x5e6c5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c5e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6c61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6c63: je 0x5e6cbe
  if ((fr==0)) goto L_005e6cbe;
  // 0x5e6c65: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5e6c67: call 0x60b330
  esp-=4; W32(esp,0x5e6c6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c6c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6c6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6c71: jne 0x5e6c82
  if ((fr!=0)) goto L_005e6c82;
  // 0x5e6c73: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5e6c78: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e6c7a: call 0x4644d0
  esp-=4; W32(esp,0x5e6c7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c7f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e6c82:;
  // 0x5e6c82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6c83: call 0x46bb40
  esp-=4; W32(esp,0x5e6c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6c89: push 0x5e2a10
  { uint32_t v=0x5e2a10u; esp-=4; W32(esp,v); }
  // 0x5e6c8e: call 0x419ee0
  esp-=4; W32(esp,0x5e6c93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c93: mov eax, dword ptr [0xbcc0a8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e6c98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6c99: call 0x662832
  esp-=4; W32(esp,0x5e6c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6c9e: mov ecx, dword ptr [0xbcc10c]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc10cu)));
  // 0x5e6ca4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6ca5: call 0x662832
  esp-=4; W32(esp,0x5e6caau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6caa: mov dword ptr [0xbcc0a8], esi
  W32((uint32_t)(0xbcc0a8u),esi);
  // 0x5e6cb0: mov dword ptr [0xbcc10c], esi
  W32((uint32_t)(0xbcc10cu),esi);
  // 0x5e6cb6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6cb9: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005e6cbe:;
  // 0x5e6cbe: call 0x5f1b60
  esp-=4; W32(esp,0x5e6cc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6cc3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e6cc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6cc6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6cc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e6d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e6d00: sub esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6d06: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e6d07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6d08: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e6d0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e6d0b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e6d0d: mov eax, 0x71e83c
  eax=(uint32_t)(0x71e83cu);
L_005e6d12:;
  // 0x5e6d12: movsx ecx, word ptr [eax - 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffff4u)));
  // 0x5e6d16: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e6d18: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d1b: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x5e6d22: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6d25: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d27: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6d2a: je 0x5e6d32
  if ((fr==0)) goto L_005e6d32;
  // 0x5e6d2c: mov word ptr [esp + ebp*2 + 0x2c], si
  W16((uint32_t)(esp+ebp*2u+0x2cu),(esi&0xffffu));
  // 0x5e6d31: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005e6d32:;
  // 0x5e6d32: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x5e6d35: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e6d37: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d3a: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x5e6d41: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6d44: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d46: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6d49: je 0x5e6d54
  if ((fr==0)) goto L_005e6d54;
  // 0x5e6d4b: lea ecx, [esi + 1]
  ecx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x5e6d4e: mov word ptr [esp + ebp*2 + 0x2c], cx
  W16((uint32_t)(esp+ebp*2u+0x2cu),(ecx&0xffffu));
  // 0x5e6d53: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005e6d54:;
  // 0x5e6d54: movsx ecx, word ptr [eax + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xcu)));
  // 0x5e6d58: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e6d5a: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d5d: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x5e6d64: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6d67: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d69: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6d6c: je 0x5e6d77
  if ((fr==0)) goto L_005e6d77;
  // 0x5e6d6e: lea ecx, [esi + 2]
  ecx=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x5e6d71: mov word ptr [esp + ebp*2 + 0x2c], cx
  W16((uint32_t)(esp+ebp*2u+0x2cu),(ecx&0xffffu));
  // 0x5e6d76: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005e6d77:;
  // 0x5e6d77: movsx ecx, word ptr [eax + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x18u)));
  // 0x5e6d7b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e6d7d: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d80: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x5e6d87: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6d8a: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6d8c: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6d8f: je 0x5e6d9a
  if ((fr==0)) goto L_005e6d9a;
  // 0x5e6d91: lea ecx, [esi + 3]
  ecx=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x5e6d94: mov word ptr [esp + ebp*2 + 0x2c], cx
  W16((uint32_t)(esp+ebp*2u+0x2cu),(ecx&0xffffu));
  // 0x5e6d99: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005e6d9a:;
  // 0x5e6d9a: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e6d9d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e6da0: cmp eax, 0x71ebcc
  { uint32_t a=eax, b=0x71ebccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6da5: jl 0x5e6d12
  if (((int32_t)fa<(int32_t)fb)) goto L_005e6d12;
  // 0x5e6dab: call 0x601940
  esp-=4; W32(esp,0x5e6db0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6db0: cmp ebp, 0xb
  { uint32_t a=ebp, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6db3: jg 0x5e6e31
  if (((int32_t)fa>(int32_t)fb)) goto L_005e6e31;
  // 0x5e6db5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e6db7: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6db9: jle 0x5e6ec0
  if (((fr==0||((fr>>31)&1u)))) goto L_005e6ec0;
  // 0x5e6dbf: mov edi, 0x10
  edi=(uint32_t)(0x10u);
  // 0x5e6dc4: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e6dc6: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5e6dc9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e6dd0:;
  // 0x5e6dd0: movsx eax, word ptr [esp + esi*2 + 0x2c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+esi*2u+0x2cu)));
  // 0x5e6dd5: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e6dd8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e6dda: mov ax, word ptr [edx*4 + 0x71e832]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx*4u+0x71e832u)))&0xffffu);
  // 0x5e6de2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6de3: call 0x4968e0
  esp-=4; W32(esp,0x5e6de8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6de8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6de9: call 0x5fa400
  esp-=4; W32(esp,0x5e6deeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6dee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6def: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5e6df3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6df4: call 0x5f9da0
  esp-=4; W32(esp,0x5e6df9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6df9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e6dfd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e6dfe: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e6e00: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e6e01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6e02: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6e04: lea edx, [edi + 0x20]
  edx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5e6e07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6e08: lea ecx, [eax + 0x100]
  ecx=(uint32_t)((uint32_t)(eax+0x100u));
  // 0x5e6e0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6e0f: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x5e6e14: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e6e16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e6e17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6e18: call 0x601970
  esp-=4; W32(esp,0x5e6e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6e1d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6e20: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e6e23: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6e25: jl 0x5e6dd0
  if (((int32_t)fa<(int32_t)fb)) goto L_005e6dd0;
  // 0x5e6e27: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e6e28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6e29: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e6e2a: add esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6e30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e6e31:;
  // 0x5e6e31: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e6e33: mov esi, 0x30
  esi=(uint32_t)(0x30u);
  // 0x5e6e38: jmp 0x5e6e40
  goto L_005e6e40;
L_005e6e40:;
  // 0x5e6e40: movsx eax, word ptr [0xbcc1f8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbcc1f8u)));
  // 0x5e6e47: movsx ecx, word ptr [0xbcc200]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xbcc200u)));
  // 0x5e6e4e: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5e6e50: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e6e52: lea eax, [ecx + edx - 6]
  eax=(uint32_t)((uint32_t)(ecx+edx+0xfffffffau));
  // 0x5e6e56: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6e58: jge 0x5e6e5c
  if ((!((fr>>31)&1u))) goto L_005e6e5c;
  // 0x5e6e5a: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005e6e5c:;
  // 0x5e6e5c: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6e5e: jl 0x5e6e62
  if (((int32_t)fa<(int32_t)fb)) goto L_005e6e62;
  // 0x5e6e60: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005e6e62:;
  // 0x5e6e62: movsx eax, word ptr [esp + eax*2 + 0x2c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+eax*2u+0x2cu)));
  // 0x5e6e67: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e6e6a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6e6c: mov cx, word ptr [eax*4 + 0x71e832]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x71e832u)))&0xffffu);
  // 0x5e6e74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6e75: call 0x4968e0
  esp-=4; W32(esp,0x5e6e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6e7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6e7b: call 0x5fa400
  esp-=4; W32(esp,0x5e6e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6e80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e6e81: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5e6e85: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6e86: call 0x5f9da0
  esp-=4; W32(esp,0x5e6e8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6e8b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e6e8f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e6e90: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e6e92: lea ecx, [edi + 0xc]
  ecx=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x5e6e95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6e96: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6e98: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5e6e9b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6e9c: lea ecx, [eax + 0x100]
  ecx=(uint32_t)((uint32_t)(eax+0x100u));
  // 0x5e6ea2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6ea3: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x5e6ea8: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e6eaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6eab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e6eac: call 0x601970
  esp-=4; W32(esp,0x5e6eb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6eb1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6eb4: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e6eb7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e6eb8: cmp esi, 0x1d0
  { uint32_t a=esi, b=0x1d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6ebe: jl 0x5e6e40
  if (((int32_t)fa<(int32_t)fb)) goto L_005e6e40;
L_005e6ec0:;
  // 0x5e6ec0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e6ec1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6ec2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e6ec3: add esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6ec9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e6ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e6ed0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6ed1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e6ed3: mov edx, 0x71e83c
  edx=(uint32_t)(0x71e83cu);
  // 0x5e6ed8: jmp 0x5e6ee0
  goto L_005e6ee0;
L_005e6ee0:;
  // 0x5e6ee0: movsx ecx, word ptr [edx - 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0xfffffff4u)));
  // 0x5e6ee4: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5e6ee6: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6ee9: mov eax, dword ptr [eax*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x5e6ef0: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6ef3: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6ef5: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6ef7: je 0x5e6efa
  if ((fr==0)) goto L_005e6efa;
  // 0x5e6ef9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e6efa:;
  // 0x5e6efa: movsx ecx, word ptr [edx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x5e6efd: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5e6eff: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6f02: mov eax, dword ptr [eax*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x5e6f09: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6f0c: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6f0e: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6f10: je 0x5e6f13
  if ((fr==0)) goto L_005e6f13;
  // 0x5e6f12: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e6f13:;
  // 0x5e6f13: movsx ecx, word ptr [edx + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0xcu)));
  // 0x5e6f17: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5e6f19: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6f1c: mov eax, dword ptr [eax*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x5e6f23: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6f26: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6f28: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6f2a: je 0x5e6f2d
  if ((fr==0)) goto L_005e6f2d;
  // 0x5e6f2c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e6f2d:;
  // 0x5e6f2d: movsx ecx, word ptr [edx + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x18u)));
  // 0x5e6f31: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5e6f33: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6f36: mov eax, dword ptr [eax*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x5e6f3d: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6f40: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e6f42: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6f44: je 0x5e6f47
  if ((fr==0)) goto L_005e6f47;
  // 0x5e6f46: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e6f47:;
  // 0x5e6f47: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e6f4a: cmp edx, 0x71ebcc
  { uint32_t a=edx, b=0x71ebccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6f50: jl 0x5e6ee0
  if (((int32_t)fa<(int32_t)fb)) goto L_005e6ee0;
  // 0x5e6f52: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e6f54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e6f55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e6f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e6f70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e6f71: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e6f72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e6f73: call 0x60c620
  esp-=4; W32(esp,0x5e6f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6f78: movzx ax, al
  eax=(eax&0xffff0000u)|((uint32_t)((eax&0xffu))&0xffffu);
  // 0x5e6f7c: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5e6f7f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e6f81: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6f83: mov di, ax
  edi=(edi&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x5e6f86: mov word ptr [0xbcc1f4], ax
  W16((uint32_t)(0xbcc1f4u),(eax&0xffffu));
  // 0x5e6f8c: mov word ptr [0xbcc200], di
  W16((uint32_t)(0xbcc200u),(edi&0xffffu));
  // 0x5e6f93: jl 0x5e6fc9
  if (((int32_t)fa<(int32_t)fb)) goto L_005e6fc9;
  // 0x5e6f95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e6f96: mov eax, 0x71e830
  eax=(uint32_t)(0x71e830u);
  // 0x5e6f9b: lea esi, [ecx + 1]
  esi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x5e6f9e: mov edi, edi
  edi=(uint32_t)(edi);
L_005e6fa0:;
  // 0x5e6fa0: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x5e6fa3: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e6fa5: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6fa8: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x5e6faf: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e6fb2: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e6fb4: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e6fb7: jne 0x5e6fbb
  if ((fr!=0)) goto L_005e6fbb;
  // 0x5e6fb9: dec di
  { uint32_t a=(edi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
L_005e6fbb:;
  // 0x5e6fbb: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e6fbe: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e6fbf: jne 0x5e6fa0
  if (!zf) goto L_005e6fa0;
  // 0x5e6fc1: mov word ptr [0xbcc200], di
  W16((uint32_t)(0xbcc200u),(edi&0xffffu));
  // 0x5e6fc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005e6fc9:;
  // 0x5e6fc9: cmp di, bp
  { uint32_t a=(edi&0xffffu), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6fcc: jge 0x5e6fd5
  if (((int16_t)fa>=(int16_t)fb)) goto L_005e6fd5;
  // 0x5e6fce: mov word ptr [0xbcc200], bp
  W16((uint32_t)(0xbcc200u),(ebp&0xffffu));
L_005e6fd5:;
  // 0x5e6fd5: mov ax, word ptr [0x71e836]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x71e836u)))&0xffffu);
  // 0x5e6fdb: cmp ax, word ptr [0xbcc1ec]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(0xbcc1ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e6fe2: mov word ptr [0xbcc1f8], bp
  W16((uint32_t)(0xbcc1f8u),(ebp&0xffffu));
  // 0x5e6fe9: je 0x5e7027
  if ((fa==fb)) goto L_005e7027;
  // 0x5e6feb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6fed: call 0x464480
  esp-=4; W32(esp,0x5e6ff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e6ff2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e6ff5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e6ff7: jne 0x5e7027
  if ((fr!=0)) goto L_005e7027;
  // 0x5e6ff9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e6ffb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e6ffc: call 0x5ff1c0
  esp-=4; W32(esp,0x5e7001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7001: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e7004: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e7006: mov dword ptr [esp + 8], 0x3f4ccccd
  W32((uint32_t)(esp+0x8u),0x3f4ccccdu);
  // 0x5e700e: jne 0x5e7018
  if ((fr!=0)) goto L_005e7018;
  // 0x5e7010: mov dword ptr [esp + 8], 0x3f99999a
  W32((uint32_t)(esp+0x8u),0x3f99999au);
L_005e7018:;
  // 0x5e7018: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5e701c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e701d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e701f: call 0x4644d0
  esp-=4; W32(esp,0x5e7024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7024: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e7027:;
  // 0x5e7027: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e7028: mov word ptr [0xbcc1f0], bp
  W16((uint32_t)(0xbcc1f0u),(ebp&0xffffu));
  // 0x5e702f: mov byte ptr [0xbcc1f6], 7
  W8((uint32_t)(0xbcc1f6u),0x7u);
  // 0x5e7036: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e7037: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e7038: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e7040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e7040: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e7041: mov cx, word ptr [0xbcc1f4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xbcc1f4u)))&0xffffu);
  // 0x5e7048: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x5e704b: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e704e: mov dx, word ptr [eax*4 + 0x71e836]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x71e836u)))&0xffffu);
  // 0x5e7056: cmp dx, word ptr [0xbcc1ec]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(0xbcc1ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e705d: je 0x5e7095
  if ((fa==fb)) goto L_005e7095;
  // 0x5e705f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e7061: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e7063: call 0x5ff1c0
  esp-=4; W32(esp,0x5e7068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7068: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e706b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e706d: mov dword ptr [esp], 0x3f4ccccd
  W32((uint32_t)(esp),0x3f4ccccdu);
  // 0x5e7075: jne 0x5e707f
  if ((fr!=0)) goto L_005e707f;
  // 0x5e7077: mov dword ptr [esp], 0x3f99999a
  W32((uint32_t)(esp),0x3f99999au);
L_005e707f:;
  // 0x5e707f: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5e7083: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e7084: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e7086: call 0x4644d0
  esp-=4; W32(esp,0x5e708bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e708b: mov cx, word ptr [0xbcc1f4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xbcc1f4u)))&0xffffu);
  // 0x5e7092: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e7095:;
  // 0x5e7095: mov word ptr [0xbcc1f0], cx
  W16((uint32_t)(0xbcc1f0u),(ecx&0xffffu));
  // 0x5e709c: mov byte ptr [0xbcc1f6], 8
  W8((uint32_t)(0xbcc1f6u),0x8u);
  // 0x5e70a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e70a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e7100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e7100: mov cx, word ptr [0xbcc1f4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xbcc1f4u)))&0xffffu);
  // 0x5e7107: cmp cx, 0x4b
  { uint32_t a=(ecx&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e710b: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x5e710e: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e7111: movsx eax, word ptr [eax*4 + 0x71e834]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*4u+0x71e834u)));
  // 0x5e7119: jne 0x5e712a
  if ((fa!=fb)) goto L_005e712a;
  // 0x5e711b: mov cl, byte ptr [0xbcc202]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc202u)))&0xffu);
  // 0x5e7121: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e7123: je 0x5e712a
  if ((fr==0)) goto L_005e712a;
  // 0x5e7125: mov eax, 0x7a
  eax=(uint32_t)(0x7au);
L_005e712a:;
  // 0x5e712a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e712b: call 0x4968e0
  esp-=4; W32(esp,0x5e7130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7130: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e7131: call 0x5fe770
  esp-=4; W32(esp,0x5e7136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7136: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e7139: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e71c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e71c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e71c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e71c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e71c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e71c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e71c6: call 0x4dc540
  esp-=4; W32(esp,0x5e71cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e71cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e71cd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e71cf: call 0x4dc530
  esp-=4; W32(esp,0x5e71d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e71d4: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e71d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e71d8: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5e71da: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x5e71dd: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x5e71e0: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x5e71e6: call 0x4dccb0
  esp-=4; W32(esp,0x5e71ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e71eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e71ed: call 0x4dc510
  esp-=4; W32(esp,0x5e71f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e71f2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e71f4: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e71f9: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e71fe: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5e7200: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e7202: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e7204: call 0x4dc530
  esp-=4; W32(esp,0x5e7209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e7209: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5e720b: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5e720f: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x5e7212: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5e7218: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x5e721b: mov word ptr [ebx + 0x40], 1
  W16((uint32_t)(ebx+0x40u),0x1u);
  // 0x5e7221: call 0x662c40
  esp-=4; W32(esp,0x5e7226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e7226: or byte ptr [ebx + 0x42], 0x11
  { uint32_t r=R8((uint32_t)(ebx+0x42u))|0x11u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x42u),r); }
  // 0x5e722a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e722b: mov byte ptr [ebx + 0x2c], al
  W8((uint32_t)(ebx+0x2cu),(eax&0xffu));
  // 0x5e722e: mov byte ptr [ebx + 0x2d], al
  W8((uint32_t)(ebx+0x2du),(eax&0xffu));
  // 0x5e7231: mov byte ptr [ebx + 0x2e], al
  W8((uint32_t)(ebx+0x2eu),(eax&0xffu));
  // 0x5e7234: call 0x4dccc0
  esp-=4; W32(esp,0x5e7239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e7239: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e723c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e723d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e723e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e723f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e7240: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e7250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e7250: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e7253: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e7254: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e7255: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5e7259: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e725a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e725b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e725c: call 0x4968e0
  esp-=4; W32(esp,0x5e7261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7261: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e7262: call 0x5fa400
  esp-=4; W32(esp,0x5e7267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7267: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e7268: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5e726c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e726d: call 0x5f9da0
  esp-=4; W32(esp,0x5e7272u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7272: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e7276: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e7278: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e727a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e727d: sub ebp, 0x100
  { uint32_t a=ebp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e7283: call 0x4dc510
  esp-=4; W32(esp,0x5e7288u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7288: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e728a: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e728f: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e7294: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e7296: or byte ptr [eax + 0x42], 0x32
  { uint32_t r=R8((uint32_t)(eax+0x42u))|0x32u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x42u),r); }
  // 0x5e729a: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5e729c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e729f: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e72a1: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e72a3: mov word ptr [eax + 0xe], cx
  W16((uint32_t)(eax+0xeu),(ecx&0xffffu));
  // 0x5e72a7: mov cl, 0x20
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x20u)&0xffu);
  // 0x5e72a9: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e72ac: mov word ptr [eax + 0xc], dx
  W16((uint32_t)(eax+0xcu),(edx&0xffffu));
  // 0x5e72b0: add ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e72b3: mov byte ptr [eax + 0x2c], cl
  W8((uint32_t)(eax+0x2cu),(ecx&0xffu));
  // 0x5e72b6: mov byte ptr [eax + 0x2e], cl
  W8((uint32_t)(eax+0x2eu),(ecx&0xffu));
  // 0x5e72b9: xor dl, dl
  { uint32_t r=(edx&0xffu)^(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e72bb: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5e72bd: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e72c0: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5e72c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e72c4: mov word ptr [eax + 0x40], 4
  W16((uint32_t)(eax+0x40u),0x4u);
  // 0x5e72ca: mov word ptr [eax + 0x10], bx
  W16((uint32_t)(eax+0x10u),(ebx&0xffffu));
  // 0x5e72ce: mov word ptr [eax + 0x12], bp
  W16((uint32_t)(eax+0x12u),(ebp&0xffffu));
  // 0x5e72d2: mov byte ptr [eax + 0x2d], 0x60
  W8((uint32_t)(eax+0x2du),0x60u);
  // 0x5e72d6: mov byte ptr [eax + 0x2f], 0x40
  W8((uint32_t)(eax+0x2fu),0x40u);
  // 0x5e72da: mov byte ptr [eax + 0x30], dl
  W8((uint32_t)(eax+0x30u),(edx&0xffu));
  // 0x5e72dd: mov byte ptr [eax + 0x31], cl
  W8((uint32_t)(eax+0x31u),(ecx&0xffu));
  // 0x5e72e0: mov byte ptr [eax + 0x32], dl
  W8((uint32_t)(eax+0x32u),(edx&0xffu));
  // 0x5e72e3: mov byte ptr [eax + 0x33], cl
  W8((uint32_t)(eax+0x33u),(ecx&0xffu));
  // 0x5e72e6: mov byte ptr [eax + 0x34], 0x80
  W8((uint32_t)(eax+0x34u),0x80u);
  // 0x5e72ea: call 0x4dccc0
  esp-=4; W32(esp,0x5e72efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e72ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e72f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e72f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e72f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e72f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e72f6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e72f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e7300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e7300: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e7303: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e7307: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e7309: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x5e7311: je 0x5e7593
  if ((fr==0)) goto L_005e7593;
  // 0x5e7317: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e731b: mov edx, dword ptr [ecx + eax*4 + 0xad0]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0xad0u)));
  // 0x5e7322: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e7324: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5e7328: je 0x5e7593
  if ((fr==0)) goto L_005e7593;
  // 0x5e732e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e732f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e7331: imul eax, eax, 0xcc
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xccu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e7337: imul ebx, ebx, 0x2a
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x2au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5e733a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e733b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e733c: lea ebp, [eax + ecx - 0x68]
  ebp=(uint32_t)((uint32_t)(eax+ecx+0xffffff98u));
  // 0x5e7340: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e7341: sub ebx, 0x96
  { uint32_t a=ebx, b=0x96u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e7347: lea edx, [ebx + 0x30]
  edx=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x5e734a: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e734f: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e7354: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e7356: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e7358: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5e735c: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5e7360: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e7362: call 0x4dc530
  esp-=4; W32(esp,0x5e7367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7367: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e736b: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e736e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e7371: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e7374: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5e7377: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e7379: mov dx, word ptr [ebp + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5e737d: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e7380: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e7383: lea ecx, [eax - 0x300]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffd00u));
  // 0x5e7389: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5e738c: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x5e738f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e7393: mov ecx, 0xfffff6c0
  ecx=(uint32_t)(0xfffff6c0u);
  // 0x5e7398: and edx, 0xfffffff7
  { uint32_t r=edx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e739b: mov word ptr [ebp + 0xe], cx
  W16((uint32_t)(ebp+0xeu),(ecx&0xffffu));
  // 0x5e739f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e73a2: mov word ptr [ebp + 0x12], cx
  W16((uint32_t)(ebp+0x12u),(ecx&0xffffu));
  // 0x5e73a6: mov ecx, 0x9c0
  ecx=(uint32_t)(0x9c0u);
  // 0x5e73ab: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e73ae: or edx, 0xa7
  { uint32_t r=edx|0xa7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e73b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e73b5: mov byte ptr [ebp + 0x2f], 0x80
  W8((uint32_t)(ebp+0x2fu),0x80u);
  // 0x5e73b9: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5e73bd: mov byte ptr [ebp + 0x31], 1
  W8((uint32_t)(ebp+0x31u),0x1u);
  // 0x5e73c1: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5e73c5: mov byte ptr [ebp + 0x33], 1
  W8((uint32_t)(ebp+0x33u),0x1u);
  // 0x5e73c9: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x5e73cd: mov dword ptr [ebp + 0x20], 0
  W32((uint32_t)(ebp+0x20u),0x0u);
  // 0x5e73d4: mov dword ptr [ebp + 0x28], 0x1300
  W32((uint32_t)(ebp+0x28u),0x1300u);
  // 0x5e73db: mov word ptr [ebp + 0xc], bx
  W16((uint32_t)(ebp+0xcu),(ebx&0xffffu));
  // 0x5e73df: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x5e73e3: mov word ptr [ebp + 0x14], bx
  W16((uint32_t)(ebp+0x14u),(ebx&0xffffu));
  // 0x5e73e7: mov word ptr [ebp + 0x16], cx
  W16((uint32_t)(ebp+0x16u),(ecx&0xffffu));
  // 0x5e73eb: mov word ptr [ebp + 0x18], ax
  W16((uint32_t)(ebp+0x18u),(eax&0xffffu));
  // 0x5e73ef: mov word ptr [ebp + 0x1a], cx
  W16((uint32_t)(ebp+0x1au),(ecx&0xffffu));
  // 0x5e73f3: mov word ptr [ebp + 0x42], dx
  W16((uint32_t)(ebp+0x42u),(edx&0xffffu));
  // 0x5e73f7: mov word ptr [ebp + 0x40], 3
  W16((uint32_t)(ebp+0x40u),0x3u);
  // 0x5e73fd: call 0x4dc770
  esp-=4; W32(esp,0x5e7402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7402: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e7406: mov ecx, dword ptr [eax + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb18u)));
  // 0x5e740c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e740f: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e7412: jge 0x5e758f
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e758f;
  // 0x5e7418: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e741a: lea edx, [eax + 0xac0]
  edx=(uint32_t)((uint32_t)(eax+0xac0u));
L_005e7420:;
  // 0x5e7420: cmp esi, dword ptr [edx]
  { uint32_t a=esi, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e7422: je 0x5e742f
  if ((fa==fb)) goto L_005e742f;
  // 0x5e7424: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e7425: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e7428: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e742b: jl 0x5e7420
  if (((int32_t)fa<(int32_t)fb)) goto L_005e7420;
  // 0x5e742d: jmp 0x5e7433
  goto L_005e7433;
L_005e742f:;
  // 0x5e742f: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_005e7433:;
  // 0x5e7433: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e7435: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5e7439: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e7440:;
  // 0x5e7440: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e7442: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e7446: jne 0x5e744c
  if ((fr!=0)) goto L_005e744c;
  // 0x5e7448: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e744a: jmp 0x5e744f
  goto L_005e744f;
L_005e744c:;
  // 0x5e744c: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_005e744f:;
  // 0x5e744f: je 0x5e7581
  if (zf) goto L_005e7581;
  // 0x5e7455: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e7459: lea edx, [esi + ecx]
  edx=(uint32_t)((uint32_t)(esi+ecx));
  // 0x5e745c: mov eax, dword ptr [eax + edx*4 + 0xae4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u+0xae4u)));
  // 0x5e7463: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e7464: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x5e7469: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5e7469u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5e746b: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e746f: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e7472: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e7475: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e7477: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e7479: lea ebx, [edx + edx*2 + 0xf]
  ebx=(uint32_t)((uint32_t)(edx+edx*2u+0xfu));
  // 0x5e747d: mov eax, 0x30
  eax=(uint32_t)(0x30u);
  // 0x5e7482: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e7484: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e7485: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e7487: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e7489: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e748c: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e748e: lea eax, [edi + edi*8]
  eax=(uint32_t)((uint32_t)(edi+edi*8u));
  // 0x5e7491: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e7494: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5e7498: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5e749a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e749b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e749d: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e74a1: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e74a3: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e74a5: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5e74a9: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e74ac: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5e74b0: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e74b4: lea ecx, [esi + eax*2]
  ecx=(uint32_t)((uint32_t)(esi+eax*2u));
  // 0x5e74b7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e74b9: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e74bc: lea ebp, [eax + edx - 0x24]
  ebp=(uint32_t)((uint32_t)(eax+edx+0xffffffdcu));
  // 0x5e74c0: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e74c5: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e74ca: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e74cc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e74ce: call 0x4dc530
  esp-=4; W32(esp,0x5e74d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e74d3: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e74d6: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e74d9: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e74dc: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5e74df: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e74e1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e74e4: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x5e74e7: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e74eb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5e74ed: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e74f2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e74f5: mov edx, 0xc0
  edx=(uint32_t)(0xc0u);
  // 0x5e74fa: mov word ptr [ebp + 0xe], dx
  W16((uint32_t)(ebp+0xeu),(edx&0xffffu));
  // 0x5e74fe: mov word ptr [ebp + 0x12], dx
  W16((uint32_t)(ebp+0x12u),(edx&0xffffu));
  // 0x5e7502: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e7505: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x5e7508: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e750c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e750e: mov dx, word ptr [ebp + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5e7512: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e7515: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x5e7518: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e751c: add ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e751f: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e7522: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e7525: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5e7529: mov word ptr [ebp + 0x14], ax
  W16((uint32_t)(ebp+0x14u),(eax&0xffffu));
  // 0x5e752d: mov eax, 0x9c0
  eax=(uint32_t)(0x9c0u);
  // 0x5e7532: mov byte ptr [ebp + 0x2f], 0x80
  W8((uint32_t)(ebp+0x2fu),0x80u);
  // 0x5e7536: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5e753a: mov byte ptr [ebp + 0x31], 1
  W8((uint32_t)(ebp+0x31u),0x1u);
  // 0x5e753e: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5e7542: mov byte ptr [ebp + 0x33], 1
  W8((uint32_t)(ebp+0x33u),0x1u);
  // 0x5e7546: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x5e754a: mov dword ptr [ebp + 0x24], ebx
  W32((uint32_t)(ebp+0x24u),ebx);
  // 0x5e754d: mov word ptr [ebp + 0x10], cx
  W16((uint32_t)(ebp+0x10u),(ecx&0xffffu));
  // 0x5e7551: mov word ptr [ebp + 0x16], ax
  W16((uint32_t)(ebp+0x16u),(eax&0xffffu));
  // 0x5e7555: mov word ptr [ebp + 0x18], cx
  W16((uint32_t)(ebp+0x18u),(ecx&0xffffu));
  // 0x5e7559: mov word ptr [ebp + 0x1a], ax
  W16((uint32_t)(ebp+0x1au),(eax&0xffffu));
  // 0x5e755d: and edx, 0xfffffff7
  { uint32_t r=edx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e7560: or edx, 0xa7
  { uint32_t r=edx|0xa7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e7566: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e7567: mov word ptr [ebp + 0x42], dx
  W16((uint32_t)(ebp+0x42u),(edx&0xffffu));
  // 0x5e756b: mov word ptr [ebp + 0x40], 4
  W16((uint32_t)(ebp+0x40u),0x4u);
  // 0x5e7571: call 0x4dc770
  esp-=4; W32(esp,0x5e7576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7576: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e757a: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e757e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e7581:;
  // 0x5e7581: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e7582: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e7585: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5e7589: jl 0x5e7440
  if (((int32_t)fa<(int32_t)fb)) goto L_005e7440;
L_005e758f:;
  // 0x5e758f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e7590: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e7591: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e7592: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005e7593:;
  // 0x5e7593: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e7596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e7750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e7750: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e7751: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5e7753: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5e7756: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e7759: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e775a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e775b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e775c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e775d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e775f: call 0x4dc530
  esp-=4; W32(esp,0x5e7764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7764: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5e7768: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e776b: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5e776f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e7773: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5e7777: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e7778: mov word ptr [esp + 0x3c], 2
  W16((uint32_t)(esp+0x3cu),0x2u);
  // 0x5e777f: call 0x4dc550
  esp-=4; W32(esp,0x5e7784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7784: mov esi, 0x71ebc8
  esi=(uint32_t)(0x71ebc8u);
  // 0x5e7789: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e778c: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5e7794: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5e7798: jmp 0x5e77a0
  goto L_005e77a0;
L_005e779a:;
  // 0x5e779a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e779e: mov edi, edi
  edi=(uint32_t)(edi);
L_005e77a0:;
  // 0x5e77a0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e77a4: mov eax, dword ptr [0x715d304]
  eax=(uint32_t)(R32((uint32_t)(0x715d304u)));
  // 0x5e77a9: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x5e77ae: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e77b0: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e77b3: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e77b5: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e77ba: mov ebx, dword ptr [esi - 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x5e77bd: sub ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e77c3: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e77c6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e77c7: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5e77c7u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5e77c9: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e77ce: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5e77d2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e77d4: imul eax, eax, 0x70
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x70u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e77d7: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5e77db: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5e77dd: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e77e2: lea ebp, [edx + edx*2]
  ebp=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5e77e5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5e77e9: lea edx, [ebx + 0x30]
  edx=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x5e77ec: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e77ef: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e77f4: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5e77f7: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5e77fb: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5e77ff: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e7801: call 0x4dc530
  esp-=4; W32(esp,0x5e7806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e7806: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5e780a: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e780d: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5e7811: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5e7815: mov ax, word ptr [esp + 0x7e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x7eu)))&0xffffu);
  // 0x5e781a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e781e: or ax, 1
  { uint32_t r=(eax&0xffffu)|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e7822: or ax, 0x20
  { uint32_t r=(eax&0xffffu)|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e7826: mov word ptr [esp + 0x7e], ax
  W16((uint32_t)(esp+0x7eu),(eax&0xffffu));
  // 0x5e782b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5e782d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e7830: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5e7834: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e7838: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5e783a: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e783d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e7840: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e7843: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5e7847: mov eax, dword ptr [esp + 0x7e]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7eu)));
  // 0x5e784b: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x5e784f: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e7853: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e7856: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e7859: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e785c: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e785f: mov word ptr [esp + 0x4a], cx
  W16((uint32_t)(esp+0x4au),(ecx&0xffffu));
  // 0x5e7864: mov word ptr [esp + 0x4e], cx
  W16((uint32_t)(esp+0x4eu),(ecx&0xffffu));
  // 0x5e7869: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e786d: add ebp, 0x30
  { uint32_t a=ebp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e7870: mov word ptr [esp + 0x4c], dx
  W16((uint32_t)(esp+0x4cu),(edx&0xffffu));
  // 0x5e7875: or ax, 2
  { uint32_t r=(eax&0xffffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e7879: mov word ptr [esp + 0x54], dx
  W16((uint32_t)(esp+0x54u),(edx&0xffffu));
  // 0x5e787e: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e7881: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e7884: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5e7888: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5e788b: or ax, 0x80
  { uint32_t r=(eax&0xffffu)|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e788f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e7890: mov byte ptr [esp + 0x6f], 0x80
  W8((uint32_t)(esp+0x6fu),0x80u);
  // 0x5e7895: mov byte ptr [esp + 0x70], 0
  W8((uint32_t)(esp+0x70u),0x0u);
  // 0x5e789a: mov byte ptr [esp + 0x71], 1
  W8((uint32_t)(esp+0x71u),0x1u);
  // 0x5e789f: mov byte ptr [esp + 0x72], 0
  W8((uint32_t)(esp+0x72u),0x0u);
  // 0x5e78a4: mov byte ptr [esp + 0x73], 1
  W8((uint32_t)(esp+0x73u),0x1u);
  // 0x5e78a9: mov byte ptr [esp + 0x74], 0
  W8((uint32_t)(esp+0x74u),0x0u);
  // 0x5e78ae: mov dword ptr [esp + 0x64], ebp
  W32((uint32_t)(esp+0x64u),ebp);
  // 0x5e78b2: mov word ptr [esp + 0x4c], bx
  W16((uint32_t)(esp+0x4cu),(ebx&0xffffu));
  // 0x5e78b7: mov word ptr [esp + 0x54], bx
  W16((uint32_t)(esp+0x54u),(ebx&0xffffu));
  // 0x5e78bc: mov word ptr [esp + 0x56], cx
  W16((uint32_t)(esp+0x56u),(ecx&0xffffu));
  // 0x5e78c1: mov word ptr [esp + 0x5a], cx
  W16((uint32_t)(esp+0x5au),(ecx&0xffffu));
  // 0x5e78c6: mov word ptr [esp + 0x82], ax
  W16((uint32_t)(esp+0x82u),(eax&0xffffu));
  // 0x5e78ce: mov word ptr [esp + 0x80], 3
  W16((uint32_t)(esp+0x80u),0x3u);
  // 0x5e78d8: call 0x4dc770
  esp-=4; W32(esp,0x5e78ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e78dd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e78e1: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e78e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e78e8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e78e9: add edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e78ec: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e78ef: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5e78f3: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5e78f7: jl 0x5e779a
  if (((int32_t)fa<(int32_t)fb)) goto L_005e779a;
  // 0x5e78fd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e78fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e78ff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e7900: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e7901: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5e7903: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e7904: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
