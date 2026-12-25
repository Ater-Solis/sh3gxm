#include "x86rt.h"
#include "x86_funcs.h"

void F_00585cf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x585cf0: call 0x464950
  esp-=4; W32(esp,0x585cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585cf5: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x585cf8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x585cfa: cmp eax, 0x5b
  { uint32_t a=eax, b=0x5bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585cfd: mov dword ptr [0xbc2ff0], ecx
  W32((uint32_t)(0xbc2ff0u),ecx);
  // 0x585d03: mov dword ptr [0xbc3000], ecx
  W32((uint32_t)(0xbc3000u),ecx);
  // 0x585d09: je 0x585d42
  if ((fa==fb)) goto L_00585d42;
  // 0x585d0b: cmp eax, 0x5e
  { uint32_t a=eax, b=0x5eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585d0e: jne 0x585d59
  if ((fa!=fb)) goto L_00585d59;
  // 0x585d10: test byte ptr [0x715d064], 2
  { uint32_t r=R8((uint32_t)(0x715d064u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x585d17: mov dword ptr [0xbc2ffc], ecx
  W32((uint32_t)(0xbc2ffcu),ecx);
  // 0x585d1d: je 0x585d29
  if ((fr==0)) goto L_00585d29;
  // 0x585d1f: mov dword ptr [0xbc2ffc], 1
  W32((uint32_t)(0xbc2ffcu),0x1u);
L_00585d29:;
  // 0x585d29: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x585d2b: call 0x60d020
  esp-=4; W32(esp,0x585d30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585d30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585d33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585d35: je 0x585d59
  if ((fr==0)) goto L_00585d59;
  // 0x585d37: or dword ptr [0x715d0cc], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d0ccu))|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d0ccu),r); }
  // 0x585d41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585d42:;
  // 0x585d42: mov ecx, dword ptr [0x715d080]
  ecx=(uint32_t)(R32((uint32_t)(0x715d080u)));
  // 0x585d48: mov eax, 0x40000000
  eax=(uint32_t)(0x40000000u);
  // 0x585d4d: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585d4f: jne 0x585d59
  if ((fr!=0)) goto L_00585d59;
  // 0x585d51: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x585d53: mov dword ptr [0x715d080], ecx
  W32((uint32_t)(0x715d080u),ecx);
L_00585d59:;
  // 0x585d59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00585dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x585dc0: mov eax, dword ptr [0xbc3000]
  eax=(uint32_t)(R32((uint32_t)(0xbc3000u)));
  // 0x585dc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x585dc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x585dc7: mov esi, 0x16
  esi=(uint32_t)(0x16u);
  // 0x585dcc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x585dce: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585dd0: ja 0x585fe5
  if ((fa>fb)) goto L_00585fe5;
  // 0x585dd6: movzx eax, byte ptr [eax + 0x586014]
  eax=(uint32_t)(R8((uint32_t)(eax+0x586014u)));
  // 0x585ddd: jmp dword ptr [eax*4 + 0x585fec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x585fecu)); switch (t) { case 0x585de4u: goto L_00585de4; case 0x585e57u: goto L_00585e57; case 0x585eabu: goto L_00585eab; case 0x585eb5u: goto L_00585eb5; case 0x585efdu: goto L_00585efd; case 0x585f3eu: goto L_00585f3e; case 0x585faau: goto L_00585faa; case 0x585fb3u: goto L_00585fb3; case 0x585fccu: goto L_00585fcc; case 0x585fe5u: goto L_00585fe5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00585de4:;
  // 0x585de4: mov eax, dword ptr [0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x585de9: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x585deb: je 0x585e12
  if ((fr==0)) goto L_00585e12;
  // 0x585ded: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x585def: call 0x496240
  esp-=4; W32(esp,0x585df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585df4: movzx ecx, byte ptr [0x715d084]
  ecx=(uint32_t)(R8((uint32_t)(0x715d084u)));
  // 0x585dfb: and ecx, 8
  { uint32_t r=ecx&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x585dfe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585e01: or ecx, 4
  { uint32_t r=ecx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x585e04: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585e06: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x585e09: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585e0a: mov dword ptr [0xbc3000], ecx
  W32((uint32_t)(0xbc3000u),ecx);
  // 0x585e10: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585e11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585e12:;
  // 0x585e12: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x585e15: je 0x585e30
  if ((fr==0)) goto L_00585e30;
  // 0x585e17: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x585e19: call 0x496240
  esp-=4; W32(esp,0x585e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585e1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585e21: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585e23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585e24: mov dword ptr [0xbc3000], 4
  W32((uint32_t)(0xbc3000u),0x4u);
  // 0x585e2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585e2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585e30:;
  // 0x585e30: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x585e32: jns 0x585e4d
  if ((!((fr>>7)&1u))) goto L_00585e4d;
  // 0x585e34: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x585e36: call 0x496240
  esp-=4; W32(esp,0x585e3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585e3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585e3e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585e40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585e41: mov dword ptr [0xbc3000], 5
  W32((uint32_t)(0xbc3000u),0x5u);
  // 0x585e4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585e4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585e4d:;
  // 0x585e4d: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x585e52: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585e54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585e55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585e56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585e57:;
  // 0x585e57: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x585e59: call 0x4ba500
  esp-=4; W32(esp,0x585e5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585e5e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585e61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585e63: je 0x585fe5
  if ((fr==0)) goto L_00585fe5;
  // 0x585e69: call 0x4baa80
  esp-=4; W32(esp,0x585e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585e6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585e70: jne 0x585fc1
  if ((fr!=0)) goto L_00585fc1;
  // 0x585e76: call 0x4ba600
  esp-=4; W32(esp,0x585e7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585e7b: call 0x4973a0
  esp-=4; W32(esp,0x585e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585e80: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585e83: je 0x585f68
  if ((fa==fb)) goto L_00585f68;
  // 0x585e89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x585e8a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x585e8f: push 0x9f
  { uint32_t v=0x9fu; esp-=4; W32(esp,v); }
  // 0x585e94: mov dword ptr [0xbc3000], 2
  W32((uint32_t)(0xbc3000u),0x2u);
  // 0x585e9e: call 0x46cd50
  esp-=4; W32(esp,0x585ea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585ea3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585ea6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585ea8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585ea9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585eaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585eab:;
  // 0x585eab: call 0x585570
  esp-=4; W32(esp,0x585eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00585570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585eb0: jmp 0x585fbd
  goto L_00585fbd;
L_00585eb5:;
  // 0x585eb5: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x585eb7: call 0x4ba500
  esp-=4; W32(esp,0x585ebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585ebc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585ebf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585ec1: je 0x585fe5
  if ((fr==0)) goto L_00585fe5;
  // 0x585ec7: call 0x4baa80
  esp-=4; W32(esp,0x585eccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585ecc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585ece: jne 0x585fc1
  if ((fr!=0)) goto L_00585fc1;
  // 0x585ed4: call 0x4ba600
  esp-=4; W32(esp,0x585ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585ed9: call 0x4973a0
  esp-=4; W32(esp,0x585edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585ede: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585ee1: je 0x585f68
  if ((fa==fb)) goto L_00585f68;
  // 0x585ee7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x585ee9: call 0x497d30
  esp-=4; W32(esp,0x585eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585eee: mov dword ptr [0xbc2ff4], 0x36
  W32((uint32_t)(0xbc2ff4u),0x36u);
  // 0x585ef8: jmp 0x585f88
  goto L_00585f88;
L_00585efd:;
  // 0x585efd: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x585eff: call 0x4ba500
  esp-=4; W32(esp,0x585f04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f04: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585f07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585f09: je 0x585fe5
  if ((fr==0)) goto L_00585fe5;
  // 0x585f0f: call 0x4baa80
  esp-=4; W32(esp,0x585f14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585f16: jne 0x585fc1
  if ((fr!=0)) goto L_00585fc1;
  // 0x585f1c: call 0x4ba600
  esp-=4; W32(esp,0x585f21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f21: call 0x4973a0
  esp-=4; W32(esp,0x585f26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f26: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585f29: je 0x585f68
  if ((fa==fb)) goto L_00585f68;
  // 0x585f2b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x585f2d: call 0x497d30
  esp-=4; W32(esp,0x585f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f32: mov dword ptr [0xbc2ff4], 0x38
  W32((uint32_t)(0xbc2ff4u),0x38u);
  // 0x585f3c: jmp 0x585f88
  goto L_00585f88;
L_00585f3e:;
  // 0x585f3e: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x585f40: call 0x4ba500
  esp-=4; W32(esp,0x585f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f45: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585f48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585f4a: je 0x585fe5
  if ((fr==0)) goto L_00585fe5;
  // 0x585f50: call 0x4baa80
  esp-=4; W32(esp,0x585f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585f57: jne 0x585fc1
  if ((fr!=0)) goto L_00585fc1;
  // 0x585f59: call 0x4ba600
  esp-=4; W32(esp,0x585f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f5e: call 0x4973a0
  esp-=4; W32(esp,0x585f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f63: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x585f66: jne 0x585f77
  if ((fa!=fb)) goto L_00585f77;
L_00585f68:;
  // 0x585f68: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585f6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585f6b: mov dword ptr [0xbc3000], 7
  W32((uint32_t)(0xbc3000u),0x7u);
  // 0x585f75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585f76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585f77:;
  // 0x585f77: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x585f79: call 0x497d30
  esp-=4; W32(esp,0x585f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585f7e: mov dword ptr [0xbc2ff4], 0x3a
  W32((uint32_t)(0xbc2ff4u),0x3au);
L_00585f88:;
  // 0x585f88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x585f89: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x585f8e: push 0x9f
  { uint32_t v=0x9fu; esp-=4; W32(esp,v); }
  // 0x585f93: mov dword ptr [0xbc3000], 6
  W32((uint32_t)(0xbc3000u),0x6u);
  // 0x585f9d: call 0x46cd50
  esp-=4; W32(esp,0x585fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585fa2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x585fa5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585fa7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585fa8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585fa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585faa:;
  // 0x585faa: mov edx, dword ptr [0xbc2ff4]
  edx=(uint32_t)(R32((uint32_t)(0xbc2ff4u)));
  // 0x585fb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x585fb1: jmp 0x585fb5
  goto L_00585fb5;
L_00585fb3:;
  // 0x585fb3: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
L_00585fb5:;
  // 0x585fb5: call 0x4ba500
  esp-=4; W32(esp,0x585fbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585fba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00585fbd:;
  // 0x585fbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x585fbf: je 0x585fe5
  if ((fr==0)) goto L_00585fe5;
L_00585fc1:;
  // 0x585fc1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585fc3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585fc4: mov dword ptr [0xbc3000], esi
  W32((uint32_t)(0xbc3000u),esi);
  // 0x585fca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585fcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00585fcc:;
  // 0x585fcc: mov dword ptr [0xbc3000], edi
  W32((uint32_t)(0xbc3000u),edi);
  // 0x585fd2: call 0x4ba600
  esp-=4; W32(esp,0x585fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585fd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x585fd8: call 0x496240
  esp-=4; W32(esp,0x585fddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x585fdd: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x585fe2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00585fe5:;
  // 0x585fe5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x585fe7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x585fe8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x585fe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00586030(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x586030: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x586031: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x586033: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x586036: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586039: test dword ptr [0x715d19c], 0x100000
  { uint32_t r=R32((uint32_t)(0x715d19cu))&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586043: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586044: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586045: je 0x586057
  if ((fr==0)) goto L_00586057;
  // 0x586047: or dword ptr [0x715d080], 0x20000000
  { uint32_t r=R32((uint32_t)(0x715d080u))|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d080u),r); }
  // 0x586051: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x586052: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586053: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x586055: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x586056: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00586057:;
  // 0x586057: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x58605b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58605c: call 0x472fe0
  esp-=4; W32(esp,0x586061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586061: mov eax, dword ptr [0x706678]
  eax=(uint32_t)(R32((uint32_t)(0x706678u)));
  // 0x586066: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586069: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58606b: mov esi, 0x706678
  esi=(uint32_t)(0x706678u);
  // 0x586070: je 0x5861c6
  if ((fr==0)) goto L_005861c6;
L_00586076:;
  // 0x586076: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x586078: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58607b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58607c: push 0x205
  { uint32_t v=0x205u; esp-=4; W32(esp,v); }
  // 0x586081: call 0x46a8f0
  esp-=4; W32(esp,0x586086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586086: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586089: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58608b: je 0x5860c6
  if ((fr==0)) goto L_005860c6;
  // 0x58608d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x586091: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x586093: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x586097: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x58609a: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x58609e: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x5860a1: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5860a3: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5860a5: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5860a7: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5860a9: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5860ab: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5860ad: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5860af: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5860b1: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5860b3: fsqrt 
  y3=sqrt(y3);
  // 0x5860b5: fstp st(2)
  y1=y3; (void)0;
  // 0x5860b7: fstp st(0)
  y2=y2; (void)0;
  // 0x5860b9: fcomp dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5860bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5860c1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5860c4: jnp 0x5860d6
  if (!pf) goto L_005860d6;
L_005860c6:;
  // 0x5860c6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5860c9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5860cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5860ce: jne 0x586076
  if ((fr!=0)) goto L_00586076;
  // 0x5860d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5860d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5860d2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5860d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5860d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005860d6:;
  // 0x5860d6: mov ecx, dword ptr [0x715d080]
  ecx=(uint32_t)(R32((uint32_t)(0x715d080u)));
  // 0x5860dc: mov eax, dword ptr [0x706684]
  eax=(uint32_t)(R32((uint32_t)(0x706684u)));
  // 0x5860e1: or ecx, 0x20000000
  { uint32_t r=ecx|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5860e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5860e9: mov dword ptr [0x715d080], ecx
  W32((uint32_t)(0x715d080u),ecx);
  // 0x5860ef: mov edi, 0x706684
  edi=(uint32_t)(0x706684u);
  // 0x5860f4: je 0x5861c6
  if ((fr==0)) goto L_005861c6;
  // 0x5860fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00586100:;
  // 0x586100: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x586102: mov dx, word ptr [edi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x586105: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586106: push 0x205
  { uint32_t v=0x205u; esp-=4; W32(esp,v); }
  // 0x58610b: call 0x46a8f0
  esp-=4; W32(esp,0x586110u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586110: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586113: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586115: jne 0x5861b8
  if ((fr!=0)) goto L_005861b8;
  // 0x58611b: mov esi, 0x705898
  esi=(uint32_t)(0x705898u);
L_00586120:;
  // 0x586120: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x586123: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x586126: je 0x58613d
  if ((fr==0)) goto L_0058613d;
  // 0x586128: cmp ax, 0x205
  { uint32_t a=(eax&0xffffu), b=0x205u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58612c: jne 0x586136
  if ((fa!=fb)) goto L_00586136;
  // 0x58612e: movsx eax, word ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x586132: cmp eax, dword ptr [edi]
  { uint32_t a=eax, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586134: je 0x58613d
  if ((fa==fb)) goto L_0058613d;
L_00586136:;
  // 0x586136: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x586139: jne 0x586120
  if (!zf) goto L_00586120;
  // 0x58613b: jmp 0x5861b8
  goto L_005861b8;
L_0058613d:;
  // 0x58613d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58613e: call 0x46fa80
  esp-=4; W32(esp,0x586143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586143: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586146: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586148: je 0x5861b8
  if ((fr==0)) goto L_005861b8;
  // 0x58614a: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x58614e: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x586150: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586151: call 0x60bb20
  esp-=4; W32(esp,0x586156u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586156: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x586159: movsx ecx, word ptr [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x58615d: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x586160: mov ax, word ptr [esi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x586164: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x586168: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x58616c: movsx ecx, word ptr [esi + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x586170: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x586174: mov word ptr [esp + 0x2c], dx
  W16((uint32_t)(esp+0x2cu),(edx&0xffffu));
  // 0x586179: movsx edx, word ptr [esi + 0xe]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x58617d: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x586181: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x586184: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x586188: mov word ptr [esp + 0x2e], ax
  W16((uint32_t)(esp+0x2eu),(eax&0xffffu));
  // 0x58618d: movsx eax, word ptr [esi + 0x10]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x586191: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x586195: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x586199: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x58619d: fmul dword ptr [0x690278]
  { double v=(double)rt_f32(R32((uint32_t)(0x690278u))); y1=y1*v; }
  // 0x5861a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5861a4: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5861a8: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5861ac: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5861b0: call 0x46fd40
  esp-=4; W32(esp,0x5861b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5861b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005861b8:;
  // 0x5861b8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5861bb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5861be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5861c0: jne 0x586100
  if ((fr!=0)) goto L_00586100;
L_005861c6:;
  // 0x5861c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5861c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5861c8: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5861ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5861cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005861d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5861d0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5861d3: call 0x464950
  esp-=4; W32(esp,0x5861d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5861d8: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5861db: add eax, -0x59
  { uint32_t a=eax, b=0xffffffa7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5861de: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5861e1: ja 0x58635c
  if ((fa>fb)) goto L_0058635c;
  // 0x5861e7: jmp dword ptr [eax*4 + 0x586360]
  { uint32_t t=R32((uint32_t)(eax*4u+0x586360u)); switch (t) { case 0x5861eeu: goto L_005861ee; case 0x58620du: goto L_0058620d; case 0x58622bu: goto L_0058622b; case 0x586315u: goto L_00586315; case 0x58635cu: goto L_0058635c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005861ee:;
  // 0x5861ee: call 0x4961f0
  esp-=4; W32(esp,0x5861f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5861f3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5861f6: jne 0x58635c
  if ((fa!=fb)) goto L_0058635c;
  // 0x5861fc: push 0x705d10
  { uint32_t v=0x705d10u; esp-=4; W32(esp,v); }
  // 0x586201: call 0x4acc00
  esp-=4; W32(esp,0x586206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586206: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586209: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58620c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058620d:;
  // 0x58620d: test dword ptr [0x715d080], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586217: jne 0x58635c
  if ((fr!=0)) goto L_0058635c;
  // 0x58621d: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x58621f: call 0x4ba9c0
  esp-=4; W32(esp,0x586224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586224: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586227: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58622a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058622b:;
  // 0x58622b: test byte ptr [0x715d064], 2
  { uint32_t r=R8((uint32_t)(0x715d064u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586232: je 0x5862c8
  if ((fr==0)) goto L_005862c8;
  // 0x586238: mov eax, dword ptr [0xbc2ffc]
  eax=(uint32_t)(R32((uint32_t)(0xbc2ffcu)));
  // 0x58623d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58623f: jne 0x5862bc
  if ((fr!=0)) goto L_005862bc;
  // 0x586241: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x586242: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586243: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586244: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x586249: push 0x207
  { uint32_t v=0x207u; esp-=4; W32(esp,v); }
  // 0x58624e: call 0x46a8f0
  esp-=4; W32(esp,0x586253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586253: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x586255: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x586257: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x58625b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58625c: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x586260: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586261: call 0x4baac0
  esp-=4; W32(esp,0x586266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586266: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58626a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58626f: lea edi, [esp + 0x40]
  edi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x586273: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x586275: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x586279: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x58627d: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x58627f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x586281: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x586285: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x586288: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x58628c: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x58628f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586291: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x586292: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x586295: call 0x4739d0
  esp-=4; W32(esp,0x58629au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58629a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58629c: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x5862a1: push 0x207
  { uint32_t v=0x207u; esp-=4; W32(esp,v); }
  // 0x5862a6: call 0x46e6d0
  esp-=4; W32(esp,0x5862abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5862ab: mov eax, dword ptr [0xbc2ffc]
  eax=(uint32_t)(R32((uint32_t)(0xbc2ffcu)));
  // 0x5862b0: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5862b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5862b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5862b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5862b6: mov dword ptr [0xbc2ffc], eax
  W32((uint32_t)(0xbc2ffcu),eax);
  // 0x5862bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005862bc:;
  // 0x5862bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5862be: call 0x4ba9c0
  esp-=4; W32(esp,0x5862c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5862c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5862c6: jmp 0x5862fa
  goto L_005862fa;
L_005862c8:;
  // 0x5862c8: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x5862cd: push 0x207
  { uint32_t v=0x207u; esp-=4; W32(esp,v); }
  // 0x5862d2: call 0x46a8f0
  esp-=4; W32(esp,0x5862d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5862d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5862da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5862dc: je 0x5862fa
  if ((fr==0)) goto L_005862fa;
  // 0x5862de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5862e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5862e1: call 0x4739d0
  esp-=4; W32(esp,0x5862e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5862e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5862e8: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x5862ed: push 0x207
  { uint32_t v=0x207u; esp-=4; W32(esp,v); }
  // 0x5862f2: call 0x46e6d0
  esp-=4; W32(esp,0x5862f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5862f7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005862fa:;
  // 0x5862fa: call 0x4961c0
  esp-=4; W32(esp,0x5862ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004961c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5862ff: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586302: jne 0x58635c
  if ((fa!=fb)) goto L_0058635c;
  // 0x586304: push 0x705ae0
  { uint32_t v=0x705ae0u; esp-=4; W32(esp,v); }
  // 0x586309: call 0x4acc00
  esp-=4; W32(esp,0x58630eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58630e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586311: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586314: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586315:;
  // 0x586315: mov eax, dword ptr [0x715d080]
  eax=(uint32_t)(R32((uint32_t)(0x715d080u)));
  // 0x58631a: test eax, 0x4000000
  { uint32_t r=eax&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58631f: je 0x586332
  if ((fr==0)) goto L_00586332;
  // 0x586321: test eax, 0x8000000
  { uint32_t r=eax&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586326: jne 0x586332
  if ((fr!=0)) goto L_00586332;
  // 0x586328: call 0x585be0
  esp-=4; W32(esp,0x58632du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00585be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58632d: mov eax, dword ptr [0x715d080]
  eax=(uint32_t)(R32((uint32_t)(0x715d080u)));
L_00586332:;
  // 0x586332: test eax, 0x10000000
  { uint32_t r=eax&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586337: je 0x586345
  if ((fr==0)) goto L_00586345;
  // 0x586339: test eax, 0x20000000
  { uint32_t r=eax&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58633e: jne 0x586345
  if ((fr!=0)) goto L_00586345;
  // 0x586340: call 0x586030
  esp-=4; W32(esp,0x586345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00586030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00586345:;
  // 0x586345: call 0x4961f0
  esp-=4; W32(esp,0x58634au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58634a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58634d: jne 0x58635c
  if ((fa!=fb)) goto L_0058635c;
  // 0x58634f: push 0x705f90
  { uint32_t v=0x705f90u; esp-=4; W32(esp,v); }
  // 0x586354: call 0x4acc00
  esp-=4; W32(esp,0x586359u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586359: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058635c:;
  // 0x58635c: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58635f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005863e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5863e0: mov eax, dword ptr [0xbc3010]
  eax=(uint32_t)(R32((uint32_t)(0xbc3010u)));
  // 0x5863e5: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5863e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5863ea: jne 0x586411
  if ((fr!=0)) goto L_00586411;
  // 0x5863ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5863ee: call 0x590f00
  esp-=4; W32(esp,0x5863f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5863f3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5863f5: call 0x496fc0
  esp-=4; W32(esp,0x5863fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5863fa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5863fc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5863fe: call 0x4644d0
  esp-=4; W32(esp,0x586403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586403: mov eax, dword ptr [0xbc3010]
  eax=(uint32_t)(R32((uint32_t)(0xbc3010u)));
  // 0x586408: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58640b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58640c: mov dword ptr [0xbc3010], eax
  W32((uint32_t)(0xbc3010u),eax);
L_00586411:;
  // 0x586411: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586412: push 0x707d1c
  { uint32_t v=0x707d1cu; esp-=4; W32(esp,v); }
  // 0x586417: push 0x707cd0
  { uint32_t v=0x707cd0u; esp-=4; W32(esp,v); }
  // 0x58641c: call 0x4ba640
  esp-=4; W32(esp,0x586421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586421: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586424: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x586426: call 0x466fc0
  esp-=4; W32(esp,0x58642bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58642b: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x58642f: fcomp dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x586435: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x586437: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58643a: jp 0x586450
  if (pf) goto L_00586450;
  // 0x58643c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586441: push 0x707a80
  { uint32_t v=0x707a80u; esp-=4; W32(esp,v); }
  // 0x586446: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586448: call 0x5fed50
  esp-=4; W32(esp,0x58644du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58644d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586450:;
  // 0x586450: mov eax, dword ptr [0xbc3010]
  eax=(uint32_t)(R32((uint32_t)(0xbc3010u)));
  // 0x586455: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586456: je 0x586478
  if (zf) goto L_00586478;
  // 0x586458: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586459: jne 0x5864a8
  if (!zf) goto L_005864a8;
  // 0x58645b: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x58645f: fcomp dword ptr [0x694e10]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x586465: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x586467: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58646a: jne 0x5864a8
  if ((fr!=0)) goto L_005864a8;
  // 0x58646c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586471: push 0x707b28
  { uint32_t v=0x707b28u; esp-=4; W32(esp,v); }
  // 0x586476: jmp 0x586493
  goto L_00586493;
L_00586478:;
  // 0x586478: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x58647c: fcomp dword ptr [0x694c74]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c74u))); rt_fcom(c, y1, v); (void)0; }
  // 0x586482: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x586484: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586487: jne 0x5864a8
  if ((fr!=0)) goto L_005864a8;
  // 0x586489: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58648e: push 0x707ac0
  { uint32_t v=0x707ac0u; esp-=4; W32(esp,v); }
L_00586493:;
  // 0x586493: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586495: call 0x5fed50
  esp-=4; W32(esp,0x58649au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58649a: mov eax, dword ptr [0xbc3010]
  eax=(uint32_t)(R32((uint32_t)(0xbc3010u)));
  // 0x58649f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5864a2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5864a3: mov dword ptr [0xbc3010], eax
  W32((uint32_t)(0xbc3010u),eax);
L_005864a8:;
  // 0x5864a8: call 0x4670b0
  esp-=4; W32(esp,0x5864adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004670b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5864ad: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5864b0: jne 0x586506
  if ((fa!=fb)) goto L_00586506;
  // 0x5864b2: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5864b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5864b7: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5864bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5864bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5864be: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5864c6: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5864ce: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5864d6: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x5864de: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5864e6: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5864ee: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5864f6: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5864fe: call 0x682970
  esp-=4; W32(esp,0x586503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586503: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586506:;
  // 0x586506: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586508: je 0x58652a
  if ((fr==0)) goto L_0058652a;
  // 0x58650a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58650c: call 0x5fee50
  esp-=4; W32(esp,0x586511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586511: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x586516: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x586518: mov dword ptr [0xbc3010], 0
  W32((uint32_t)(0xbc3010u),0x0u);
  // 0x586522: call 0x4644d0
  esp-=4; W32(esp,0x586527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586527: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058652a:;
  // 0x58652a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58652c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58652d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586530: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00586540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x586540: mov eax, dword ptr [0xbc3010]
  eax=(uint32_t)(R32((uint32_t)(0xbc3010u)));
  // 0x586545: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586548: ja 0x5865df
  if ((fa>fb)) goto L_005865df;
  // 0x58654e: jmp dword ptr [eax*4 + 0x5865f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5865f0u)); switch (t) { case 0x586555u: goto L_00586555; case 0x58657fu: goto L_0058657f; case 0x5865a6u: goto L_005865a6; case 0x5865d5u: goto L_005865d5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00586555:;
  // 0x586555: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x586557: call 0x496240
  esp-=4; W32(esp,0x58655cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58655c: push 0x707d38
  { uint32_t v=0x707d38u; esp-=4; W32(esp,v); }
  // 0x586561: call 0x4bab40
  esp-=4; W32(esp,0x586566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bab40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586566: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58656b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58656d: call 0x4644d0
  esp-=4; W32(esp,0x586572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586572: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586575: mov dword ptr [0xbc3010], 1
  W32((uint32_t)(0xbc3010u),0x1u);
L_0058657f:;
  // 0x58657f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x586581: call 0x464480
  esp-=4; W32(esp,0x586586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586586: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586589: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58658b: je 0x5865b9
  if ((fr==0)) goto L_005865b9;
  // 0x58658d: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x586592: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x586594: mov dword ptr [0xbc3010], 2
  W32((uint32_t)(0xbc3010u),0x2u);
  // 0x58659e: call 0x4644d0
  esp-=4; W32(esp,0x5865a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5865a3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005865a6:;
  // 0x5865a6: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x5865a8: push 0xc3
  { uint32_t v=0xc3u; esp-=4; W32(esp,v); }
  // 0x5865ad: call 0x4bb2f0
  esp-=4; W32(esp,0x5865b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5865b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5865b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5865b7: jne 0x5865bc
  if ((fr!=0)) goto L_005865bc;
L_005865b9:;
  // 0x5865b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5865bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005865bc:;
  // 0x5865bc: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5865c1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5865c3: mov dword ptr [0xbc3010], 3
  W32((uint32_t)(0xbc3010u),0x3u);
  // 0x5865cd: call 0x4644d0
  esp-=4; W32(esp,0x5865d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5865d2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005865d5:;
  // 0x5865d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5865d7: call 0x496240
  esp-=4; W32(esp,0x5865dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5865dc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005865df:;
  // 0x5865df: mov dword ptr [0xbc3010], 0
  W32((uint32_t)(0xbc3010u),0x0u);
  // 0x5865e9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5865ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00586600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x586600: mov eax, dword ptr [0xbc3008]
  eax=(uint32_t)(R32((uint32_t)(0xbc3008u)));
  // 0x586605: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x586608: je 0x586616
  if ((fa==fb)) goto L_00586616;
  // 0x58660a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58660b: je 0x586645
  if (zf) goto L_00586645;
  // 0x58660d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58660e: je 0x586682
  if (zf) goto L_00586682;
  // 0x586610: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x586615: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586616:;
  // 0x586616: call 0x4ba600
  esp-=4; W32(esp,0x58661bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58661b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58661d: call 0x496240
  esp-=4; W32(esp,0x586622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586622: mov eax, dword ptr [0xbc3008]
  eax=(uint32_t)(R32((uint32_t)(0xbc3008u)));
  // 0x586627: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586628: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x58662a: mov dword ptr [0xbc3008], eax
  W32((uint32_t)(0xbc3008u),eax);
  // 0x58662f: call 0x599a00
  esp-=4; W32(esp,0x586634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586634: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586636: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58663b: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x58663d: call 0x46cd50
  esp-=4; W32(esp,0x586642u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586642: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586645:;
  // 0x586645: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x586647: call 0x4ba500
  esp-=4; W32(esp,0x58664cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58664c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58664f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586651: je 0x586690
  if ((fr==0)) goto L_00586690;
  // 0x586653: call 0x4ba600
  esp-=4; W32(esp,0x586658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586658: mov ecx, dword ptr [0xbc3008]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3008u)));
  // 0x58665e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586660: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x586661: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586666: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x586668: mov dword ptr [0xbc3008], ecx
  W32((uint32_t)(0xbc3008u),ecx);
  // 0x58666e: call 0x46cd50
  esp-=4; W32(esp,0x586673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586673: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x586678: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x58667a: call 0x599a60
  esp-=4; W32(esp,0x58667fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58667f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586682:;
  // 0x586682: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x586684: call 0x4ba500
  esp-=4; W32(esp,0x586689u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586689: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58668c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58668e: jne 0x586693
  if ((fr!=0)) goto L_00586693;
L_00586690:;
  // 0x586690: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586692: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586693:;
  // 0x586693: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586695: call 0x496240
  esp-=4; W32(esp,0x58669au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58669a: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x58669f: mov dword ptr [0xbc3008], 0
  W32((uint32_t)(0xbc3008u),0x0u);
  // 0x5866a9: call 0x599a80
  esp-=4; W32(esp,0x5866aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5866ae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5866b1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5866b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005866c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5866c0: mov ecx, dword ptr [0xbc3010]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3010u)));
  // 0x5866c6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5866c8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5866ca: je 0x5866d0
  if ((fa==fb)) goto L_005866d0;
  // 0x5866cc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5866cd: je 0x5866da
  if (zf) goto L_005866da;
  // 0x5866cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005866d0:;
  // 0x5866d0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5866d2: call 0x496240
  esp-=4; W32(esp,0x5866d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5866d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005866da:;
  // 0x5866da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5866db: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5866dd: push 0x51
  { uint32_t v=0x51u; esp-=4; W32(esp,v); }
  // 0x5866df: call 0x4bb2f0
  esp-=4; W32(esp,0x5866e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5866e4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5866e6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5866e9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5866eb: je 0x586701
  if ((fr==0)) goto L_00586701;
  // 0x5866ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5866ef: call 0x496240
  esp-=4; W32(esp,0x5866f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5866f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5866f7: mov dword ptr [0xbc3010], 0
  W32((uint32_t)(0xbc3010u),0x0u);
L_00586701:;
  // 0x586701: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x586703: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586704: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00586820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x586820: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586821: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x586823: mov dword ptr [0xbc3004], esi
  W32((uint32_t)(0xbc3004u),esi);
  // 0x586829: mov dword ptr [0xbc3010], esi
  W32((uint32_t)(0xbc3010u),esi);
  // 0x58682f: call 0x464950
  esp-=4; W32(esp,0x586834u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586834: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x586837: sub eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58683a: je 0x58687e
  if ((fa==fb)) goto L_0058687e;
  // 0x58683c: sub eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58683f: je 0x58684c
  if ((fa==fb)) goto L_0058684c;
  // 0x586841: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586842: jne 0x58688d
  if (!zf) goto L_0058688d;
  // 0x586844: mov dword ptr [0xbc3008], esi
  W32((uint32_t)(0xbc3008u),esi);
  // 0x58684a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58684b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058684c:;
  // 0x58684c: test dword ptr [0x715d0cc], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586856: mov dword ptr [0xbc3014], esi
  W32((uint32_t)(0xbc3014u),esi);
  // 0x58685c: mov dword ptr [0xbc3018], esi
  W32((uint32_t)(0xbc3018u),esi);
  // 0x586862: je 0x58688d
  if ((fr==0)) goto L_0058688d;
  // 0x586864: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586865: call 0x496240
  esp-=4; W32(esp,0x58686au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58686a: mov eax, dword ptr [0x715d0cc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58686f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586872: and eax, 0xefffffff
  { uint32_t r=eax&0xefffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586877: mov dword ptr [0x715d0cc], eax
  W32((uint32_t)(0x715d0ccu),eax);
  // 0x58687c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58687d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058687e:;
  // 0x58687e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58687f: call 0x4c0260
  esp-=4; W32(esp,0x586884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586884: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586885: call 0x5fee50
  esp-=4; W32(esp,0x58688au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58688a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058688d:;
  // 0x58688d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58688e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005868b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5868b0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5868b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5868b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5868b5: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x5868ba: mov esi, 0x200000
  esi=(uint32_t)(0x200000u);
  // 0x5868bf: nop 
L_005868c0:;
  // 0x5868c0: mov eax, dword ptr [0xbc3014]
  eax=(uint32_t)(R32((uint32_t)(0xbc3014u)));
  // 0x5868c5: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5868c7: ja 0x5868c0
  if ((fa>fb)) goto L_005868c0;
  // 0x5868c9: jmp dword ptr [eax*4 + 0x586b20]
  { uint32_t t=R32((uint32_t)(eax*4u+0x586b20u)); switch (t) { case 0x5868d0u: goto L_005868d0; case 0x586901u: goto L_00586901; case 0x586997u: goto L_00586997; case 0x5869c2u: goto L_005869c2; case 0x586af9u: goto L_00586af9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005868d0:;
  // 0x5868d0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5868d2: call 0x496240
  esp-=4; W32(esp,0x5868d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5868d7: mov al, byte ptr [0x715d084]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d084u)))&0xffu);
  // 0x5868dc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5868df: test bl, al
  { uint32_t r=(ebx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5868e1: je 0x5868fb
  if ((fr==0)) goto L_005868fb;
  // 0x5868e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5868e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5868e7: call 0x4644d0
  esp-=4; W32(esp,0x5868ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5868ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5868ef: mov dword ptr [0xbc3014], 3
  W32((uint32_t)(0xbc3014u),0x3u);
  // 0x5868f9: jmp 0x5868c0
  goto L_005868c0;
L_005868fb:;
  // 0x5868fb: inc dword ptr [0xbc3014]
  { uint32_t r=(R32((uint32_t)(0xbc3014u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3014u),r); }
L_00586901:;
  // 0x586901: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x586903: call 0x4ba500
  esp-=4; W32(esp,0x586908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586908: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58690b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58690d: je 0x586a1f
  if ((fr==0)) goto L_00586a1f;
  // 0x586913: call 0x4ba600
  esp-=4; W32(esp,0x586918u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586918: call 0x4baa80
  esp-=4; W32(esp,0x58691du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58691d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58691f: jne 0x5869b3
  if ((fr!=0)) goto L_005869b3;
  // 0x586925: test dword ptr [0x715d080], esi
  { uint32_t r=R32((uint32_t)(0x715d080u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58692b: je 0x58698c
  if ((fr==0)) goto L_0058698c;
  // 0x58692d: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x586932: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x586934: call 0x4644d0
  esp-=4; W32(esp,0x586939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586939: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58693e: push 0x707b70
  { uint32_t v=0x707b70u; esp-=4; W32(esp,v); }
  // 0x586943: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586945: mov dword ptr [0xbc3014], 3
  W32((uint32_t)(0xbc3014u),0x3u);
  // 0x58694f: call 0x5fed50
  esp-=4; W32(esp,0x586954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586954: mov edx, dword ptr [0x715d084]
  edx=(uint32_t)(R32((uint32_t)(0x715d084u)));
  // 0x58695a: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58695c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58695e: mov dword ptr [0x715d084], edx
  W32((uint32_t)(0x715d084u),edx);
  // 0x586964: call 0x590f00
  esp-=4; W32(esp,0x586969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586969: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58696b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586970: push 0x9c
  { uint32_t v=0x9cu; esp-=4; W32(esp,v); }
  // 0x586975: call 0x46cd50
  esp-=4; W32(esp,0x58697au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58697a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58697d: call 0x496b90
  esp-=4; W32(esp,0x586982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586982: mov dword ptr [0xbc301c], eax
  W32((uint32_t)(0xbc301cu),eax);
  // 0x586987: jmp 0x5868c0
  goto L_005868c0;
L_0058698c:;
  // 0x58698c: inc dword ptr [0xbc3014]
  { uint32_t r=(R32((uint32_t)(0xbc3014u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3014u),r); }
  // 0x586992: jmp 0x5868c0
  goto L_005868c0;
L_00586997:;
  // 0x586997: test byte ptr [0x715d083], 1
  { uint32_t r=R8((uint32_t)(0x715d083u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58699e: je 0x5869be
  if ((fr==0)) goto L_005869be;
  // 0x5869a0: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
L_005869a2:;
  // 0x5869a2: call 0x4ba500
  esp-=4; W32(esp,0x5869a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5869a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5869aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5869ac: je 0x586a1f
  if ((fr==0)) goto L_00586a1f;
  // 0x5869ae: call 0x4ba600
  esp-=4; W32(esp,0x5869b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005869b3:;
  // 0x5869b3: mov dword ptr [0xbc3014], ebx
  W32((uint32_t)(0xbc3014u),ebx);
  // 0x5869b9: jmp 0x5868c0
  goto L_005868c0;
L_005869be:;
  // 0x5869be: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x5869c0: jmp 0x5869a2
  goto L_005869a2;
L_005869c2:;
  // 0x5869c2: push 0x707d94
  { uint32_t v=0x707d94u; esp-=4; W32(esp,v); }
  // 0x5869c7: push 0x707d48
  { uint32_t v=0x707d48u; esp-=4; W32(esp,v); }
  // 0x5869cc: call 0x4ba640
  esp-=4; W32(esp,0x5869d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5869d1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5869d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5869d6: jne 0x586a27
  if ((fr!=0)) goto L_00586a27;
  // 0x5869d8: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5869da: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5869df: mov dword ptr [0xbc3018], 1
  W32((uint32_t)(0xbc3018u),0x1u);
  // 0x5869e9: call 0x46a8f0
  esp-=4; W32(esp,0x5869eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5869ee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5869f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5869f1: call 0x4739d0
  esp-=4; W32(esp,0x5869f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5869f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5869f9: call 0x466fc0
  esp-=4; W32(esp,0x5869feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5869fe: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x586a04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x586a06: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586a09: jne 0x586a1f
  if ((fr!=0)) goto L_00586a1f;
  // 0x586a0b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586a10: push 0x707bb0
  { uint32_t v=0x707bb0u; esp-=4; W32(esp,v); }
  // 0x586a15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586a17: call 0x5fed50
  esp-=4; W32(esp,0x586a1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586a1c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586a1f:;
  // 0x586a1f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586a20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586a22: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x586a23: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586a26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00586a27:;
  // 0x586a27: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586a28: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x586a2a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x586a2f: call 0x46a8f0
  esp-=4; W32(esp,0x586a34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586a34: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586a36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586a37: call 0x4739d0
  esp-=4; W32(esp,0x586a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586a3c: mov eax, dword ptr [0xbc300c]
  eax=(uint32_t)(R32((uint32_t)(0xbc300cu)));
  // 0x586a41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586a42: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x586a47: call 0x4bade0
  esp-=4; W32(esp,0x586a4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586a4c: mov ecx, dword ptr [0xbc301c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc301cu)));
  // 0x586a52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586a53: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x586a55: mov dword ptr [0xbc300c], 0xffffffff
  W32((uint32_t)(0xbc300cu),0xffffffffu);
  // 0x586a5f: call 0x497ad0
  esp-=4; W32(esp,0x586a64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586a64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586a66: call 0x5fee50
  esp-=4; W32(esp,0x586a6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586a6b: mov edx, dword ptr [0x715d080]
  edx=(uint32_t)(R32((uint32_t)(0x715d080u)));
  // 0x586a71: mov esi, dword ptr [0x715d064]
  esi=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x586a77: or edx, 0x100000
  { uint32_t r=edx|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x586a7d: or esi, 0x4000000
  { uint32_t r=esi|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x586a83: mov dword ptr [0x715d080], edx
  W32((uint32_t)(0x715d080u),edx);
  // 0x586a89: mov dword ptr [0x715d064], esi
  W32((uint32_t)(0x715d064u),esi);
  // 0x586a8f: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x586a93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586a94: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x586a99: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x586a9e: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x586aa2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x586aa4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586aa6: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x586aae: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x586ab6: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x586abe: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x586ac6: call 0x450b70
  esp-=4; W32(esp,0x586acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586acb: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x586acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586ad0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x586ad2: call 0x450b70
  esp-=4; W32(esp,0x586ad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586ad7: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x586adb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586adc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x586ade: call 0x450b70
  esp-=4; W32(esp,0x586ae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586ae3: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x586ae8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x586aea: mov dword ptr [0xbc3014], ebx
  W32((uint32_t)(0xbc3014u),ebx);
  // 0x586af0: call 0x4644d0
  esp-=4; W32(esp,0x586af5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586af5: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586af8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00586af9:;
  // 0x586af9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x586afb: mov dword ptr [0xbc3018], esi
  W32((uint32_t)(0xbc3018u),esi);
  // 0x586b01: call 0x4ba600
  esp-=4; W32(esp,0x586b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586b06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586b07: call 0x496240
  esp-=4; W32(esp,0x586b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586b0c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586b0f: mov dword ptr [0xbc3014], esi
  W32((uint32_t)(0xbc3014u),esi);
  // 0x586b15: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586b16: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x586b1b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x586b1c: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586b1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00586b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00586b40;
L_00586710:;
  // 0x586710: mov eax, dword ptr [0x707db0]
  eax=(uint32_t)(R32((uint32_t)(0x707db0u)));
  // 0x586715: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x586716: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586717: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586718: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58671a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58671c: mov esi, 0x707db0
  esi=(uint32_t)(0x707db0u);
  // 0x586721: mov ebx, 0x40000
  ebx=(uint32_t)(0x40000u);
  // 0x586726: je 0x586798
  if ((fr==0)) goto L_00586798;
L_00586728:;
  // 0x586728: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58672a: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58672d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58672e: push 0x201
  { uint32_t v=0x201u; esp-=4; W32(esp,v); }
  // 0x586733: call 0x46a8f0
  esp-=4; W32(esp,0x586738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586738: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58673b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58673d: je 0x58678e
  if ((fr==0)) goto L_0058678e;
  // 0x58673f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586740: call 0x46e450
  esp-=4; W32(esp,0x586745u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586745: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586748: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58674a: jne 0x58674d
  if ((fr!=0)) goto L_0058674d;
  // 0x58674c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0058674d:;
  // 0x58674d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x58674f: cmp eax, 0x8f
  { uint32_t a=eax, b=0x8fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586754: je 0x58678e
  if ((fa==fb)) goto L_0058678e;
  // 0x586756: cmp eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58675b: je 0x58678e
  if ((fa==fb)) goto L_0058678e;
  // 0x58675d: test dword ptr [0x715d080], ebx
  { uint32_t r=R32((uint32_t)(0x715d080u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586763: jne 0x58676d
  if ((fr!=0)) goto L_0058676d;
  // 0x586765: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x586767: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58676a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58676b: jmp 0x586781
  goto L_00586781;
L_0058676d:;
  // 0x58676d: call 0x60c370
  esp-=4; W32(esp,0x586772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586772: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586774: jb 0x58678e
  if ((fa<fb)) goto L_0058678e;
  // 0x586776: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586779: jle 0x58678e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0058678e;
  // 0x58677b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58677d: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x586780: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00586781:;
  // 0x586781: push 0x201
  { uint32_t v=0x201u; esp-=4; W32(esp,v); }
  // 0x586786: call 0x46aae0
  esp-=4; W32(esp,0x58678bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58678b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058678e:;
  // 0x58678e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x586791: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x586794: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586796: jne 0x586728
  if ((fr!=0)) goto L_00586728;
L_00586798:;
  // 0x586798: mov eax, dword ptr [0x707dc4]
  eax=(uint32_t)(R32((uint32_t)(0x707dc4u)));
  // 0x58679d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58679f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5867a1: mov esi, 0x707dc4
  esi=(uint32_t)(0x707dc4u);
  // 0x5867a6: je 0x586810
  if ((fr==0)) goto L_00586810;
L_005867a8:;
  // 0x5867a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5867aa: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5867ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5867ae: push 0x201
  { uint32_t v=0x201u; esp-=4; W32(esp,v); }
  // 0x5867b3: call 0x46a8f0
  esp-=4; W32(esp,0x5867b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5867b8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5867bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5867bd: je 0x586806
  if ((fr==0)) goto L_00586806;
  // 0x5867bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5867c0: call 0x46e450
  esp-=4; W32(esp,0x5867c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5867c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5867c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5867ca: jne 0x5867cd
  if ((fr!=0)) goto L_005867cd;
  // 0x5867cc: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005867cd:;
  // 0x5867cd: cmp dword ptr [esi], 0x8e
  { uint32_t a=R32((uint32_t)(esi)), b=0x8eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5867d3: je 0x586806
  if ((fa==fb)) goto L_00586806;
  // 0x5867d5: test dword ptr [0x715d080], ebx
  { uint32_t r=R32((uint32_t)(0x715d080u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5867db: jne 0x5867e5
  if ((fr!=0)) goto L_005867e5;
  // 0x5867dd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5867df: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5867e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5867e3: jmp 0x5867f9
  goto L_005867f9;
L_005867e5:;
  // 0x5867e5: call 0x60c370
  esp-=4; W32(esp,0x5867eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5867ea: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5867ec: jb 0x586806
  if ((fa<fb)) goto L_00586806;
  // 0x5867ee: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5867f1: jle 0x586806
  if (((int32_t)fa<=(int32_t)fb)) goto L_00586806;
  // 0x5867f3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5867f5: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5867f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_005867f9:;
  // 0x5867f9: push 0x201
  { uint32_t v=0x201u; esp-=4; W32(esp,v); }
  // 0x5867fe: call 0x46aae0
  esp-=4; W32(esp,0x586803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586803: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586806:;
  // 0x586806: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x586809: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58680c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58680e: jne 0x5867a8
  if ((fr!=0)) goto L_005867a8;
L_00586810:;
  // 0x586810: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x586811: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586812: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x586813: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586b40:;
  // 0x586b40: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586b43: mov dword ptr [0xbc3004], 1
  W32((uint32_t)(0xbc3004u),0x1u);
  // 0x586b4d: call 0x464950
  esp-=4; W32(esp,0x586b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586b52: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x586b55: add eax, -0x47
  { uint32_t a=eax, b=0xffffffb9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x586b58: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586b5b: ja 0x586c76
  if ((fa>fb)) goto L_00586c76;
  // 0x586b61: movzx eax, byte ptr [eax + 0x586c90]
  eax=(uint32_t)(R8((uint32_t)(eax+0x586c90u)));
  // 0x586b68: jmp dword ptr [eax*4 + 0x586c7c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x586c7cu)); switch (t) { case 0x586b6fu: goto L_00586b6f; case 0x586b92u: goto L_00586b92; case 0x586b9au: goto L_00586b9a; case 0x586c6cu: goto L_00586c6c; case 0x586c76u: goto L_00586c76; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00586b6f:;
  // 0x586b6f: push 0x82
  { uint32_t v=0x82u; esp-=4; W32(esp,v); }
  // 0x586b74: push 0x1024
  { uint32_t v=0x1024u; esp-=4; W32(esp,v); }
  // 0x586b79: call 0x46a8f0
  esp-=4; W32(esp,0x586b7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586b7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586b80: push 0x2723
  { uint32_t v=0x2723u; esp-=4; W32(esp,v); }
  // 0x586b85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586b86: call 0x4a1c90
  esp-=4; W32(esp,0x586b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586b8b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586b8e: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586b91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586b92:;
  // 0x586b92: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586b95: jmp 0x586710
  goto L_00586710;
L_00586b9a:;
  // 0x586b9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586b9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586b9c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x586ba1: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x586ba6: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x586baa: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x586bac: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x586bb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586bb1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586bb3: mov dword ptr [0xbc3014], 0
  W32((uint32_t)(0xbc3014u),0x0u);
  // 0x586bbd: mov dword ptr [0xbc3018], 0
  W32((uint32_t)(0xbc3018u),0x0u);
  // 0x586bc7: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x586bcf: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x586bd7: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x586bdf: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x586be7: call 0x450b70
  esp-=4; W32(esp,0x586becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586bec: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x586bf0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586bf1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x586bf3: call 0x450b70
  esp-=4; W32(esp,0x586bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586bf8: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x586bfc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586bfd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x586bff: call 0x450b70
  esp-=4; W32(esp,0x586c04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586c04: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x586c09: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586c0c: test eax, 0x4000000
  { uint32_t r=eax&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586c11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x586c12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586c13: jne 0x586c5e
  if ((fr!=0)) goto L_00586c5e;
  // 0x586c15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586c17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586c19: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x586c1e: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x586c22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586c23: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586c28: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x586c2d: mov dword ptr [esp + 0x18], 0x47c39b00
  W32((uint32_t)(esp+0x18u),0x47c39b00u);
  // 0x586c35: mov dword ptr [esp + 0x1c], 0x44fa0000
  W32((uint32_t)(esp+0x1cu),0x44fa0000u);
  // 0x586c3d: mov dword ptr [esp + 0x20], 0xc6957e00
  W32((uint32_t)(esp+0x20u),0xc6957e00u);
  // 0x586c45: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x586c4d: call 0x4baed0
  esp-=4; W32(esp,0x586c52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586c52: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586c55: mov dword ptr [0xbc300c], eax
  W32((uint32_t)(0xbc300cu),eax);
  // 0x586c5a: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586c5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586c5e:;
  // 0x586c5e: mov dword ptr [0xbc300c], 0xffffffff
  W32((uint32_t)(0xbc300cu),0xffffffffu);
  // 0x586c68: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586c6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586c6c:;
  // 0x586c6c: mov dword ptr [0xbc3008], 0
  W32((uint32_t)(0xbc3008u),0x0u);
L_00586c76:;
  // 0x586c76: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586c79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00586ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x586ca0: mov eax, dword ptr [0xbc3004]
  eax=(uint32_t)(R32((uint32_t)(0xbc3004u)));
  // 0x586ca5: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586ca8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586caa: jne 0x586cb1
  if ((fr!=0)) goto L_00586cb1;
  // 0x586cac: call 0x586b40
  esp-=4; W32(esp,0x586cb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00586b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00586cb1:;
  // 0x586cb1: call 0x464950
  esp-=4; W32(esp,0x586cb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586cb6: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x586cb9: add eax, -0x47
  { uint32_t a=eax, b=0xffffffb9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x586cbc: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586cbf: ja 0x586ebf
  if ((fa>fb)) goto L_00586ebf;
  // 0x586cc5: movzx eax, byte ptr [eax + 0x586edc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x586edcu)));
  // 0x586ccc: jmp dword ptr [eax*4 + 0x586ec4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x586ec4u)); switch (t) { case 0x586cd3u: goto L_00586cd3; case 0x586ddcu: goto L_00586ddc; case 0x586e0au: goto L_00586e0a; case 0x586e28u: goto L_00586e28; case 0x586e47u: goto L_00586e47; case 0x586ebfu: goto L_00586ebf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00586cd3:;
  // 0x586cd3: mov al, byte ptr [0x715d064]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d064u)))&0xffu);
  // 0x586cd8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586cda: jns 0x586ebf
  if ((!((fr>>7)&1u))) goto L_00586ebf;
  // 0x586ce0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x586ce1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586ce2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586ce3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586ce5: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x586ced: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x586cf5: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x586cfd: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x586d05: call 0x4ba9c0
  esp-=4; W32(esp,0x586d0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586d0a: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x586d0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586d0f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586d11: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x586d19: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x586d21: mov dword ptr [esp + 0x80], 0
  W32((uint32_t)(esp+0x80u),0x0u);
  // 0x586d2c: mov dword ptr [esp + 0x84], 0
  W32((uint32_t)(esp+0x84u),0x0u);
  // 0x586d37: call 0x450b70
  esp-=4; W32(esp,0x586d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586d3c: push 0x82
  { uint32_t v=0x82u; esp-=4; W32(esp,v); }
  // 0x586d41: push 0x1024
  { uint32_t v=0x1024u; esp-=4; W32(esp,v); }
  // 0x586d46: call 0x46a8f0
  esp-=4; W32(esp,0x586d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586d4b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x586d4d: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x586d51: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x586d53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586d54: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x586d58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586d59: call 0x4baac0
  esp-=4; W32(esp,0x586d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586d5e: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x586d62: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x586d67: lea edi, [esp + 0x5c]
  edi=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x586d6b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x586d6d: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x586d74: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x586d76: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x586d78: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x586d7f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x586d82: mov edx, dword ptr [esp + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x586d89: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x586d8c: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x586d93: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x586d96: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x586d9a: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x586d9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586d9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586da0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586da2: push 0x209
  { uint32_t v=0x209u; esp-=4; W32(esp,v); }
  // 0x586da7: call 0x4bb660
  esp-=4; W32(esp,0x586dacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586dac: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x586db0: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x586db3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x586db5: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x586db9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x586dbc: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x586dc0: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x586dc3: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x586dc7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586dc9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x586dca: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x586dcd: call 0x4739d0
  esp-=4; W32(esp,0x586dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586dd2: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586dd5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x586dd6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x586dd7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x586dd8: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586ddb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586ddc:;
  // 0x586ddc: mov eax, dword ptr [0x715d080]
  eax=(uint32_t)(R32((uint32_t)(0x715d080u)));
  // 0x586de1: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586de3: js 0x586def
  if ((((fr>>7)&1u))) goto L_00586def;
  // 0x586de5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x586de7: call 0x4ba9c0
  esp-=4; W32(esp,0x586decu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586dec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586def:;
  // 0x586def: test byte ptr [0x715d082], 1
  { uint32_t r=R8((uint32_t)(0x715d082u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586df6: jne 0x586ebf
  if ((fr!=0)) goto L_00586ebf;
  // 0x586dfc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586dfe: call 0x4ba9c0
  esp-=4; W32(esp,0x586e03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586e03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e06: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586e0a:;
  // 0x586e0a: test dword ptr [0x715d080], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586e14: jne 0x586ebf
  if ((fr!=0)) goto L_00586ebf;
  // 0x586e1a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x586e1c: call 0x4ba9c0
  esp-=4; W32(esp,0x586e21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586e21: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e24: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586e28:;
  // 0x586e28: call 0x4961c0
  esp-=4; W32(esp,0x586e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004961c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586e2d: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586e30: jne 0x586ebf
  if ((fa!=fb)) goto L_00586ebf;
  // 0x586e36: push 0x7079e0
  { uint32_t v=0x7079e0u; esp-=4; W32(esp,v); }
  // 0x586e3b: call 0x4acc00
  esp-=4; W32(esp,0x586e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586e40: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e43: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00586e47:;
  // 0x586e47: test dword ptr [0x715d080], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d080u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586e51: jne 0x586e57
  if ((fr!=0)) goto L_00586e57;
  // 0x586e53: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586e55: jmp 0x586e59
  goto L_00586e59;
L_00586e57:;
  // 0x586e57: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_00586e59:;
  // 0x586e59: call 0x4ba9c0
  esp-=4; W32(esp,0x586e5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586e5e: mov eax, dword ptr [0xbc3018]
  eax=(uint32_t)(R32((uint32_t)(0xbc3018u)));
  // 0x586e63: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586e66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x586e68: jne 0x586e74
  if ((fr!=0)) goto L_00586e74;
  // 0x586e6a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x586e6c: call 0x4ba9c0
  esp-=4; W32(esp,0x586e71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586e71: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586e74:;
  // 0x586e74: mov eax, dword ptr [0xbc300c]
  eax=(uint32_t)(R32((uint32_t)(0xbc300cu)));
  // 0x586e79: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586e7c: je 0x586ebf
  if ((fa==fb)) goto L_00586ebf;
  // 0x586e7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586e7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586e81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586e83: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x586e88: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x586e8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586e8d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586e92: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x586e97: mov dword ptr [esp + 0x1c], 0x47c39b00
  W32((uint32_t)(esp+0x1cu),0x47c39b00u);
  // 0x586e9f: mov dword ptr [esp + 0x20], 0x44fa0000
  W32((uint32_t)(esp+0x20u),0x44fa0000u);
  // 0x586ea7: mov dword ptr [esp + 0x24], 0xc6957e00
  W32((uint32_t)(esp+0x24u),0xc6957e00u);
  // 0x586eaf: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x586eb7: call 0x4bae30
  esp-=4; W32(esp,0x586ebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bae30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x586ebc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586ebf:;
  // 0x586ebf: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586ec2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00586ef0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x586ef0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586ef3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x586ef4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x586ef5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x586ef7: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x586efc: call 0x46a8f0
  esp-=4; W32(esp,0x586f01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586f01: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x586f03: mov eax, dword ptr [0xbc3048]
  eax=(uint32_t)(R32((uint32_t)(0xbc3048u)));
  // 0x586f08: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586f0b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x586f0e: je 0x586f1c
  if ((fa==fb)) goto L_00586f1c;
  // 0x586f10: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586f11: je 0x586f40
  if (zf) goto L_00586f40;
  // 0x586f13: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x586f17: jmp 0x586fd4
  goto L_00586fd4;
L_00586f1c:;
  // 0x586f1c: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x586f21: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x586f23: call 0x4644d0
  esp-=4; W32(esp,0x586f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586f28: mov eax, dword ptr [0xbc3048]
  eax=(uint32_t)(R32((uint32_t)(0xbc3048u)));
  // 0x586f2d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586f30: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x586f31: mov dword ptr [0xbc304c], 0
  W32((uint32_t)(0xbc304cu),0x0u);
  // 0x586f3b: mov dword ptr [0xbc3048], eax
  W32((uint32_t)(0xbc3048u),eax);
L_00586f40:;
  // 0x586f40: push 0x708b1c
  { uint32_t v=0x708b1cu; esp-=4; W32(esp,v); }
  // 0x586f45: push 0x708ad0
  { uint32_t v=0x708ad0u; esp-=4; W32(esp,v); }
  // 0x586f4a: call 0x4ba640
  esp-=4; W32(esp,0x586f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586f4f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x586f52: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x586f54: call 0x4670b0
  esp-=4; W32(esp,0x586f59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004670b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586f59: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x586f5c: jne 0x586fd4
  if ((fa!=fb)) goto L_00586fd4;
  // 0x586f5e: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x586f62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586f63: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x586f67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586f68: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x586f6a: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x586f72: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x586f7a: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x586f82: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x586f8a: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x586f92: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x586f9a: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x586fa2: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x586faa: call 0x682970
  esp-=4; W32(esp,0x586fafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586faf: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x586fb3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586fb4: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x586fb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x586fb9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x586fbb: call 0x682970
  esp-=4; W32(esp,0x586fc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586fc0: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x586fc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x586fc5: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x586fc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x586fca: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x586fcc: call 0x682970
  esp-=4; W32(esp,0x586fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586fd1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586fd4:;
  // 0x586fd4: call 0x466fc0
  esp-=4; W32(esp,0x586fd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x586fd9: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x586fdd: fcomp dword ptr [0x694e14]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x586fe3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x586fe5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x586fe8: jp 0x586ffe
  if (pf) goto L_00586ffe;
  // 0x586fea: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x586fef: push 0x708958
  { uint32_t v=0x708958u; esp-=4; W32(esp,v); }
  // 0x586ff4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x586ff6: call 0x5fed50
  esp-=4; W32(esp,0x586ffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x586ffb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00586ffe:;
  // 0x586ffe: mov eax, dword ptr [0xbc304c]
  eax=(uint32_t)(R32((uint32_t)(0xbc304cu)));
  // 0x587003: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587005: jne 0x587047
  if ((fr!=0)) goto L_00587047;
  // 0x587007: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x58700b: fcomp dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x587011: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587013: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587016: jne 0x587047
  if ((fr!=0)) goto L_00587047;
  // 0x587018: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58701d: push 0x708998
  { uint32_t v=0x708998u; esp-=4; W32(esp,v); }
  // 0x587022: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587024: mov dword ptr [0xbc304c], 1
  W32((uint32_t)(0xbc304cu),0x1u);
  // 0x58702e: call 0x5fed50
  esp-=4; W32(esp,0x587033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587033: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x587038: push 0x7089f8
  { uint32_t v=0x7089f8u; esp-=4; W32(esp,v); }
  // 0x58703d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58703f: call 0x5fed50
  esp-=4; W32(esp,0x587044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587044: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00587047:;
  // 0x587047: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x58704b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587051: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587053: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587056: jnp 0x58705c
  if (!pf) goto L_0058705c;
  // 0x587058: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58705a: jmp 0x58705e
  goto L_0058705e;
L_0058705c:;
  // 0x58705c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0058705e:;
  // 0x58705e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58705f: call 0x4739d0
  esp-=4; W32(esp,0x587064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587064: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587067: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587069: je 0x5870a4
  if ((fr==0)) goto L_005870a4;
  // 0x58706b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58706d: call 0x4c0260
  esp-=4; W32(esp,0x587072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587072: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587074: call 0x496240
  esp-=4; W32(esp,0x587079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587079: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58707b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58707c: call 0x4739d0
  esp-=4; W32(esp,0x587081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587081: call 0x496460
  esp-=4; W32(esp,0x587086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587086: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587088: call 0x5fee50
  esp-=4; W32(esp,0x58708du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58708d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587090: mov dword ptr [0xbc304c], 0
  W32((uint32_t)(0xbc304cu),0x0u);
  // 0x58709a: mov dword ptr [0xbc3048], 0
  W32((uint32_t)(0xbc3048u),0x0u);
L_005870a4:;
  // 0x5870a4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5870a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5870a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5870a8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5870ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00587120(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587120: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587121: push 0xbc3024
  { uint32_t v=0xbc3024u; esp-=4; W32(esp,v); }
  // 0x587126: call 0x465300
  esp-=4; W32(esp,0x58712bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58712b: fld dword ptr [0xbc3024]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3024u))));
  // 0x587131: fsub dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1-v; }
  // 0x587137: mov eax, dword ptr [0xbc302c]
  eax=(uint32_t)(R32((uint32_t)(0xbc302cu)));
  // 0x58713c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58713f: cmp esi, 0x46
  { uint32_t a=esi, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587142: fstp dword ptr [0xbc303c]
  W32((uint32_t)(0xbc303cu), rt_u32f((float)y1)); (void)0;
  // 0x587148: mov dword ptr [0xbc3034], eax
  W32((uint32_t)(0xbc3034u),eax);
  // 0x58714d: fld dword ptr [0xbc3024]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3024u))));
  // 0x587153: fadd dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1+v; }
  // 0x587159: fsub dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1-v; }
  // 0x58715f: fstp dword ptr [0xbc3040]
  W32((uint32_t)(0xbc3040u), rt_u32f((float)y1)); (void)0;
  // 0x587165: fld dword ptr [0xbc3024]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3024u))));
  // 0x58716b: fadd dword ptr [0x692714]
  { double v=(double)rt_f32(R32((uint32_t)(0x692714u))); y1=y1+v; }
  // 0x587171: fsub dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1-v; }
  // 0x587177: fstp dword ptr [0xbc3044]
  W32((uint32_t)(0xbc3044u), rt_u32f((float)y1)); (void)0;
  // 0x58717d: fld dword ptr [0xbc3024]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3024u))));
  // 0x587183: jne 0x5871a4
  if ((fa!=fb)) goto L_005871a4;
  // 0x587185: fadd dword ptr [0x694e1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e1cu))); y1=y1+v; }
  // 0x58718b: fstp dword ptr [0xbc3038]
  W32((uint32_t)(0xbc3038u), rt_u32f((float)y1)); (void)0;
  // 0x587191: fld dword ptr [0xbc3024]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3024u))));
  // 0x587197: fsub dword ptr [0x694e18]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e18u))); y1=y1-v; }
  // 0x58719d: fstp dword ptr [0xbc3020]
  W32((uint32_t)(0xbc3020u), rt_u32f((float)y1)); (void)0;
  // 0x5871a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005871a4:;
  // 0x5871a4: fadd dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1+v; }
  // 0x5871aa: fstp dword ptr [0xbc3038]
  W32((uint32_t)(0xbc3038u), rt_u32f((float)y1)); (void)0;
  // 0x5871b0: fld dword ptr [0xbc3024]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3024u))));
  // 0x5871b6: fsub dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1-v; }
  // 0x5871bc: fstp dword ptr [0xbc3020]
  W32((uint32_t)(0xbc3020u), rt_u32f((float)y1)); (void)0;
  // 0x5871c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00587220(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587220: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x587221: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x587223: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x587226: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587229: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58722a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58722c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58722e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58722f: jne 0x587240
  if ((fa!=fb)) goto L_00587240;
  // 0x587231: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x587236: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x58723a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58723c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_00587240:;
  // 0x587240: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x587243: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x587245: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x587248: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x58724c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x58724f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x587253: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x587256: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587257: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587258: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x58725c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x587260: call 0x62b1e5
  esp-=4; W32(esp,0x587265u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587265: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587266: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58726a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58726b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58726f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x587270: call 0x62a89d
  esp-=4; W32(esp,0x587275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587275: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x587279: fchs 
  y1=-y1;
  // 0x58727b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58727d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x587281: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x587282: fchs 
  y2=-y2;
  // 0x587284: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x58728b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x58728f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x587292: fchs 
  y3=-y3;
  // 0x587294: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x587297: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x58729b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x58729f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5872a1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x5872a4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x5872a7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x5872aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5872ab: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5872ae: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5872b0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5872b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00587390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587390: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587391: mov dword ptr [0xbc3048], 0
  W32((uint32_t)(0xbc3048u),0x0u);
  // 0x58739b: call 0x464950
  esp-=4; W32(esp,0x5873a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5873a0: movsx esi, ax
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5873a3: lea eax, [esi - 0x3e]
  eax=(uint32_t)((uint32_t)(esi+0xffffffc2u));
  // 0x5873a6: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5873a9: ja 0x5873b7
  if ((fa>fb)) goto L_005873b7;
  // 0x5873ab: jmp dword ptr [eax*4 + 0x5873c4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5873c4u)); switch (t) { case 0x5873b2u: goto L_005873b2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005873b2:;
  // 0x5873b2: call 0x587120
  esp-=4; W32(esp,0x5873b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00587120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005873b7:;
  // 0x5873b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5873b9: call 0x4c0260
  esp-=4; W32(esp,0x5873beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5873be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5873c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5873c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005873f0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5873f0: sub esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5873f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5873f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5873f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5873f9: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5873fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5873fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5873ff: mov dword ptr [esp + 0x28], 0x3e851eb8
  W32((uint32_t)(esp+0x28u),0x3e851eb8u);
  // 0x587407: mov dword ptr [esp + 0x2c], 0x3ea3d70a
  W32((uint32_t)(esp+0x2cu),0x3ea3d70au);
  // 0x58740f: mov dword ptr [esp + 0x30], 0x3eb33333
  W32((uint32_t)(esp+0x30u),0x3eb33333u);
  // 0x587417: mov dword ptr [esp + 0x34], 0x3f000000
  W32((uint32_t)(esp+0x34u),0x3f000000u);
  // 0x58741f: mov dword ptr [esp + 0x38], 0x44c80000
  W32((uint32_t)(esp+0x38u),0x44c80000u);
  // 0x587427: mov dword ptr [esp + 0x3c], 0x450fc000
  W32((uint32_t)(esp+0x3cu),0x450fc000u);
  // 0x58742f: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x587437: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x58743f: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x587447: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x58744f: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x587457: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x58745f: call 0x471800
  esp-=4; W32(esp,0x587464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587464: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x587468: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x587469: call 0x43ad50
  esp-=4; W32(esp,0x58746eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58746e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587471: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x587475: lea ebx, [esp + 0x6c]
  ebx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x587479: call 0x587220
  esp-=4; W32(esp,0x58747eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58747e: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x587482: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x587483: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x587487: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587488: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x58748c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58748d: call 0x62ade0
  esp-=4; W32(esp,0x587492u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587492: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x587499: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58749b: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58749e: mov edi, edi
  edi=(uint32_t)(edi);
L_005874a0:;
  // 0x5874a0: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5874a4: fsub dword ptr [edx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffff8u))); y1=y1-v; }
  // 0x5874a7: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5874ab: fsub dword ptr [edx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffffcu))); y2=y2-v; }
  // 0x5874ae: fld dword ptr [esp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5874b2: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3-v; }
  // 0x5874b4: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5874b6: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5874b8: fld st(1)
  { double v=y3; y5=(v); }
  // 0x5874ba: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x5874bc: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5874be: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5874c0: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5874c2: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5874c4: fsqrt 
  y4=sqrt(y4);
  // 0x5874c6: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y4));
  // 0x5874ca: fstp dword ptr [esp + ecx*8 + 0x54]
  W32((uint32_t)(esp+ecx*8u+0x54u), rt_u32f((float)y4)); (void)0;
  // 0x5874ce: fld dword ptr [esp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5874d2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5874d4: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x5874d6: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4*v; }
  // 0x5874da: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5874dc: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5874de: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x5874e2: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x5874e4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5874e6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5874ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5874ee: fstp st(0)
  y1=y1; (void)0;
  // 0x5874f0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5874f3: jp 0x587503
  if (pf) goto L_00587503;
  // 0x5874f5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5874f9: fadd dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1+v; }
  // 0x5874ff: fstp dword ptr [esp + ecx*8 + 0x54]
  W32((uint32_t)(esp+ecx*8u+0x54u), rt_u32f((float)y1)); (void)0;
L_00587503:;
  // 0x587503: mov byte ptr [esp + ecx*8 + 0x58], cl
  W8((uint32_t)(esp+ecx*8u+0x58u),(ecx&0xffu));
  // 0x587507: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x587508: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58750b: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58750e: jl 0x5874a0
  if (((int32_t)fa<(int32_t)fb)) goto L_005874a0;
  // 0x587510: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587512: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x587516: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x58751b: jmp 0x587520
  goto L_00587520;
L_00587520:;
  // 0x587520: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587521: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587524: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x587528: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x58752a: jl 0x5875c6
  if (((int32_t)fa<(int32_t)fb)) goto L_005875c6;
  // 0x587530: lea edx, [ecx + 0x10]
  edx=(uint32_t)((uint32_t)(ecx+0x10u));
L_00587533:;
  // 0x587533: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587535: fcomp dword ptr [edx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587538: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58753a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58753d: jne 0x587555
  if ((fr!=0)) goto L_00587555;
  // 0x58753f: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x587541: mov eax, dword ptr [edx - 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xfffffff8u)));
  // 0x587544: mov esi, dword ptr [edx - 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
  // 0x587547: mov dword ptr [edx - 8], edi
  W32((uint32_t)(edx+0xfffffff8u),edi);
  // 0x58754a: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58754d: mov dword ptr [edx - 4], edi
  W32((uint32_t)(edx+0xfffffffcu),edi);
  // 0x587550: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x587552: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
L_00587555:;
  // 0x587555: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587557: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x587559: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58755b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58755e: jne 0x587574
  if ((fr!=0)) goto L_00587574;
  // 0x587560: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x587562: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x587564: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x587567: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x587569: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58756c: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x58756f: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x587571: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
L_00587574:;
  // 0x587574: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587576: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587579: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58757b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58757e: jne 0x587596
  if ((fr!=0)) goto L_00587596;
  // 0x587580: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x587582: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x587585: mov esi, dword ptr [edx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x587588: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x58758b: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58758e: mov dword ptr [edx + 0xc], edi
  W32((uint32_t)(edx+0xcu),edi);
  // 0x587591: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x587593: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
L_00587596:;
  // 0x587596: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587598: fcomp dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58759b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58759d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5875a0: jne 0x5875b8
  if ((fr!=0)) goto L_005875b8;
  // 0x5875a2: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5875a4: mov eax, dword ptr [edx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5875a7: mov esi, dword ptr [edx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x5875aa: mov dword ptr [edx + 0x10], edi
  W32((uint32_t)(edx+0x10u),edi);
  // 0x5875ad: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5875b0: mov dword ptr [edx + 0x14], edi
  W32((uint32_t)(edx+0x14u),edi);
  // 0x5875b3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5875b5: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
L_005875b8:;
  // 0x5875b8: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5875bb: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5875be: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5875c0: jl 0x587533
  if ((((fr>>31)&1u))) goto L_00587533;
L_005875c6:;
  // 0x5875c6: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5875c9: jge 0x5875fb
  if (((int32_t)fa>=(int32_t)fb)) goto L_005875fb;
  // 0x5875cb: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x5875d0: lea edx, [esp + ebx*8 + 0x54]
  edx=(uint32_t)((uint32_t)(esp+ebx*8u+0x54u));
  // 0x5875d4: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005875d6:;
  // 0x5875d6: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5875d8: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x5875da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5875dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5875df: jne 0x5875f5
  if ((fr!=0)) goto L_005875f5;
  // 0x5875e1: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5875e3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5875e5: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5875e8: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x5875ea: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5875ed: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x5875f0: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5875f2: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
L_005875f5:;
  // 0x5875f5: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5875f8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5875f9: jne 0x5875d6
  if (!zf) goto L_005875d6;
L_005875fb:;
  // 0x5875fb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5875ff: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x587600: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x587603: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587605: jg 0x587520
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00587520;
  // 0x58760b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58760d: call 0x60b330
  esp-=4; W32(esp,0x587612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587612: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587615: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587617: jne 0x587668
  if ((fr!=0)) goto L_00587668;
  // 0x587619: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58761b: mov edi, 0xc4480000
  edi=(uint32_t)(0xc4480000u);
L_00587620:;
  // 0x587620: movzx edx, byte ptr [esp + esi*8 + 0x58]
  edx=(uint32_t)(R8((uint32_t)(esp+esi*8u+0x58u)));
  // 0x587625: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x58762c: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58762f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x587631: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x587634: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x587636: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x587639: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58763f: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
  // 0x587645: or ecx, 0x200
  { uint32_t r=ecx|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58764b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58764c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58764d: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x587651: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x587654: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x587655: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x587659: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58765a: call 0x443b40
  esp-=4; W32(esp,0x58765fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58765f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587662: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x587663: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587666: jl 0x587620
  if (((int32_t)fa<(int32_t)fb)) goto L_00587620;
L_00587668:;
  // 0x587668: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x587669: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58766a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58766b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58766c: add esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587672: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005876c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5876c0: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5876c3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5876c4: mov ebp, dword ptr [esp + 0x80]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5876cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5876cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5876cd: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5876d1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005876d3:;
  // 0x5876d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5876d5: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5876d8: je 0x5876e8
  if ((fa==fb)) goto L_005876e8;
  // 0x5876da: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5876db: je 0x5876e4
  if (zf) goto L_005876e4;
  // 0x5876dd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5876de: jne 0x5876ef
  if (!zf) goto L_005876ef;
  // 0x5876e0: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5876e2: jmp 0x5876ef
  goto L_005876ef;
L_005876e4:;
  // 0x5876e4: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5876e6: jmp 0x5876ef
  goto L_005876ef;
L_005876e8:;
  // 0x5876e8: mov edi, dword ptr [esp + 0x84]
  edi=(uint32_t)(R32((uint32_t)(esp+0x84u)));
L_005876ef:;
  // 0x5876ef: call 0x60d8e0
  esp-=4; W32(esp,0x5876f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5876f4: fmul dword ptr [0x694c18]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c18u))); y1=y1*v; }
  // 0x5876fa: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5876fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5876ff: fsubr dword ptr [esi*4 + 0xbc303c]
  { double v=(double)rt_f32(R32((uint32_t)(esi*4u+0xbc303cu))); y1=v-y1; }
  // 0x587706: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x587707: fstp dword ptr [esi*4 + 0xbc303c]
  W32((uint32_t)(esi*4u+0xbc303cu), rt_u32f((float)y1)); (void)0;
  // 0x58770e: call 0x450bb0
  esp-=4; W32(esp,0x587713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587713: fld dword ptr [esi*4 + 0xbc303c]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0xbc303cu))));
  // 0x58771a: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x58771e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58771f: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x587723: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x587724: call 0x450b70
  esp-=4; W32(esp,0x587729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587729: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58772b: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x587732: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x587735: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x587736: lea ecx, [esp + eax + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x24u));
  // 0x58773a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58773b: call 0x678050
  esp-=4; W32(esp,0x587740u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587740: fld dword ptr [esi*4 + 0xbc303c]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0xbc303cu))));
  // 0x587747: fcomp dword ptr [0xbc3038]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58774d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587750: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587752: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587755: jne 0x587765
  if ((fr!=0)) goto L_00587765;
  // 0x587757: fld dword ptr [0xbc3038]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3038u))));
  // 0x58775d: fsub dword ptr [0xbc3020]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3020u))); y1=y1-v; }
  // 0x587763: jmp 0x587785
  goto L_00587785;
L_00587765:;
  // 0x587765: fld dword ptr [esi*4 + 0xbc303c]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0xbc303cu))));
  // 0x58776c: fcomp dword ptr [0xbc3020]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3020u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587772: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587774: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587777: jp 0x587793
  if (pf) goto L_00587793;
  // 0x587779: fld dword ptr [0xbc3020]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3020u))));
  // 0x58777f: fsub dword ptr [0xbc3038]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3038u))); y1=y1-v; }
L_00587785:;
  // 0x587785: fsubr dword ptr [esi*4 + 0xbc303c]
  { double v=(double)rt_f32(R32((uint32_t)(esi*4u+0xbc303cu))); y1=v-y1; }
  // 0x58778c: fstp dword ptr [esi*4 + 0xbc303c]
  W32((uint32_t)(esi*4u+0xbc303cu), rt_u32f((float)y1)); (void)0;
L_00587793:;
  // 0x587793: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x587794: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587797: jl 0x5876d3
  if (((int32_t)fa<(int32_t)fb)) goto L_005876d3;
  // 0x58779d: call 0x464950
  esp-=4; W32(esp,0x5877a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5877a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5877a3: add eax, -0x3e
  { uint32_t a=eax, b=0xffffffc2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5877a6: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5877a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5877aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5877ab: ja 0x5877bb
  if ((fa>fb)) goto L_005877bb;
  // 0x5877ad: movzx edx, byte ptr [eax + 0x5877d4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5877d4u)));
  // 0x5877b4: jmp dword ptr [edx*4 + 0x5877cc]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5877ccu)); switch (t) { case 0x5877bbu: goto L_005877bb; case 0x5877c8u: goto L_005877c8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005877bb:;
  // 0x5877bb: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5877bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5877c0: call 0x5873f0
  esp-=4; W32(esp,0x5877c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005873f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5877c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005877c8:;
  // 0x5877c8: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5877cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005877e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5877e0: call 0x464950
  esp-=4; W32(esp,0x5877e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5877e5: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5877e8: add eax, -0x3e
  { uint32_t a=eax, b=0xffffffc2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5877eb: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5877ee: ja 0x58786e
  if ((fa>fb)) goto L_0058786e;
  // 0x5877f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5877f1: jmp dword ptr [eax*4 + 0x587870]
  { uint32_t t=R32((uint32_t)(eax*4u+0x587870u)); switch (t) { case 0x5877f8u: goto L_005877f8; case 0x58781cu: goto L_0058781c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005877f8:;
  // 0x5877f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5877fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5877fc: mov ebx, 3
  ebx=(uint32_t)(0x3u);
  // 0x587801: call 0x5876c0
  esp-=4; W32(esp,0x587806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005876c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587806: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58780b: push 0x708958
  { uint32_t v=0x708958u; esp-=4; W32(esp,v); }
  // 0x587810: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587812: call 0x5fed50
  esp-=4; W32(esp,0x587817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587817: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58781a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58781b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058781c:;
  // 0x58781c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58781e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x587820: mov ebx, 3
  ebx=(uint32_t)(0x3u);
  // 0x587825: call 0x5876c0
  esp-=4; W32(esp,0x58782au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005876c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58782a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58782c: call 0x464480
  esp-=4; W32(esp,0x587831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587831: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587834: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587836: je 0x587842
  if ((fr==0)) goto L_00587842;
  // 0x587838: call 0x4961b0
  esp-=4; W32(esp,0x58783du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004961b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58783d: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587840: jne 0x58784f
  if ((fa!=fb)) goto L_0058784f;
L_00587842:;
  // 0x587842: push 0x708818
  { uint32_t v=0x708818u; esp-=4; W32(esp,v); }
  // 0x587847: call 0x4acc00
  esp-=4; W32(esp,0x58784cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58784c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058784f:;
  // 0x58784f: call 0x466fd0
  esp-=4; W32(esp,0x587854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587854: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587857: je 0x58786d
  if ((fa==fb)) goto L_0058786d;
  // 0x587859: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58785e: push 0x708958
  { uint32_t v=0x708958u; esp-=4; W32(esp,v); }
  // 0x587863: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587865: call 0x5fed50
  esp-=4; W32(esp,0x58786au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58786a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058786d:;
  // 0x58786d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0058786e:;
  // 0x58786e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005878f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5878f0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5878f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00587900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587900: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x587905: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587906: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x587908: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58790a: je 0x587913
  if ((fa==fb)) goto L_00587913;
  // 0x58790c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58790d: je 0x587928
  if (zf) goto L_00587928;
L_0058790f:;
  // 0x58790f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x587911: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587912: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00587913:;
  // 0x587913: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x587915: call 0x496240
  esp-=4; W32(esp,0x58791au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58791a: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x58791f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587922: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587923: mov dword ptr [0xbc3060], eax
  W32((uint32_t)(0xbc3060u),eax);
L_00587928:;
  // 0x587928: push 0x70a0f0
  { uint32_t v=0x70a0f0u; esp-=4; W32(esp,v); }
  // 0x58792d: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x58792f: push 0x4f
  { uint32_t v=0x4fu; esp-=4; W32(esp,v); }
  // 0x587931: call 0x4bb750
  esp-=4; W32(esp,0x587936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587936: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587939: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58793b: je 0x58790f
  if ((fr==0)) goto L_0058790f;
  // 0x58793d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58793e: call 0x496240
  esp-=4; W32(esp,0x587943u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587943: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587946: mov dword ptr [0xbc3060], esi
  W32((uint32_t)(0xbc3060u),esi);
  // 0x58794c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x587951: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587952: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00587960(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587960: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x587965: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587966: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x587968: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58796a: je 0x5879cc
  if ((fa==fb)) goto L_005879cc;
  // 0x58796c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58796d: jne 0x587a32
  if (!zf) goto L_00587a32;
  // 0x587973: push 0x70a1cc
  { uint32_t v=0x70a1ccu; esp-=4; W32(esp,v); }
  // 0x587978: push 0x70a180
  { uint32_t v=0x70a180u; esp-=4; W32(esp,v); }
  // 0x58797d: call 0x4ba640
  esp-=4; W32(esp,0x587982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587982: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587985: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x587987: call 0x466fc0
  esp-=4; W32(esp,0x58798cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58798c: mov ecx, dword ptr [0xbc3050]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3050u)));
  // 0x587992: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587994: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x58799a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x58799c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58799f: jne 0x5879fb
  if ((fr!=0)) goto L_005879fb;
  // 0x5879a1: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x5879a3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5879a5: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5879a8: jne 0x5879fd
  if ((fr!=0)) goto L_005879fd;
  // 0x5879aa: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5879ad: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5879b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5879b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5879b5: call 0x5fed50
  esp-=4; W32(esp,0x5879bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5879ba: mov eax, dword ptr [0xbc3050]
  eax=(uint32_t)(R32((uint32_t)(0xbc3050u)));
  // 0x5879bf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5879c2: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5879c5: mov dword ptr [0xbc3050], eax
  W32((uint32_t)(0xbc3050u),eax);
  // 0x5879ca: jmp 0x5879fd
  goto L_005879fd;
L_005879cc:;
  // 0x5879cc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5879ce: call 0x496240
  esp-=4; W32(esp,0x5879d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5879d3: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5879d8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5879da: call 0x4644d0
  esp-=4; W32(esp,0x5879dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5879df: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x5879e4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5879e7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5879e8: mov dword ptr [0xbc3060], eax
  W32((uint32_t)(0xbc3060u),eax);
  // 0x5879ed: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5879ef: mov dword ptr [0xbc3050], 0x70a168
  W32((uint32_t)(0xbc3050u),0x70a168u);
  // 0x5879f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5879fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005879fb:;
  // 0x5879fb: fstp st(0)
  y1=y1; (void)0;
L_005879fd:;
  // 0x5879fd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5879ff: je 0x587a32
  if ((fr==0)) goto L_00587a32;
  // 0x587a01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587a03: call 0x496240
  esp-=4; W32(esp,0x587a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a08: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x587a0d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x587a0f: call 0x4644d0
  esp-=4; W32(esp,0x587a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x587a16: mov dword ptr [0xbc3064], 4
  W32((uint32_t)(0xbc3064u),0x4u);
  // 0x587a20: call 0x5fee50
  esp-=4; W32(esp,0x587a25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a25: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587a28: mov dword ptr [0xbc3060], 0
  W32((uint32_t)(0xbc3060u),0x0u);
L_00587a32:;
  // 0x587a32: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x587a34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587a35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00587a40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587a40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x587a41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587a42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587a43: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x587a44: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x587a46: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x587a4b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x587a4d: call 0x46a8f0
  esp-=4; W32(esp,0x587a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a52: push 0x71
  { uint32_t v=0x71u; esp-=4; W32(esp,v); }
  // 0x587a54: push 0x1019
  { uint32_t v=0x1019u; esp-=4; W32(esp,v); }
  // 0x587a59: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x587a5b: call 0x46a8f0
  esp-=4; W32(esp,0x587a60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587a61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587a62: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x587a64: call 0x4739d0
  esp-=4; W32(esp,0x587a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a69: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587a6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x587a6b: call 0x4739d0
  esp-=4; W32(esp,0x587a70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a70: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x587a75: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587a78: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x587a7a: je 0x587a86
  if ((fa==fb)) goto L_00587a86;
  // 0x587a7c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587a7d: je 0x587ab6
  if (zf) goto L_00587ab6;
  // 0x587a7f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x587a80: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587a81: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x587a83: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x587a84: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x587a85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00587a86:;
  // 0x587a86: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x587a8b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x587a8d: call 0x4644d0
  esp-=4; W32(esp,0x587a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a92: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x587a94: call 0x496240
  esp-=4; W32(esp,0x587a99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587a99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587a9c: mov dword ptr [0xbc305c], 0x70a250
  W32((uint32_t)(0xbc305cu),0x70a250u);
  // 0x587aa6: call 0x496b90
  esp-=4; W32(esp,0x587aabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587aab: mov dword ptr [0xbc3068], eax
  W32((uint32_t)(0xbc3068u),eax);
  // 0x587ab0: inc dword ptr [0xbc3060]
  { uint32_t r=(R32((uint32_t)(0xbc3060u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3060u),r); }
L_00587ab6:;
  // 0x587ab6: push 0x70a33c
  { uint32_t v=0x70a33cu; esp-=4; W32(esp,v); }
  // 0x587abb: push 0x70a2f0
  { uint32_t v=0x70a2f0u; esp-=4; W32(esp,v); }
  // 0x587ac0: call 0x4ba640
  esp-=4; W32(esp,0x587ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587ac5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587ac8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x587aca: call 0x466fc0
  esp-=4; W32(esp,0x587acfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x587acf: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x587ad3: fcomp dword ptr [0x68ec44]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587ad9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587adb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587ade: jne 0x587af3
  if ((fr!=0)) goto L_00587af3;
  // 0x587ae0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x587ae5: push 0x709fb0
  { uint32_t v=0x709fb0u; esp-=4; W32(esp,v); }
  // 0x587aea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587aeb: call 0x5fed50
  esp-=4; W32(esp,0x587af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587af0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00587af3:;
  // 0x587af3: mov ecx, dword ptr [0xbc305c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc305cu)));
  // 0x587af9: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587afb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587b01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587b03: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587b06: jne 0x587b71
  if ((fr!=0)) goto L_00587b71;
  // 0x587b08: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587b0a: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x587b0e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587b10: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587b13: jp 0x587b36
  if (pf) goto L_00587b36;
  // 0x587b15: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x587b18: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x587b1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587b1e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587b1f: call 0x5fed50
  esp-=4; W32(esp,0x587b24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587b24: mov ecx, dword ptr [0xbc305c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc305cu)));
  // 0x587b2a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587b2d: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x587b30: mov dword ptr [0xbc305c], ecx
  W32((uint32_t)(0xbc305cu),ecx);
L_00587b36:;
  // 0x587b36: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587b38: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587b3e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587b40: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587b43: jne 0x587b71
  if ((fr!=0)) goto L_00587b71;
  // 0x587b45: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x587b47: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x587b4b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587b4d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587b50: jp 0x587b71
  if (pf) goto L_00587b71;
  // 0x587b52: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x587b55: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x587b5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x587b5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587b5c: call 0x5fed50
  esp-=4; W32(esp,0x587b61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587b61: mov eax, dword ptr [0xbc305c]
  eax=(uint32_t)(R32((uint32_t)(0xbc305cu)));
  // 0x587b66: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587b69: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x587b6c: mov dword ptr [0xbc305c], eax
  W32((uint32_t)(0xbc305cu),eax);
L_00587b71:;
  // 0x587b71: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587b73: je 0x587b98
  if ((fa==fb)) goto L_00587b98;
  // 0x587b75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587b76: call 0x496240
  esp-=4; W32(esp,0x587b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587b7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x587b7c: call 0x5fee50
  esp-=4; W32(esp,0x587b81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587b81: mov edx, dword ptr [0xbc3068]
  edx=(uint32_t)(R32((uint32_t)(0xbc3068u)));
  // 0x587b87: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x587b88: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x587b8a: call 0x497ad0
  esp-=4; W32(esp,0x587b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587b8f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587b92: mov dword ptr [0xbc3060], ebx
  W32((uint32_t)(0xbc3060u),ebx);
L_00587b98:;
  // 0x587b98: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x587b99: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x587b9b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587b9c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x587b9d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x587b9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00587ba0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587ba0: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x587ba6: mov eax, dword ptr [0x715d19c]
  eax=(uint32_t)(R32((uint32_t)(0x715d19cu)));
  // 0x587bab: or ecx, 0x1000
  { uint32_t r=ecx|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x587bb1: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587bb4: test eax, 0x100000
  { uint32_t r=eax&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587bb9: mov dword ptr [0x715d07c], ecx
  W32((uint32_t)(0x715d07cu),ecx);
  // 0x587bbf: jne 0x587ca8
  if ((fr!=0)) goto L_00587ca8;
  // 0x587bc5: mov eax, dword ptr [0x70a358]
  eax=(uint32_t)(R32((uint32_t)(0x70a358u)));
  // 0x587bca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587bcc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x587bcd: mov edi, 0x70a358
  edi=(uint32_t)(0x70a358u);
  // 0x587bd2: je 0x587ca7
  if ((fr==0)) goto L_00587ca7;
  // 0x587bd8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587bd9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00587be0:;
  // 0x587be0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587be2: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x587be5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587be6: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x587beb: call 0x46a8f0
  esp-=4; W32(esp,0x587bf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587bf0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587bf3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587bf5: jne 0x587c98
  if ((fr!=0)) goto L_00587c98;
  // 0x587bfb: mov esi, 0x709580
  esi=(uint32_t)(0x709580u);
L_00587c00:;
  // 0x587c00: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x587c03: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x587c06: je 0x587c1d
  if ((fr==0)) goto L_00587c1d;
  // 0x587c08: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587c0c: jne 0x587c16
  if ((fa!=fb)) goto L_00587c16;
  // 0x587c0e: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x587c12: cmp ecx, dword ptr [edi]
  { uint32_t a=ecx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587c14: je 0x587c1d
  if ((fa==fb)) goto L_00587c1d;
L_00587c16:;
  // 0x587c16: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x587c19: jne 0x587c00
  if (!zf) goto L_00587c00;
  // 0x587c1b: jmp 0x587c98
  goto L_00587c98;
L_00587c1d:;
  // 0x587c1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587c1e: call 0x46fa80
  esp-=4; W32(esp,0x587c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587c23: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587c26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587c28: je 0x587c98
  if ((fr==0)) goto L_00587c98;
  // 0x587c2a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x587c2e: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x587c30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x587c31: call 0x60bb20
  esp-=4; W32(esp,0x587c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587c36: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x587c39: movsx edx, word ptr [esi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x587c3d: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x587c40: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x587c44: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x587c48: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x587c4c: movsx edx, word ptr [esi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x587c50: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x587c54: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x587c59: movsx eax, word ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x587c5d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x587c61: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x587c64: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x587c68: mov word ptr [esp + 0x1a], cx
  W16((uint32_t)(esp+0x1au),(ecx&0xffffu));
  // 0x587c6d: movsx ecx, word ptr [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x587c71: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x587c75: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x587c79: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x587c7d: fmul dword ptr [0x690278]
  { double v=(double)rt_f32(R32((uint32_t)(0x690278u))); y1=y1*v; }
  // 0x587c83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587c84: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x587c88: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x587c8c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x587c90: call 0x46fd40
  esp-=4; W32(esp,0x587c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587c95: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00587c98:;
  // 0x587c98: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x587c9b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x587c9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587ca0: jne 0x587be0
  if ((fr!=0)) goto L_00587be0;
  // 0x587ca6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00587ca7:;
  // 0x587ca7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00587ca8:;
  // 0x587ca8: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587cab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00587dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587dc0: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x587dc6: mov eax, dword ptr [0x70a364]
  eax=(uint32_t)(R32((uint32_t)(0x70a364u)));
  // 0x587dcb: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x587dd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587dd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587dd4: mov dword ptr [0x715d07c], ecx
  W32((uint32_t)(0x715d07cu),ecx);
  // 0x587dda: mov esi, 0x70a364
  esi=(uint32_t)(0x70a364u);
  // 0x587ddf: je 0x587dfe
  if ((fr==0)) goto L_00587dfe;
L_00587de1:;
  // 0x587de1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587de3: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x587de6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587de7: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x587dec: call 0x46aae0
  esp-=4; W32(esp,0x587df1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587df1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x587df4: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x587df7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587dfa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587dfc: jne 0x587de1
  if ((fr!=0)) goto L_00587de1;
L_00587dfe:;
  // 0x587dfe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587dff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00587e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587e00: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x587e02: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x587e07: call 0x46a8f0
  esp-=4; W32(esp,0x587e0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587e0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587e0f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587e11: je 0x587e38
  if ((fr==0)) goto L_00587e38;
L_00587e13:;
  // 0x587e13: movzx eax, word ptr [eax + 0x82]
  eax=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x587e1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587e1b: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x587e20: call 0x46aae0
  esp-=4; W32(esp,0x587e25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587e25: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x587e27: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x587e2c: call 0x46a8f0
  esp-=4; W32(esp,0x587e31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x587e31: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587e34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587e36: jne 0x587e13
  if ((fr!=0)) goto L_00587e13;
L_00587e38:;
  // 0x587e38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00587e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587e50: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587e53: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x587e57: mov dword ptr [esp], 0xc6461400
  W32((uint32_t)(esp),0xc6461400u);
  // 0x587e5f: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x587e63: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x587e65: mov dword ptr [esp + 4], 0xc49c4000
  W32((uint32_t)(esp+0x4u),0xc49c4000u);
  // 0x587e6d: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x587e71: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x587e74: mov dword ptr [esp + 8], 0x476c7a00
  W32((uint32_t)(esp+0x8u),0x476c7a00u);
  // 0x587e7c: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x587e80: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x587e83: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x587e87: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x587e8f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x587e93: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x587e96: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x587e9a: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x587ea0: mov dword ptr [esp + 0x10], 0xc6408b7b
  W32((uint32_t)(esp+0x10u),0xc6408b7bu);
  // 0x587ea8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x587eac: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x587eae: mov dword ptr [esp + 0x14], 0xc480da10
  W32((uint32_t)(esp+0x14u),0xc480da10u);
  // 0x587eb6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x587eba: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x587ebd: mov dword ptr [esp + 0x18], 0x476d8ead
  W32((uint32_t)(esp+0x18u),0x476d8eadu);
  // 0x587ec5: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x587ec9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x587ecc: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x587ed0: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x587ed8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x587edc: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x587edf: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x587ee3: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x587ee9: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x587eef: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587ef2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00587f00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x587f00: mov eax, dword ptr [0x715d068]
  eax=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x587f05: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587f08: test eax, 0x40000
  { uint32_t r=eax&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587f0d: jne 0x588177
  if ((fr!=0)) goto L_00588177;
  // 0x587f13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587f14: call 0x464950
  esp-=4; W32(esp,0x587f19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587f19: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x587f1b: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x587f1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587f20: call 0x46e300
  esp-=4; W32(esp,0x587f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587f25: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x587f2a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587f2d: test eax, 0x20000
  { uint32_t r=eax&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587f32: je 0x588041
  if ((fr==0)) goto L_00588041;
  // 0x587f38: cmp si, 0x39
  { uint32_t a=(esi&0xffffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587f3c: jne 0x588041
  if ((fa!=fb)) goto L_00588041;
  // 0x587f42: mov eax, dword ptr [0xbc3070]
  eax=(uint32_t)(R32((uint32_t)(0xbc3070u)));
  // 0x587f47: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x587f49: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587f4c: mov dword ptr [0xbc3064], esi
  W32((uint32_t)(0xbc3064u),esi);
  // 0x587f52: ja 0x588176
  if ((fa>fb)) goto L_00588176;
  // 0x587f58: jmp dword ptr [eax*4 + 0x58817c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58817cu)); switch (t) { case 0x587f5fu: goto L_00587f5f; case 0x587f8cu: goto L_00587f8c; case 0x587fd1u: goto L_00587fd1; case 0x587ffeu: goto L_00587ffe; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00587f5f:;
  // 0x587f5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587f60: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x587f65: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x587f6a: call 0x46cd50
  esp-=4; W32(esp,0x587f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587f6f: mov eax, dword ptr [0xbc3070]
  eax=(uint32_t)(R32((uint32_t)(0xbc3070u)));
  // 0x587f74: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587f77: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587f78: mov dword ptr [0xbc3058], 0
  W32((uint32_t)(0xbc3058u),0x0u);
  // 0x587f82: mov dword ptr [0xbc3070], eax
  W32((uint32_t)(0xbc3070u),eax);
  // 0x587f87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587f88: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587f8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00587f8c:;
  // 0x587f8c: call 0x60d8e0
  esp-=4; W32(esp,0x587f91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x587f91: fadd dword ptr [0xbc3058]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3058u))); y1=y1+v; }
  // 0x587f97: fst dword ptr [0xbc3058]
  W32((uint32_t)(0xbc3058u), rt_u32f((float)y1));
  // 0x587f9d: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x587fa3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587fa5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587fa8: jne 0x588176
  if ((fr!=0)) goto L_00588176;
  // 0x587fae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587faf: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x587fb4: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x587fb9: call 0x46cd50
  esp-=4; W32(esp,0x587fbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587fbe: mov eax, dword ptr [0xbc3070]
  eax=(uint32_t)(R32((uint32_t)(0xbc3070u)));
  // 0x587fc3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587fc6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587fc7: mov dword ptr [0xbc3070], eax
  W32((uint32_t)(0xbc3070u),eax);
  // 0x587fcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587fcd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587fd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00587fd1:;
  // 0x587fd1: call 0x60d8e0
  esp-=4; W32(esp,0x587fd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x587fd6: fadd dword ptr [0xbc3058]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3058u))); y1=y1+v; }
  // 0x587fdc: fst dword ptr [0xbc3058]
  W32((uint32_t)(0xbc3058u), rt_u32f((float)y1));
  // 0x587fe2: fcomp dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x587fe8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x587fea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x587fed: jne 0x588176
  if ((fr!=0)) goto L_00588176;
  // 0x587ff3: inc dword ptr [0xbc3070]
  { uint32_t r=(R32((uint32_t)(0xbc3070u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3070u),r); }
  // 0x587ff9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x587ffa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587ffd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00587ffe:;
  // 0x587ffe: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x588002: fcomp dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x588008: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58800a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58800d: jne 0x588028
  if ((fr!=0)) goto L_00588028;
  // 0x58800f: or dword ptr [0x715d064], 0x80000000
  { uint32_t r=R32((uint32_t)(0x715d064u))|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d064u),r); }
  // 0x588019: mov dword ptr [0xbc3070], 4
  W32((uint32_t)(0xbc3070u),0x4u);
  // 0x588023: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588024: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588027: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588028:;
  // 0x588028: or dword ptr [0x715d07c], 0x4000
  { uint32_t r=R32((uint32_t)(0x715d07cu))|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d07cu),r); }
  // 0x588032: mov dword ptr [0xbc3070], 4
  W32((uint32_t)(0xbc3070u),0x4u);
  // 0x58803c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58803d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588040: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588041:;
  // 0x588041: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x588045: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x588047: fcomp dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58804d: mov dword ptr [0xbc3070], esi
  W32((uint32_t)(0xbc3070u),esi);
  // 0x588053: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x588055: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x588058: jne 0x588170
  if ((fr!=0)) goto L_00588170;
  // 0x58805e: mov eax, dword ptr [0xbc3064]
  eax=(uint32_t)(R32((uint32_t)(0xbc3064u)));
  // 0x588063: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588066: ja 0x588176
  if ((fa>fb)) goto L_00588176;
  // 0x58806c: jmp dword ptr [eax*4 + 0x58818c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58818cu)); switch (t) { case 0x588073u: goto L_00588073; case 0x58808cu: goto L_0058808c; case 0x5880d1u: goto L_005880d1; case 0x5880feu: goto L_005880fe; case 0x588117u: goto L_00588117; case 0x588143u: goto L_00588143; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00588073:;
  // 0x588073: mov dword ptr [0xbc3054], 0
  W32((uint32_t)(0xbc3054u),0x0u);
  // 0x58807d: mov dword ptr [0xbc3064], 1
  W32((uint32_t)(0xbc3064u),0x1u);
  // 0x588087: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588088: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58808b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058808c:;
  // 0x58808c: call 0x60d8e0
  esp-=4; W32(esp,0x588091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x588091: fadd dword ptr [0xbc3054]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3054u))); y1=y1+v; }
  // 0x588097: fst dword ptr [0xbc3054]
  W32((uint32_t)(0xbc3054u), rt_u32f((float)y1));
  // 0x58809d: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5880a3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5880a5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5880a8: jne 0x588176
  if ((fr!=0)) goto L_00588176;
  // 0x5880ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5880af: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5880b4: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x5880b9: call 0x46cd50
  esp-=4; W32(esp,0x5880beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5880be: mov eax, dword ptr [0xbc3064]
  eax=(uint32_t)(R32((uint32_t)(0xbc3064u)));
  // 0x5880c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5880c6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5880c7: mov dword ptr [0xbc3064], eax
  W32((uint32_t)(0xbc3064u),eax);
  // 0x5880cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5880cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5880d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005880d1:;
  // 0x5880d1: call 0x60d8e0
  esp-=4; W32(esp,0x5880d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5880d6: fadd dword ptr [0xbc3054]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3054u))); y1=y1+v; }
  // 0x5880dc: fst dword ptr [0xbc3054]
  W32((uint32_t)(0xbc3054u), rt_u32f((float)y1));
  // 0x5880e2: fcomp dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5880e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5880ea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5880ed: jne 0x588176
  if ((fr!=0)) goto L_00588176;
  // 0x5880f3: inc dword ptr [0xbc3064]
  { uint32_t r=(R32((uint32_t)(0xbc3064u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3064u),r); }
  // 0x5880f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5880fa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5880fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005880fe:;
  // 0x5880fe: or dword ptr [0x715d064], 0x80000000
  { uint32_t r=R32((uint32_t)(0x715d064u))|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d064u),r); }
  // 0x588108: mov dword ptr [0xbc3064], 6
  W32((uint32_t)(0xbc3064u),0x6u);
  // 0x588112: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588113: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588116: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588117:;
  // 0x588117: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588118: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x58811d: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x588122: mov dword ptr [0xbc3064], 5
  W32((uint32_t)(0xbc3064u),0x5u);
  // 0x58812c: mov dword ptr [0xbc3054], 0
  W32((uint32_t)(0xbc3054u),0x0u);
  // 0x588136: call 0x46cd50
  esp-=4; W32(esp,0x58813bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58813b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58813e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58813f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588142: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588143:;
  // 0x588143: call 0x60d8e0
  esp-=4; W32(esp,0x588148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x588148: fadd dword ptr [0xbc3054]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3054u))); y1=y1+v; }
  // 0x58814e: fst dword ptr [0xbc3054]
  W32((uint32_t)(0xbc3054u), rt_u32f((float)y1));
  // 0x588154: fcomp dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58815a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58815c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58815f: jne 0x588176
  if ((fr!=0)) goto L_00588176;
  // 0x588161: mov dword ptr [0xbc3064], 3
  W32((uint32_t)(0xbc3064u),0x3u);
  // 0x58816b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58816c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58816f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588170:;
  // 0x588170: mov dword ptr [0xbc3064], esi
  W32((uint32_t)(0xbc3064u),esi);
L_00588176:;
  // 0x588176: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00588177:;
  // 0x588177: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58817a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00588000(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588000: and al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x588002: fcomp dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x588008: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x58800a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58800d: jne 0x588028
  if ((fr!=0)) goto L_00588028;
  // 0x58800f: or dword ptr [0x715d064], 0x80000000
  { uint32_t r=R32((uint32_t)(0x715d064u))|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d064u),r); }
  // 0x588019: mov dword ptr [0xbc3070], 4
  W32((uint32_t)(0xbc3070u),0x4u);
  // 0x588023: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588024: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588027: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
L_00588028:;
  // 0x588028: or dword ptr [0x715d07c], 0x4000
  { uint32_t r=R32((uint32_t)(0x715d07cu))|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d07cu),r); }
  // 0x588032: mov dword ptr [0xbc3070], 4
  W32((uint32_t)(0xbc3070u),0x4u);
  // 0x58803c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58803d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588040: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_005881b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5881b0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5881b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5881b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5881b5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5881b7: call 0x464950
  esp-=4; W32(esp,0x5881bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5881bc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5881be: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5881c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5881c3: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5881c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5881c8: call 0x496140
  esp-=4; W32(esp,0x5881cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5881cd: movsx eax, si
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x5881d0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5881d3: sub eax, 0x39
  { uint32_t a=eax, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5881d6: je 0x588242
  if ((fa==fb)) goto L_00588242;
  // 0x5881d8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5881d9: je 0x58822a
  if (zf) goto L_0058822a;
  // 0x5881db: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5881dc: je 0x5881e9
  if (zf) goto L_005881e9;
  // 0x5881de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5881df: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5881e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5881e5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5881e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005881e9:;
  // 0x5881e9: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5881ed: fcomp dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5881f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5881f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5881f8: jne 0x588212
  if ((fr!=0)) goto L_00588212;
  // 0x5881fa: mov dword ptr [0x70a100], 9
  W32((uint32_t)(0x70a100u),0x9u);
  // 0x588204: mov dword ptr [0x70a104], 0xa
  W32((uint32_t)(0x70a104u),0xau);
  // 0x58820e: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x588210: jmp 0x58827f
  goto L_0058827f;
L_00588212:;
  // 0x588212: mov dword ptr [0x70a100], 0xc
  W32((uint32_t)(0x70a100u),0xcu);
  // 0x58821c: mov dword ptr [0x70a104], 0xd
  W32((uint32_t)(0x70a104u),0xdu);
  // 0x588226: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x588228: jmp 0x58827f
  goto L_0058827f;
L_0058822a:;
  // 0x58822a: mov dword ptr [0x70a100], 8
  W32((uint32_t)(0x70a100u),0x8u);
  // 0x588234: mov dword ptr [0x70a104], 7
  W32((uint32_t)(0x70a104u),0x7u);
  // 0x58823e: push 0x6e
  { uint32_t v=0x6eu; esp-=4; W32(esp,v); }
  // 0x588240: jmp 0x58827f
  goto L_0058827f;
L_00588242:;
  // 0x588242: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x588246: fcomp dword ptr [0x6906e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58824c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58824e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x588251: jne 0x588269
  if ((fr!=0)) goto L_00588269;
  // 0x588253: mov dword ptr [0x70a100], 6
  W32((uint32_t)(0x70a100u),0x6u);
  // 0x58825d: mov dword ptr [0x70a104], 7
  W32((uint32_t)(0x70a104u),0x7u);
  // 0x588267: jmp 0x58827d
  goto L_0058827d;
L_00588269:;
  // 0x588269: mov dword ptr [0x70a100], 0xb
  W32((uint32_t)(0x70a100u),0xbu);
  // 0x588273: mov dword ptr [0x70a104], 0xa
  W32((uint32_t)(0x70a104u),0xau);
L_0058827d:;
  // 0x58827d: push 0x6c
  { uint32_t v=0x6cu; esp-=4; W32(esp,v); }
L_0058827f:;
  // 0x58827f: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x588284: call 0x46a8f0
  esp-=4; W32(esp,0x588289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588289: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58828c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58828e: je 0x58829b
  if ((fr==0)) goto L_0058829b;
  // 0x588290: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588292: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588293: call 0x4739d0
  esp-=4; W32(esp,0x588298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588298: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058829b:;
  // 0x58829b: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x5882a0: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5882a3: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5882a8: ja 0x5883b5
  if ((fa>fb)) goto L_005883b5;
  // 0x5882ae: jmp dword ptr [eax*4 + 0x58840c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58840cu)); switch (t) { case 0x5882b5u: goto L_005882b5; case 0x5882fdu: goto L_005882fd; case 0x588399u: goto L_00588399; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005882b5:;
  // 0x5882b5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5882b7: call 0x496240
  esp-=4; W32(esp,0x5882bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5882bc: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5882c1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5882c3: call 0x4644d0
  esp-=4; W32(esp,0x5882c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5882c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5882ca: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5882cf: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x5882d4: call 0x46cd50
  esp-=4; W32(esp,0x5882d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5882d9: call 0x587e00
  esp-=4; W32(esp,0x5882deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5882de: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5882e3: push 0x709f20
  { uint32_t v=0x709f20u; esp-=4; W32(esp,v); }
  // 0x5882e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5882ea: call 0x5fed50
  esp-=4; W32(esp,0x5882efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5882ef: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5882f2: mov dword ptr [0xbc3060], esi
  W32((uint32_t)(0xbc3060u),esi);
  // 0x5882f8: jmp 0x5883b5
  goto L_005883b5;
L_005882fd:;
  // 0x5882fd: push 0x70a14c
  { uint32_t v=0x70a14cu; esp-=4; W32(esp,v); }
  // 0x588302: push 0x70a100
  { uint32_t v=0x70a100u; esp-=4; W32(esp,v); }
  // 0x588307: call 0x4ba640
  esp-=4; W32(esp,0x58830cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58830c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58830f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588311: jne 0x588388
  if ((fr!=0)) goto L_00588388;
  // 0x588313: call 0x466fc0
  esp-=4; W32(esp,0x588318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x588318: cmp dword ptr [0xbc3060], esi
  { uint32_t a=R32((uint32_t)(0xbc3060u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58831e: jne 0x58834d
  if ((fa!=fb)) goto L_0058834d;
  // 0x588320: fcomp dword ptr [0x68ed80]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed80u))); rt_fcom(c, y1, v); (void)0; }
  // 0x588326: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x588328: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58832b: jne 0x58834f
  if ((fr!=0)) goto L_0058834f;
  // 0x58832d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588332: push 0x709ee0
  { uint32_t v=0x709ee0u; esp-=4; W32(esp,v); }
  // 0x588337: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588339: call 0x5fed50
  esp-=4; W32(esp,0x58833eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58833e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588341: mov dword ptr [0xbc3060], 2
  W32((uint32_t)(0xbc3060u),0x2u);
  // 0x58834b: jmp 0x58834f
  goto L_0058834f;
L_0058834d:;
  // 0x58834d: fstp st(0)
  y1=y1; (void)0;
L_0058834f:;
  // 0x58834f: call 0x467090
  esp-=4; W32(esp,0x588354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588354: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588356: je 0x5883b5
  if ((fr==0)) goto L_005883b5;
  // 0x588358: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588359: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58835b: call 0x5ff1c0
  esp-=4; W32(esp,0x588360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588360: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588363: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588365: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58836d: jne 0x588377
  if ((fr!=0)) goto L_00588377;
  // 0x58836f: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_00588377:;
  // 0x588377: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58837b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58837c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58837e: call 0x4644d0
  esp-=4; W32(esp,0x588383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588383: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588386: jmp 0x5883b5
  goto L_005883b5;
L_00588388:;
  // 0x588388: call 0x60dc70
  esp-=4; W32(esp,0x58838du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060dc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58838d: mov dword ptr [0xbc3060], 3
  W32((uint32_t)(0xbc3060u),0x3u);
  // 0x588397: jmp 0x5883b5
  goto L_005883b5;
L_00588399:;
  // 0x588399: push 0x40000000
  { uint32_t v=0x40000000u; esp-=4; W32(esp,v); }
  // 0x58839e: call 0x60d9c0
  esp-=4; W32(esp,0x5883a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5883a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5883a8: jne 0x5883b3
  if ((fr!=0)) goto L_005883b3;
  // 0x5883aa: call 0x467090
  esp-=4; W32(esp,0x5883afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5883b1: je 0x5883b5
  if ((fr==0)) goto L_005883b5;
L_005883b3:;
  // 0x5883b3: mov edi, esi
  edi=(uint32_t)(esi);
L_005883b5:;
  // 0x5883b5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5883b7: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5883bc: call 0x46a8f0
  esp-=4; W32(esp,0x5883c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883c1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5883c4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5883c6: je 0x5883f7
  if ((fr==0)) goto L_005883f7;
  // 0x5883c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5883c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5883ca: call 0x4739d0
  esp-=4; W32(esp,0x5883cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883cf: call 0x496460
  esp-=4; W32(esp,0x5883d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5883d6: call 0x496240
  esp-=4; W32(esp,0x5883dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5883dd: call 0x5fee50
  esp-=4; W32(esp,0x5883e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883e2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5883e5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5883e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5883e8: mov dword ptr [0xbc3060], 0
  W32((uint32_t)(0xbc3060u),0x0u);
  // 0x5883f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5883f3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5883f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005883f7:;
  // 0x5883f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5883f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5883fa: call 0x4739d0
  esp-=4; W32(esp,0x5883ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5883ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588402: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588404: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588405: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588406: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588409: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00588420(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588420: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x588425: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588426: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x588428: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58842a: je 0x588436
  if ((fa==fb)) goto L_00588436;
  // 0x58842c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58842d: je 0x588480
  if (zf) goto L_00588480;
  // 0x58842f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588430: je 0x5884a1
  if (zf) goto L_005884a1;
  // 0x588432: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x588434: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588435: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588436:;
  // 0x588436: call 0x496100
  esp-=4; W32(esp,0x58843bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58843b: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x588441: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x588443: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x588446: jne 0x58844f
  if ((fr!=0)) goto L_0058844f;
  // 0x588448: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58844d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58844e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058844f:;
  // 0x58844f: mov ecx, dword ptr [0x715d068]
  ecx=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x588455: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588457: or ecx, 0x40000
  { uint32_t r=ecx|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58845d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588462: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x588467: mov dword ptr [0x715d068], ecx
  W32((uint32_t)(0x715d068u),ecx);
  // 0x58846d: call 0x46cd50
  esp-=4; W32(esp,0x588472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588472: mov eax, dword ptr [0xbc3060]
  eax=(uint32_t)(R32((uint32_t)(0xbc3060u)));
  // 0x588477: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58847a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58847b: mov dword ptr [0xbc3060], eax
  W32((uint32_t)(0xbc3060u),eax);
L_00588480:;
  // 0x588480: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588482: call 0x496240
  esp-=4; W32(esp,0x588487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588487: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x58848c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58848e: call 0x4644d0
  esp-=4; W32(esp,0x588493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588493: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588496: call 0x587dc0
  esp-=4; W32(esp,0x58849bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58849b: inc dword ptr [0xbc3060]
  { uint32_t r=(R32((uint32_t)(0xbc3060u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3060u),r); }
L_005884a1:;
  // 0x5884a1: push 0x70a234
  { uint32_t v=0x70a234u; esp-=4; W32(esp,v); }
  // 0x5884a6: push 0x70a1e8
  { uint32_t v=0x70a1e8u; esp-=4; W32(esp,v); }
  // 0x5884ab: call 0x4ba640
  esp-=4; W32(esp,0x5884b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5884b0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5884b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5884b5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5884b7: je 0x588519
  if ((fr==0)) goto L_00588519;
  // 0x5884b9: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5884bb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5884c0: call 0x46a8f0
  esp-=4; W32(esp,0x5884c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5884c5: mov dword ptr [eax], 0xc6435000
  W32((uint32_t)(eax),0xc6435000u);
  // 0x5884cb: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x5884d2: mov dword ptr [eax + 8], 0x47723000
  W32((uint32_t)(eax+0x8u),0x47723000u);
  // 0x5884d9: mov dword ptr [eax + 0x14], 0xbfc90fdb
  W32((uint32_t)(eax+0x14u),0xbfc90fdbu);
  // 0x5884e0: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x5884e6: or ecx, 0x4000
  { uint32_t r=ecx|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5884ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5884ee: mov dword ptr [0xbc3060], 0
  W32((uint32_t)(0xbc3060u),0x0u);
  // 0x5884f8: mov dword ptr [0x715d07c], ecx
  W32((uint32_t)(0x715d07cu),ecx);
  // 0x5884fe: call 0x496240
  esp-=4; W32(esp,0x588503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588503: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x588508: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58850a: call 0x4644d0
  esp-=4; W32(esp,0x58850fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58850f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588511: call 0x497f50
  esp-=4; W32(esp,0x588516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588516: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588519:;
  // 0x588519: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58851b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58851c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00588520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588520: mov dword ptr [0xbc3060], 0
  W32((uint32_t)(0xbc3060u),0x0u);
  // 0x58852a: mov dword ptr [0xbc3064], 0
  W32((uint32_t)(0xbc3064u),0x0u);
  // 0x588534: call 0x464950
  esp-=4; W32(esp,0x588539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588539: cmp ax, 0x39
  { uint32_t a=(eax&0xffffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58853d: jne 0x588549
  if ((fa!=fb)) goto L_00588549;
  // 0x58853f: mov dword ptr [0xbc306c], 0
  W32((uint32_t)(0xbc306cu),0x0u);
L_00588549:;
  // 0x588549: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00588550(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588550: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x588554: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588557: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588558: call 0x46e300
  esp-=4; W32(esp,0x58855du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58855d: mov eax, dword ptr [0x715d068]
  eax=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x588562: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588565: test eax, 0x40000
  { uint32_t r=eax&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58856a: jne 0x5885db
  if ((fr!=0)) goto L_005885db;
  // 0x58856c: fld dword ptr [0x694e2c]
  y1=((double)rt_f32(R32((uint32_t)(0x694e2cu))));
  // 0x588572: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x588576: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x588578: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58857b: jp 0x5885db
  if (pf) goto L_005885db;
  // 0x58857d: fld dword ptr [0x694e28]
  y1=((double)rt_f32(R32((uint32_t)(0x694e28u))));
  // 0x588583: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x588587: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x588589: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58858c: jne 0x5885db
  if ((fr!=0)) goto L_005885db;
  // 0x58858e: fld dword ptr [0x694e24]
  y1=((double)rt_f32(R32((uint32_t)(0x694e24u))));
  // 0x588594: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x588598: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58859a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58859d: jne 0x5885db
  if ((fr!=0)) goto L_005885db;
  // 0x58859f: fld dword ptr [0x694e20]
  y1=((double)rt_f32(R32((uint32_t)(0x694e20u))));
  // 0x5885a5: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5885a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5885ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5885ae: jp 0x5885db
  if (pf) goto L_005885db;
  // 0x5885b0: mov eax, dword ptr [0xbc306c]
  eax=(uint32_t)(R32((uint32_t)(0xbc306cu)));
  // 0x5885b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5885b7: jne 0x5885f8
  if ((fr!=0)) goto L_005885f8;
  // 0x5885b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5885bb: push 0xf423f
  { uint32_t v=0xf423fu; esp-=4; W32(esp,v); }
  // 0x5885c0: push 0x587e50
  { uint32_t v=0x587e50u; esp-=4; W32(esp,v); }
  // 0x5885c5: call 0x4986c0
  esp-=4; W32(esp,0x5885cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004986c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5885ca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5885cd: mov dword ptr [0xbc306c], 1
  W32((uint32_t)(0xbc306cu),0x1u);
  // 0x5885d7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5885da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005885db:;
  // 0x5885db: mov eax, dword ptr [0xbc306c]
  eax=(uint32_t)(R32((uint32_t)(0xbc306cu)));
  // 0x5885e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5885e2: je 0x5885f8
  if ((fr==0)) goto L_005885f8;
  // 0x5885e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5885e6: call 0x4986f0
  esp-=4; W32(esp,0x5885ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004986f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5885eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5885ee: mov dword ptr [0xbc306c], 0
  W32((uint32_t)(0xbc306cu),0x0u);
L_005885f8:;
  // 0x5885f8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5885fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00588600(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00588600;
L_00587cb0:;
  // 0x587cb0: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x587cb6: mov eax, dword ptr [0x715d19c]
  eax=(uint32_t)(R32((uint32_t)(0x715d19cu)));
  // 0x587cbb: or ecx, 0x40000
  { uint32_t r=ecx|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x587cc1: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587cc4: test eax, 0x100000
  { uint32_t r=eax&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587cc9: mov dword ptr [0x715d07c], ecx
  W32((uint32_t)(0x715d07cu),ecx);
  // 0x587ccf: jne 0x587db8
  if ((fr!=0)) goto L_00587db8;
  // 0x587cd5: mov eax, dword ptr [0x70a364]
  eax=(uint32_t)(R32((uint32_t)(0x70a364u)));
  // 0x587cda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587cdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x587cdd: mov edi, 0x70a364
  edi=(uint32_t)(0x70a364u);
  // 0x587ce2: je 0x587db7
  if ((fr==0)) goto L_00587db7;
  // 0x587ce8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587ce9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00587cf0:;
  // 0x587cf0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x587cf2: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x587cf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587cf6: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x587cfb: call 0x46a8f0
  esp-=4; W32(esp,0x587d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587d00: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587d03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587d05: jne 0x587da8
  if ((fr!=0)) goto L_00587da8;
  // 0x587d0b: mov esi, 0x709580
  esi=(uint32_t)(0x709580u);
L_00587d10:;
  // 0x587d10: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x587d13: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x587d16: je 0x587d2d
  if ((fr==0)) goto L_00587d2d;
  // 0x587d18: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587d1c: jne 0x587d26
  if ((fa!=fb)) goto L_00587d26;
  // 0x587d1e: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x587d22: cmp ecx, dword ptr [edi]
  { uint32_t a=ecx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x587d24: je 0x587d2d
  if ((fa==fb)) goto L_00587d2d;
L_00587d26:;
  // 0x587d26: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x587d29: jne 0x587d10
  if (!zf) goto L_00587d10;
  // 0x587d2b: jmp 0x587da8
  goto L_00587da8;
L_00587d2d:;
  // 0x587d2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x587d2e: call 0x46fa80
  esp-=4; W32(esp,0x587d33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587d33: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587d36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587d38: je 0x587da8
  if ((fr==0)) goto L_00587da8;
  // 0x587d3a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x587d3e: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x587d40: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x587d41: call 0x60bb20
  esp-=4; W32(esp,0x587d46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587d46: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x587d49: movsx edx, word ptr [esi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x587d4d: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x587d50: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x587d54: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x587d58: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x587d5c: movsx edx, word ptr [esi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x587d60: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x587d64: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x587d69: movsx eax, word ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x587d6d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x587d71: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x587d74: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x587d78: mov word ptr [esp + 0x1a], cx
  W16((uint32_t)(esp+0x1au),(ecx&0xffffu));
  // 0x587d7d: movsx ecx, word ptr [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x587d81: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x587d85: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x587d89: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x587d8d: fmul dword ptr [0x690278]
  { double v=(double)rt_f32(R32((uint32_t)(0x690278u))); y1=y1*v; }
  // 0x587d93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x587d94: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x587d98: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x587d9c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x587da0: call 0x46fd40
  esp-=4; W32(esp,0x587da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x587da5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00587da8:;
  // 0x587da8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x587dab: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x587dae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x587db0: jne 0x587cf0
  if ((fr!=0)) goto L_00587cf0;
  // 0x587db6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00587db7:;
  // 0x587db7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00587db8:;
  // 0x587db8: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x587dbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588600:;
  // 0x588600: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588603: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x588604: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x588605: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588606: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588607: call 0x464950
  esp-=4; W32(esp,0x58860cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58860c: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x58860f: sub eax, 0x39
  { uint32_t a=eax, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x588612: je 0x588817
  if ((fa==fb)) goto L_00588817;
  // 0x588618: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588619: je 0x58877e
  if (zf) goto L_0058877e;
  // 0x58861f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588620: jne 0x5886c0
  if (!zf) goto L_005886c0;
  // 0x588626: call 0x587f00
  esp-=4; W32(esp,0x58862bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58862b: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x588630: mov ebp, 0x4000
  ebp=(uint32_t)(0x4000u);
  // 0x588635: test ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588637: je 0x588652
  if ((fr==0)) goto L_00588652;
  // 0x588639: push 0x7098a0
  { uint32_t v=0x7098a0u; esp-=4; W32(esp,v); }
  // 0x58863e: call 0x4acc00
  esp-=4; W32(esp,0x588643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588643: push 0x709a80
  { uint32_t v=0x709a80u; esp-=4; W32(esp,v); }
  // 0x588648: call 0x4acc30
  esp-=4; W32(esp,0x58864du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58864d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588650: jmp 0x588668
  goto L_00588668;
L_00588652:;
  // 0x588652: call 0x4961f0
  esp-=4; W32(esp,0x588657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588657: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588659: je 0x588668
  if ((fr==0)) goto L_00588668;
  // 0x58865b: push 0x709760
  { uint32_t v=0x709760u; esp-=4; W32(esp,v); }
  // 0x588660: call 0x4acc00
  esp-=4; W32(esp,0x588665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588665: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588668:;
  // 0x588668: call 0x4961f0
  esp-=4; W32(esp,0x58866du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58866d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58866f: je 0x58867e
  if ((fr==0)) goto L_0058867e;
  // 0x588671: push 0x709800
  { uint32_t v=0x709800u; esp-=4; W32(esp,v); }
  // 0x588676: call 0x4acc00
  esp-=4; W32(esp,0x58867bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58867b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058867e:;
  // 0x58867e: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x588680: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x588685: call 0x46a8f0
  esp-=4; W32(esp,0x58868au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58868a: push 0x71
  { uint32_t v=0x71u; esp-=4; W32(esp,v); }
  // 0x58868c: push 0x1019
  { uint32_t v=0x1019u; esp-=4; W32(esp,v); }
  // 0x588691: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x588693: call 0x46a8f0
  esp-=4; W32(esp,0x588698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588698: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x58869a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58869d: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58869f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5886a1: je 0x5886c0
  if ((fa==fb)) goto L_005886c0;
  // 0x5886a3: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5886a5: je 0x5886c0
  if ((fa==fb)) goto L_005886c0;
  // 0x5886a7: test dword ptr [0x715d07c], ebp
  { uint32_t r=R32((uint32_t)(0x715d07cu))&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5886ad: jne 0x5886c8
  if ((fr!=0)) goto L_005886c8;
  // 0x5886af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5886b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5886b1: call 0x4739d0
  esp-=4; W32(esp,0x5886b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5886b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5886b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5886b8: call 0x4739d0
  esp-=4; W32(esp,0x5886bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5886bd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005886c0:;
  // 0x5886c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5886c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5886c2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5886c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5886c4: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5886c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005886c8:;
  // 0x5886c8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5886ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5886cb: call 0x4739d0
  esp-=4; W32(esp,0x5886d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5886d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5886d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5886d3: call 0x4739d0
  esp-=4; W32(esp,0x5886d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5886d8: mov dword ptr [edi], 0xc733e200
  W32((uint32_t)(edi),0xc733e200u);
  // 0x5886de: mov ecx, 0xc4098000
  ecx=(uint32_t)(0xc4098000u);
  // 0x5886e3: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5886e6: mov dword ptr [edi + 8], 0x46a44200
  W32((uint32_t)(edi+0x8u),0x46a44200u);
  // 0x5886ed: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x5886f0: mov eax, 0xbfc90fdb
  eax=(uint32_t)(0xbfc90fdbu);
  // 0x5886f5: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5886f8: mov dword ptr [edi + 0x18], ebx
  W32((uint32_t)(edi+0x18u),ebx);
  // 0x5886fb: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5886fe: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x588702: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588703: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x588706: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x58870a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58870b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58870c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58870d: mov dword ptr [esi], 0xc7845f80
  W32((uint32_t)(esi),0xc7845f80u);
  // 0x588713: mov dword ptr [esi + 8], 0x46a96f00
  W32((uint32_t)(esi+0x8u),0x46a96f00u);
  // 0x58871a: call 0x4743c0
  esp-=4; W32(esp,0x58871fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004743c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58871f: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x588723: fsub dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1-v; }
  // 0x588729: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58872d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58872e: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x588732: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588733: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x588737: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x588738: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588739: call 0x474470
  esp-=4; W32(esp,0x58873eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58873e: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x588742: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588743: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x588747: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x588748: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58874a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58874b: call 0x4743c0
  esp-=4; W32(esp,0x588750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004743c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588750: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x588754: fadd dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1+v; }
  // 0x58875a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58875d: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x588761: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588762: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x588766: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x58876a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58876b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58876d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58876e: call 0x474470
  esp-=4; W32(esp,0x588773u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588773: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588776: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588777: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588778: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x588779: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58877a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58877d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058877e:;
  // 0x58877e: call 0x587f00
  esp-=4; W32(esp,0x588783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588783: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x588788: mov ebp, 0x4000
  ebp=(uint32_t)(0x4000u);
  // 0x58878d: test ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58878f: je 0x588798
  if ((fr==0)) goto L_00588798;
  // 0x588791: push 0x709bc0
  { uint32_t v=0x709bc0u; esp-=4; W32(esp,v); }
  // 0x588796: jmp 0x5887a6
  goto L_005887a6;
L_00588798:;
  // 0x588798: call 0x4961f0
  esp-=4; W32(esp,0x58879du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58879d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58879f: je 0x5887ae
  if ((fr==0)) goto L_005887ae;
  // 0x5887a1: push 0x709b20
  { uint32_t v=0x709b20u; esp-=4; W32(esp,v); }
L_005887a6:;
  // 0x5887a6: call 0x4acc00
  esp-=4; W32(esp,0x5887abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5887ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005887ae:;
  // 0x5887ae: push 0x6e
  { uint32_t v=0x6eu; esp-=4; W32(esp,v); }
  // 0x5887b0: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x5887b5: call 0x46a8f0
  esp-=4; W32(esp,0x5887bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5887ba: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5887bc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5887be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5887c1: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5887c3: je 0x5886c0
  if ((fa==fb)) goto L_005886c0;
  // 0x5887c9: test dword ptr [0x715d07c], ebp
  { uint32_t r=R32((uint32_t)(0x715d07cu))&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5887cf: jne 0x5887e3
  if ((fr!=0)) goto L_005887e3;
  // 0x5887d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5887d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5887d3: call 0x4739d0
  esp-=4; W32(esp,0x5887d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5887d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5887db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5887dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5887dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5887de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5887df: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5887e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005887e3:;
  // 0x5887e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5887e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5887e6: call 0x4739d0
  esp-=4; W32(esp,0x5887ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5887eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5887ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5887ef: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x5887f2: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x5887f5: mov dword ptr [esi], 0xc77afa00
  W32((uint32_t)(esi),0xc77afa00u);
  // 0x5887fb: mov dword ptr [esi + 4], 0xc3fa0000
  W32((uint32_t)(esi+0x4u),0xc3fa0000u);
  // 0x588802: mov dword ptr [esi + 8], 0x476e6100
  W32((uint32_t)(esi+0x8u),0x476e6100u);
  // 0x588809: mov dword ptr [esi + 0x14], 0xbfc90fdb
  W32((uint32_t)(esi+0x14u),0xbfc90fdbu);
  // 0x588810: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x588811: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x588812: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x588813: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588817:;
  // 0x588817: call 0x588550
  esp-=4; W32(esp,0x58881cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00588550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58881c: call 0x587f00
  esp-=4; W32(esp,0x588821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588821: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x588826: mov ebp, 0x4000
  ebp=(uint32_t)(0x4000u);
  // 0x58882b: test ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58882d: je 0x588836
  if ((fr==0)) goto L_00588836;
  // 0x58882f: push 0x709da0
  { uint32_t v=0x709da0u; esp-=4; W32(esp,v); }
  // 0x588834: jmp 0x588844
  goto L_00588844;
L_00588836:;
  // 0x588836: call 0x4961f0
  esp-=4; W32(esp,0x58883bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58883b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58883d: je 0x58884c
  if ((fr==0)) goto L_0058884c;
  // 0x58883f: push 0x709c60
  { uint32_t v=0x709c60u; esp-=4; W32(esp,v); }
L_00588844:;
  // 0x588844: call 0x4acc00
  esp-=4; W32(esp,0x588849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588849: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058884c:;
  // 0x58884c: call 0x4961f0
  esp-=4; W32(esp,0x588851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588851: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588853: je 0x588862
  if ((fr==0)) goto L_00588862;
  // 0x588855: push 0x709d00
  { uint32_t v=0x709d00u; esp-=4; W32(esp,v); }
  // 0x58885a: call 0x4acc00
  esp-=4; W32(esp,0x58885fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58885f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588862:;
  // 0x588862: push 0x6c
  { uint32_t v=0x6cu; esp-=4; W32(esp,v); }
  // 0x588864: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x588869: call 0x46a8f0
  esp-=4; W32(esp,0x58886eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58886e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x588870: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x588872: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588875: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588877: je 0x5886c0
  if ((fa==fb)) goto L_005886c0;
  // 0x58887d: test dword ptr [0x715d07c], ebp
  { uint32_t r=R32((uint32_t)(0x715d07cu))&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588883: jne 0x58888e
  if ((fr!=0)) goto L_0058888e;
  // 0x588885: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x588886: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588887: call 0x4739d0
  esp-=4; W32(esp,0x58888cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58888c: jmp 0x5888b7
  goto L_005888b7;
L_0058888e:;
  // 0x58888e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588890: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588891: call 0x4739d0
  esp-=4; W32(esp,0x588896u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588896: mov dword ptr [esi], 0xc706c400
  W32((uint32_t)(esi),0xc706c400u);
  // 0x58889c: mov dword ptr [esi + 4], 0xc3fa0000
  W32((uint32_t)(esi+0x4u),0xc3fa0000u);
  // 0x5888a3: mov dword ptr [esi + 8], 0x476e6100
  W32((uint32_t)(esi+0x8u),0x476e6100u);
  // 0x5888aa: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x5888ad: mov dword ptr [esi + 0x14], 0xbfc90fdb
  W32((uint32_t)(esi+0x14u),0xbfc90fdbu);
  // 0x5888b4: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
L_005888b7:;
  // 0x5888b7: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x5888bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5888bf: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5888c2: je 0x5888d3
  if ((fr==0)) goto L_005888d3;
  // 0x5888c4: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5888c7: jne 0x5888d3
  if ((fr!=0)) goto L_005888d3;
  // 0x5888c9: call 0x587ba0
  esp-=4; W32(esp,0x5888ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00587ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5888ce: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
L_005888d3:;
  // 0x5888d3: test eax, 0x20000
  { uint32_t r=eax&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5888d8: je 0x5886c0
  if ((fr==0)) goto L_005886c0;
  // 0x5888de: test eax, 0x40000
  { uint32_t r=eax&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5888e3: jne 0x5886c0
  if ((fr!=0)) goto L_005886c0;
  // 0x5888e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5888ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5888eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5888ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5888ed: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5888f0: jmp 0x587cb0
  goto L_00587cb0;
}

void F_00588970(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588970: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588971: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x588973: call 0x5f1b50
  esp-=4; W32(esp,0x588978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588978: call 0x5f1bc0
  esp-=4; W32(esp,0x58897du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58897d: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58897f: je 0x5889ce
  if ((fa==fb)) goto L_005889ce;
  // 0x588981: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588982: je 0x588990
  if (zf) goto L_00588990;
  // 0x588984: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588985: je 0x5889a3
  if (zf) goto L_005889a3;
  // 0x588987: call 0x5f1b60
  esp-=4; W32(esp,0x58898cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58898c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58898e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58898f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588990:;
  // 0x588990: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x588992: call 0x4ba500
  esp-=4; W32(esp,0x588997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588997: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58899a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58899c: je 0x5889e1
  if ((fr==0)) goto L_005889e1;
  // 0x58899e: call 0x5f1bd0
  esp-=4; W32(esp,0x5889a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005889a3:;
  // 0x5889a3: push 0x70b294
  { uint32_t v=0x70b294u; esp-=4; W32(esp,v); }
  // 0x5889a8: call 0x4965b0
  esp-=4; W32(esp,0x5889adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004965b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5889ad: fstp st(0)
  y1=y1; (void)0;
  // 0x5889af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5889b2: call 0x496680
  esp-=4; W32(esp,0x5889b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5889b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5889b9: je 0x5889e1
  if ((fr==0)) goto L_005889e1;
  // 0x5889bb: call 0x4962e0
  esp-=4; W32(esp,0x5889c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004962e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5889c0: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5889c5: call 0x5f1b60
  esp-=4; W32(esp,0x5889cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5889ca: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5889cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5889cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005889ce:;
  // 0x5889ce: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5889d0: call 0x496240
  esp-=4; W32(esp,0x5889d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5889d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5889d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5889da: je 0x5889e1
  if ((fr==0)) goto L_005889e1;
  // 0x5889dc: call 0x5f1bd0
  esp-=4; W32(esp,0x5889e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005889e1:;
  // 0x5889e1: call 0x5f1b60
  esp-=4; W32(esp,0x5889e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5889e6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5889e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5889e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005889f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5889f0: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x5889f5: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5889f8: je 0x588a0d
  if ((fa==fb)) goto L_00588a0d;
  // 0x5889fa: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5889fb: je 0x588a22
  if (zf) goto L_00588a22;
  // 0x5889fd: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588a07: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588a0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588a0d:;
  // 0x588a0d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588a0f: call 0x496240
  esp-=4; W32(esp,0x588a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a14: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x588a19: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588a1c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588a1d: mov dword ptr [0xbc3084], eax
  W32((uint32_t)(0xbc3084u),eax);
L_00588a22:;
  // 0x588a22: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x588a24: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x588a26: call 0x4bb2f0
  esp-=4; W32(esp,0x588a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a2b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588a2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588a30: jne 0x588a33
  if ((fr!=0)) goto L_00588a33;
  // 0x588a32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588a33:;
  // 0x588a33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588a35: call 0x496240
  esp-=4; W32(esp,0x588a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a3a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588a3d: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588a47: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588a4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00588a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588a50: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x588a55: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588a58: ja 0x588aef
  if ((fa>fb)) goto L_00588aef;
  // 0x588a5e: jmp dword ptr [eax*4 + 0x588b00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x588b00u)); switch (t) { case 0x588a65u: goto L_00588a65; case 0x588a8fu: goto L_00588a8f; case 0x588ab6u: goto L_00588ab6; case 0x588ae5u: goto L_00588ae5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00588a65:;
  // 0x588a65: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588a67: call 0x496240
  esp-=4; W32(esp,0x588a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a6c: push 0x70b2b4
  { uint32_t v=0x70b2b4u; esp-=4; W32(esp,v); }
  // 0x588a71: call 0x4bab40
  esp-=4; W32(esp,0x588a76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bab40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a76: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x588a7b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x588a7d: call 0x4644d0
  esp-=4; W32(esp,0x588a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a82: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588a85: mov dword ptr [0xbc3084], 1
  W32((uint32_t)(0xbc3084u),0x1u);
L_00588a8f:;
  // 0x588a8f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588a91: call 0x464480
  esp-=4; W32(esp,0x588a96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588a96: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588a99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588a9b: je 0x588ac9
  if ((fr==0)) goto L_00588ac9;
  // 0x588a9d: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x588aa2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x588aa4: mov dword ptr [0xbc3084], 2
  W32((uint32_t)(0xbc3084u),0x2u);
  // 0x588aae: call 0x4644d0
  esp-=4; W32(esp,0x588ab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588ab3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588ab6:;
  // 0x588ab6: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x588ab8: push 0xbd
  { uint32_t v=0xbdu; esp-=4; W32(esp,v); }
  // 0x588abd: call 0x4bb2f0
  esp-=4; W32(esp,0x588ac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588ac2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588ac5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588ac7: jne 0x588acc
  if ((fr!=0)) goto L_00588acc;
L_00588ac9:;
  // 0x588ac9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588acb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588acc:;
  // 0x588acc: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x588ad1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x588ad3: mov dword ptr [0xbc3084], 3
  W32((uint32_t)(0xbc3084u),0x3u);
  // 0x588add: call 0x4644d0
  esp-=4; W32(esp,0x588ae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588ae2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588ae5:;
  // 0x588ae5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588ae7: call 0x496240
  esp-=4; W32(esp,0x588aecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588aec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588aef:;
  // 0x588aef: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588af9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588afe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00588b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588b10: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x588b15: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x588b18: je 0x588b2d
  if ((fa==fb)) goto L_00588b2d;
  // 0x588b1a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588b1b: je 0x588b42
  if (zf) goto L_00588b42;
  // 0x588b1d: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588b27: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588b2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588b2d:;
  // 0x588b2d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588b2f: call 0x496240
  esp-=4; W32(esp,0x588b34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588b34: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x588b39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588b3c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588b3d: mov dword ptr [0xbc3084], eax
  W32((uint32_t)(0xbc3084u),eax);
L_00588b42:;
  // 0x588b42: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x588b44: push 0x4e
  { uint32_t v=0x4eu; esp-=4; W32(esp,v); }
  // 0x588b46: call 0x4bb2f0
  esp-=4; W32(esp,0x588b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588b4b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588b4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588b50: jne 0x588b53
  if ((fr!=0)) goto L_00588b53;
  // 0x588b52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588b53:;
  // 0x588b53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588b55: call 0x496240
  esp-=4; W32(esp,0x588b5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588b5a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588b5d: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588b67: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588b6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00588b70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588b70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588b71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588b72: call 0x5f1b50
  esp-=4; W32(esp,0x588b77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588b77: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x588b79: call 0x5f1bc0
  esp-=4; W32(esp,0x588b7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588b7e: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588b81: ja 0x588ef6
  if ((fa>fb)) goto L_00588ef6;
  // 0x588b87: jmp dword ptr [eax*4 + 0x588f00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x588f00u)); switch (t) { case 0x588b8eu: goto L_00588b8e; case 0x588bdeu: goto L_00588bde; case 0x588c21u: goto L_00588c21; case 0x588c5au: goto L_00588c5a; case 0x588cc2u: goto L_00588cc2; case 0x588d89u: goto L_00588d89; case 0x588e15u: goto L_00588e15; case 0x588e6bu: goto L_00588e6b; case 0x588ed0u: goto L_00588ed0; case 0x588ef6u: goto L_00588ef6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00588b8e:;
  // 0x588b8e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588b90: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588b91: call 0x5ff1c0
  esp-=4; W32(esp,0x588b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588b96: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588b99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588b9b: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x588ba3: jne 0x588bad
  if ((fr!=0)) goto L_00588bad;
  // 0x588ba5: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_00588bad:;
  // 0x588bad: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x588bb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588bb2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x588bb4: call 0x4644d0
  esp-=4; W32(esp,0x588bb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588bb9: call 0x4ba4c0
  esp-=4; W32(esp,0x588bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588bbe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588bc0: call 0x5f1b70
  esp-=4; W32(esp,0x588bc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588bc5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588bc8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x588bca: mov dword ptr [0xbc3078], ecx
  W32((uint32_t)(0xbc3078u),ecx);
  // 0x588bd0: mov dword ptr [0xbc3074], edi
  W32((uint32_t)(0xbc3074u),edi);
  // 0x588bd6: mov dword ptr [0xbc3088], edi
  W32((uint32_t)(0xbc3088u),edi);
  // 0x588bdc: jmp 0x588be4
  goto L_00588be4;
L_00588bde:;
  // 0x588bde: mov ecx, dword ptr [0xbc3078]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3078u)));
L_00588be4:;
  // 0x588be4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x588be5: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x588be9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x588beb: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588bed: je 0x588c16
  if ((fa==fb)) goto L_00588c16;
  // 0x588bef: nop 
L_00588bf0:;
  // 0x588bf0: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588bf3: je 0x588c16
  if ((fa==fb)) goto L_00588c16;
  // 0x588bf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588bf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588bf7: call 0x4dc560
  esp-=4; W32(esp,0x588bfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588bfc: mov ecx, dword ptr [0xbc3078]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3078u)));
  // 0x588c02: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x588c05: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x588c08: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c0b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x588c0c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588c0e: mov dword ptr [0xbc3078], ecx
  W32((uint32_t)(0xbc3078u),ecx);
  // 0x588c14: jne 0x588bf0
  if ((fa!=fb)) goto L_00588bf0;
L_00588c16:;
  // 0x588c16: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588c18: call 0x5f1b70
  esp-=4; W32(esp,0x588c1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c1d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00588c21:;
  // 0x588c21: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588c23: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588c24: call 0x5ff1c0
  esp-=4; W32(esp,0x588c29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c29: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588c2e: je 0x588ef6
  if ((fr==0)) goto L_00588ef6;
  // 0x588c34: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588c36: call 0x464480
  esp-=4; W32(esp,0x588c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588c40: je 0x588ef6
  if ((fr==0)) goto L_00588ef6;
  // 0x588c46: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x588c48: call 0x5f1b70
  esp-=4; W32(esp,0x588c4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c4d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c50: call 0x5f1b60
  esp-=4; W32(esp,0x588c55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c55: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588c57: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588c58: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588c59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588c5a:;
  // 0x588c5a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x588c5c: call 0x464480
  esp-=4; W32(esp,0x588c61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588c66: je 0x588c96
  if ((fr==0)) goto L_00588c96;
  // 0x588c68: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x588c6a: call 0x5f1b70
  esp-=4; W32(esp,0x588c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c6f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c72: call 0x60dc70
  esp-=4; W32(esp,0x588c77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060dc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00588c77:;
  // 0x588c77: mov ecx, dword ptr [0xbc3074]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588c7d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588c82: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588c83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588c84: call 0x4bb1c0
  esp-=4; W32(esp,0x588c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c89: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588c8c: call 0x5f1b60
  esp-=4; W32(esp,0x588c91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c91: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588c93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588c94: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588c95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588c96:;
  // 0x588c96: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x588c98: call 0x464480
  esp-=4; W32(esp,0x588c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588c9d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588ca0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588ca2: jne 0x588c77
  if ((fr!=0)) goto L_00588c77;
  // 0x588ca4: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x588ca9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x588cab: call 0x4644d0
  esp-=4; W32(esp,0x588cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588cb0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588cb3: call 0x4ba4e0
  esp-=4; W32(esp,0x588cb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588cb8: call 0x5f1b60
  esp-=4; W32(esp,0x588cbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588cbd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588cbf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588cc0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588cc1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588cc2:;
  // 0x588cc2: mov edx, dword ptr [0xbc3074]
  edx=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588cc8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588ccd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588cce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x588ccf: call 0x4bb1c0
  esp-=4; W32(esp,0x588cd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588cd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588cd5: call 0x4bb0b0
  esp-=4; W32(esp,0x588cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588cda: push 0x80000
  { uint32_t v=0x80000u; esp-=4; W32(esp,v); }
  // 0x588cdf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588ce1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588ce2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588ce3: call 0x5fe970
  esp-=4; W32(esp,0x588ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588ce8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588ceb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588ced: jne 0x588d04
  if ((fr!=0)) goto L_00588d04;
  // 0x588cef: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x588cf4: call 0x60d9c0
  esp-=4; W32(esp,0x588cf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588cf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588cfc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588cfe: je 0x588ef6
  if ((fr==0)) goto L_00588ef6;
L_00588d04:;
  // 0x588d04: cmp dword ptr [esp + 0x10], -1
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588d09: je 0x588d27
  if ((fa==fb)) goto L_00588d27;
  // 0x588d0b: cmp dword ptr [0xbc3088], edi
  { uint32_t a=R32((uint32_t)(0xbc3088u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588d11: jne 0x588d27
  if ((fa!=fb)) goto L_00588d27;
  // 0x588d13: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x588d15: call 0x5f1b70
  esp-=4; W32(esp,0x588d1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588d1d: call 0x5f1b60
  esp-=4; W32(esp,0x588d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d22: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588d24: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588d25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588d26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588d27:;
  // 0x588d27: mov eax, dword ptr [0xbc3078]
  eax=(uint32_t)(R32((uint32_t)(0xbc3078u)));
  // 0x588d2c: mov ecx, dword ptr [0xbc3074]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588d32: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588d33: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x588d35: jge 0x588d65
  if (((int32_t)fa>=(int32_t)fb)) goto L_00588d65;
  // 0x588d37: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x588d39: mov dword ptr [0xbc307c], 0
  W32((uint32_t)(0xbc307cu),0x0u);
  // 0x588d43: call 0x5f1b70
  esp-=4; W32(esp,0x588d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588d49: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588d4e: push 0x95
  { uint32_t v=0x95u; esp-=4; W32(esp,v); }
  // 0x588d53: call 0x46cd50
  esp-=4; W32(esp,0x588d58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d58: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588d5b: call 0x5f1b60
  esp-=4; W32(esp,0x588d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d60: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588d62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588d63: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588d64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588d65:;
  // 0x588d65: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x588d67: call 0x5f1b70
  esp-=4; W32(esp,0x588d6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588d6d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588d72: push 0x94
  { uint32_t v=0x94u; esp-=4; W32(esp,v); }
  // 0x588d77: call 0x46cd50
  esp-=4; W32(esp,0x588d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d7c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588d7f: call 0x5f1b60
  esp-=4; W32(esp,0x588d84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588d84: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588d86: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588d87: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588d88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588d89:;
  // 0x588d89: call 0x60d8e0
  esp-=4; W32(esp,0x588d8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x588d8e: fadd dword ptr [0xbc307c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc307cu))); y1=y1+v; }
  // 0x588d94: fst dword ptr [0xbc307c]
  W32((uint32_t)(0xbc307cu), rt_u32f((float)y1));
  // 0x588d9a: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x588da0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x588da2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x588da5: jne 0x588de1
  if ((fr!=0)) goto L_00588de1;
  // 0x588da7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x588da9: mov dword ptr [0xbc307c], 0x3f800000
  W32((uint32_t)(0xbc307cu),0x3f800000u);
  // 0x588db3: call 0x5f1b70
  esp-=4; W32(esp,0x588db8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588db8: call 0x60dc70
  esp-=4; W32(esp,0x588dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060dc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588dbd: mov eax, dword ptr [0xbc3074]
  eax=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588dc2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588dc7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588dc8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588dc9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588dca: mov dword ptr [0xbc3074], eax
  W32((uint32_t)(0xbc3074u),eax);
  // 0x588dcf: call 0x4bb1c0
  esp-=4; W32(esp,0x588dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588dd4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588dd7: call 0x5f1b60
  esp-=4; W32(esp,0x588ddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588ddc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588dde: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588ddf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588de0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588de1:;
  // 0x588de1: mov ecx, dword ptr [0xbc307c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc307cu)));
  // 0x588de7: mov edx, dword ptr [0xbc3074]
  edx=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588ded: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588dee: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x588def: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588df1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x588df2: call 0x4bb1c0
  esp-=4; W32(esp,0x588df7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588df7: mov eax, dword ptr [0xbc3074]
  eax=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588dfc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588e01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588e03: call 0x4bb1c0
  esp-=4; W32(esp,0x588e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e08: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588e0b: call 0x5f1b60
  esp-=4; W32(esp,0x588e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e10: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588e12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588e13: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588e14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588e15:;
  // 0x588e15: mov ecx, dword ptr [0xbc3074]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588e1b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588e20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588e21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588e22: call 0x4bb1c0
  esp-=4; W32(esp,0x588e27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588e29: call 0x4bb0b0
  esp-=4; W32(esp,0x588e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e2e: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x588e32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x588e33: call 0x4ba500
  esp-=4; W32(esp,0x588e38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e38: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588e3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588e3d: je 0x588ef6
  if ((fr==0)) goto L_00588ef6;
  // 0x588e43: call 0x60dc70
  esp-=4; W32(esp,0x588e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060dc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e48: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x588e4a: call 0x5f1b70
  esp-=4; W32(esp,0x588e4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588e52: call 0x4ba600
  esp-=4; W32(esp,0x588e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e57: mov dword ptr [0xbc3088], 1
  W32((uint32_t)(0xbc3088u),0x1u);
  // 0x588e61: call 0x5f1b60
  esp-=4; W32(esp,0x588e66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e66: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588e68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588e69: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588e6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588e6b:;
  // 0x588e6b: mov eax, dword ptr [0xbc3074]
  eax=(uint32_t)(R32((uint32_t)(0xbc3074u)));
  // 0x588e70: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588e75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588e76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x588e77: call 0x4bb1c0
  esp-=4; W32(esp,0x588e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e7c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588e7e: call 0x4bb0b0
  esp-=4; W32(esp,0x588e83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e83: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x588e85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588e86: call 0x5ff1c0
  esp-=4; W32(esp,0x588e8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588e8b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588e8e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588e90: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x588e98: jne 0x588ea2
  if ((fr!=0)) goto L_00588ea2;
  // 0x588e9a: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_00588ea2:;
  // 0x588ea2: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x588ea6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x588ea7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x588ea9: call 0x4644d0
  esp-=4; W32(esp,0x588eaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588eae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588eb0: call 0x464480
  esp-=4; W32(esp,0x588eb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588eb5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588eb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588eba: je 0x588ef6
  if ((fr==0)) goto L_00588ef6;
  // 0x588ebc: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x588ebe: call 0x5f1b70
  esp-=4; W32(esp,0x588ec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588ec3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588ec6: call 0x5f1b60
  esp-=4; W32(esp,0x588ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588ecb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588ecd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588ece: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588ecf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00588ed0:;
  // 0x588ed0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x588ed1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588ed6: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x588ed8: call 0x46cd50
  esp-=4; W32(esp,0x588eddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588edd: call 0x4ba4f0
  esp-=4; W32(esp,0x588ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588ee2: push 0x3fcccccd
  { uint32_t v=0x3fcccccdu; esp-=4; W32(esp,v); }
  // 0x588ee7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x588ee9: call 0x4644d0
  esp-=4; W32(esp,0x588eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588eee: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588ef1: mov edi, 1
  edi=(uint32_t)(0x1u);
L_00588ef6:;
  // 0x588ef6: call 0x5f1b60
  esp-=4; W32(esp,0x588efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x588efb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x588efd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x588efe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x588eff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00588f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x588f30: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x588f35: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x588f38: je 0x588f50
  if ((fa==fb)) goto L_00588f50;
  // 0x588f3a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588f3b: je 0x588f6b
  if (zf) goto L_00588f6b;
  // 0x588f3d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588f3e: je 0x588fbb
  if (zf) goto L_00588fbb;
  // 0x588f40: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588f4a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588f4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588f50:;
  // 0x588f50: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x588f52: call 0x496240
  esp-=4; W32(esp,0x588f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588f57: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x588f59: mov dword ptr [0xbc3084], 1
  W32((uint32_t)(0xbc3084u),0x1u);
  // 0x588f63: call 0x599a00
  esp-=4; W32(esp,0x588f68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588f68: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588f6b:;
  // 0x588f6b: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x588f6d: call 0x4ba500
  esp-=4; W32(esp,0x588f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588f72: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588f75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588f77: je 0x588fc9
  if ((fr==0)) goto L_00588fc9;
  // 0x588f79: call 0x4ba600
  esp-=4; W32(esp,0x588f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588f7e: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x588f83: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588f88: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x588f8a: mov dword ptr [0xbc3084], 2
  W32((uint32_t)(0xbc3084u),0x2u);
  // 0x588f94: mov dword ptr [0x715d07c], eax
  W32((uint32_t)(0x715d07cu),eax);
  // 0x588f99: call 0x4972b0
  esp-=4; W32(esp,0x588f9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588f9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588fa0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x588fa5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x588fa7: call 0x46cd50
  esp-=4; W32(esp,0x588facu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588fac: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x588fb1: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x588fb3: call 0x599a60
  esp-=4; W32(esp,0x588fb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588fb8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00588fbb:;
  // 0x588fbb: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x588fbd: call 0x4ba500
  esp-=4; W32(esp,0x588fc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588fc2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588fc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x588fc7: jne 0x588fcc
  if ((fr!=0)) goto L_00588fcc;
L_00588fc9:;
  // 0x588fc9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x588fcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00588fcc:;
  // 0x588fcc: call 0x4ba600
  esp-=4; W32(esp,0x588fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588fd1: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x588fd6: call 0x599a80
  esp-=4; W32(esp,0x588fdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588fdb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x588fdd: call 0x496240
  esp-=4; W32(esp,0x588fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x588fe2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x588fe5: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x588fef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x588ff4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589000: mov eax, dword ptr [0x70b2c4]
  eax=(uint32_t)(R32((uint32_t)(0x70b2c4u)));
  // 0x589005: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x589006: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x589007: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x589009: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58900b: mov esi, 0x70b2c4
  esi=(uint32_t)(0x70b2c4u);
  // 0x589010: je 0x5890a5
  if ((fr==0)) goto L_005890a5;
L_00589016:;
  // 0x589016: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589018: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58901b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58901c: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x589021: call 0x46a8f0
  esp-=4; W32(esp,0x589026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589026: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589029: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58902b: je 0x589097
  if ((fr==0)) goto L_00589097;
  // 0x58902d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58902e: call 0x46e450
  esp-=4; W32(esp,0x589033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589033: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589036: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589038: jne 0x58903b
  if ((fr!=0)) goto L_0058903b;
  // 0x58903a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0058903b:;
  // 0x58903b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x58903d: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589040: je 0x589097
  if ((fa==fb)) goto L_00589097;
  // 0x589042: cmp eax, 0x65
  { uint32_t a=eax, b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589045: je 0x589097
  if ((fa==fb)) goto L_00589097;
  // 0x589047: cmp eax, 0x66
  { uint32_t a=eax, b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58904a: je 0x589097
  if ((fa==fb)) goto L_00589097;
  // 0x58904c: mov al, byte ptr [0x715d07c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d07cu)))&0xffu);
  // 0x589051: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589053: js 0x58905d
  if ((((fr>>7)&1u))) goto L_0058905d;
  // 0x589055: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x589057: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58905a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58905b: jmp 0x58908a
  goto L_0058908a;
L_0058905d:;
  // 0x58905d: call 0x60c370
  esp-=4; W32(esp,0x589062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589062: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x589065: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x589067: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589068: je 0x589097
  if (zf) goto L_00589097;
  // 0x58906a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58906b: je 0x58907f
  if (zf) goto L_0058907f;
  // 0x58906d: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589070: jl 0x589097
  if (((int32_t)fa<(int32_t)fb)) goto L_00589097;
  // 0x589072: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589075: jle 0x589097
  if (((int32_t)fa<=(int32_t)fb)) goto L_00589097;
  // 0x589077: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x589079: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58907c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58907d: jmp 0x58908a
  goto L_0058908a;
L_0058907f:;
  // 0x58907f: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589082: jle 0x589097
  if (((int32_t)fa<=(int32_t)fb)) goto L_00589097;
  // 0x589084: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589086: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x589089: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0058908a:;
  // 0x58908a: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x58908f: call 0x46aae0
  esp-=4; W32(esp,0x589094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589094: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589097:;
  // 0x589097: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x58909a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58909d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58909f: jne 0x589016
  if ((fr!=0)) goto L_00589016;
L_005890a5:;
  // 0x5890a5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5890a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5890a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005890b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5890b0: mov ecx, dword ptr [0x715d07c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x5890b6: mov eax, dword ptr [0x715d19c]
  eax=(uint32_t)(R32((uint32_t)(0x715d19cu)));
  // 0x5890bb: or ecx, 0x200
  { uint32_t r=ecx|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5890c1: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5890c4: test eax, 0x100000
  { uint32_t r=eax&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5890c9: mov dword ptr [0x715d07c], ecx
  W32((uint32_t)(0x715d07cu),ecx);
  // 0x5890cf: jne 0x5891b8
  if ((fr!=0)) goto L_005891b8;
  // 0x5890d5: mov eax, dword ptr [0x70b2e0]
  eax=(uint32_t)(R32((uint32_t)(0x70b2e0u)));
  // 0x5890da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5890dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5890dd: mov edi, 0x70b2e0
  edi=(uint32_t)(0x70b2e0u);
  // 0x5890e2: je 0x5891b7
  if ((fr==0)) goto L_005891b7;
  // 0x5890e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5890e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005890f0:;
  // 0x5890f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5890f2: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5890f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5890f6: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x5890fb: call 0x46a8f0
  esp-=4; W32(esp,0x589100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589100: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589103: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589105: jne 0x5891a8
  if ((fr!=0)) goto L_005891a8;
  // 0x58910b: mov esi, 0x70af98
  esi=(uint32_t)(0x70af98u);
L_00589110:;
  // 0x589110: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x589113: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x589116: je 0x58912d
  if ((fr==0)) goto L_0058912d;
  // 0x589118: cmp ax, 0x204
  { uint32_t a=(eax&0xffffu), b=0x204u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58911c: jne 0x589126
  if ((fa!=fb)) goto L_00589126;
  // 0x58911e: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x589122: cmp ecx, dword ptr [edi]
  { uint32_t a=ecx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589124: je 0x58912d
  if ((fa==fb)) goto L_0058912d;
L_00589126:;
  // 0x589126: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x589129: jne 0x589110
  if (!zf) goto L_00589110;
  // 0x58912b: jmp 0x5891a8
  goto L_005891a8;
L_0058912d:;
  // 0x58912d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58912e: call 0x46fa80
  esp-=4; W32(esp,0x589133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589133: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589136: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589138: je 0x5891a8
  if ((fr==0)) goto L_005891a8;
  // 0x58913a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x58913e: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x589140: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x589141: call 0x60bb20
  esp-=4; W32(esp,0x589146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589146: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x589149: movsx edx, word ptr [esi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x58914d: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x589150: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x589154: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x589158: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x58915c: movsx edx, word ptr [esi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x589160: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x589164: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x589169: movsx eax, word ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x58916d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x589171: fild dword ptr [esi + 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x8u)));
  // 0x589174: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x589178: mov word ptr [esp + 0x1a], cx
  W16((uint32_t)(esp+0x1au),(ecx&0xffffu));
  // 0x58917d: movsx ecx, word ptr [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x589181: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x589185: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x589189: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58918d: fmul dword ptr [0x690278]
  { double v=(double)rt_f32(R32((uint32_t)(0x690278u))); y1=y1*v; }
  // 0x589193: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589194: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x589198: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x58919c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5891a0: call 0x46fd40
  esp-=4; W32(esp,0x5891a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5891a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005891a8:;
  // 0x5891a8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5891ab: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5891ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5891b0: jne 0x5890f0
  if ((fr!=0)) goto L_005890f0;
  // 0x5891b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005891b7:;
  // 0x5891b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005891b8:;
  // 0x5891b8: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5891bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005891c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5891c0: mov dword ptr [0xbc3080], 0
  W32((uint32_t)(0xbc3080u),0x0u);
  // 0x5891ca: jmp 0x464950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); return;
}

void F_00589210(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589210: mov eax, dword ptr [0xbc3080]
  eax=(uint32_t)(R32((uint32_t)(0xbc3080u)));
  // 0x589215: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589218: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58921a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58921b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58921c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58921d: jne 0x58924e
  if ((fr!=0)) goto L_0058924e;
  // 0x58921f: mov dword ptr [0xbc3080], 1
  W32((uint32_t)(0xbc3080u),0x1u);
  // 0x589229: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x589233: call 0x464950
  esp-=4; W32(esp,0x589238u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589238: movsx esi, ax
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x58923b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58923c: call 0x464930
  esp-=4; W32(esp,0x589241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589241: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589244: cmp esi, 0x32
  { uint32_t a=esi, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589247: jne 0x58924e
  if ((fa!=fb)) goto L_0058924e;
  // 0x589249: call 0x589000
  esp-=4; W32(esp,0x58924eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00589000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058924e:;
  // 0x58924e: call 0x464950
  esp-=4; W32(esp,0x589253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589253: movsx esi, ax
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x589256: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x589257: call 0x464930
  esp-=4; W32(esp,0x58925cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58925c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58925e: lea eax, [esi - 0x30]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd0u));
  // 0x589261: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589264: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589267: ja 0x5893fa
  if ((fa>fb)) goto L_005893fa;
  // 0x58926d: jmp dword ptr [eax*4 + 0x589404]
  { uint32_t t=R32((uint32_t)(eax*4u+0x589404u)); switch (t) { case 0x589274u: goto L_00589274; case 0x589292u: goto L_00589292; case 0x5892e4u: goto L_005892e4; case 0x5893e7u: goto L_005893e7; case 0x5893fau: goto L_005893fa; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00589274:;
  // 0x589274: test byte ptr [0x715d07c], 0x40
  { uint32_t r=R8((uint32_t)(0x715d07cu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58927b: jne 0x5893fa
  if ((fr!=0)) goto L_005893fa;
  // 0x589281: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589283: call 0x4ba9c0
  esp-=4; W32(esp,0x589288u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589288: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58928b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58928c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58928d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58928e: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589291: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00589292:;
  // 0x589292: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x589297: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58929a: je 0x5892bb
  if ((fr==0)) goto L_005892bb;
  // 0x58929c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58929e: call 0x4ba9c0
  esp-=4; W32(esp,0x5892a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5892a4: call 0x488250
  esp-=4; W32(esp,0x5892a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892a9: push 0x69
  { uint32_t v=0x69u; esp-=4; W32(esp,v); }
  // 0x5892ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5892ac: call 0x4882d0
  esp-=4; W32(esp,0x5892b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5892b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5892b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5892b6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5892b7: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5892ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005892bb:;
  // 0x5892bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5892bd: call 0x4ba9c0
  esp-=4; W32(esp,0x5892c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892c2: push 0x70b160
  { uint32_t v=0x70b160u; esp-=4; W32(esp,v); }
  // 0x5892c7: call 0x4acc00
  esp-=4; W32(esp,0x5892ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5892cd: call 0x488250
  esp-=4; W32(esp,0x5892d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892d2: push 0x6a
  { uint32_t v=0x6au; esp-=4; W32(esp,v); }
  // 0x5892d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5892d5: call 0x4882d0
  esp-=4; W32(esp,0x5892dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892da: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5892dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5892de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5892df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5892e0: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5892e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005892e4:;
  // 0x5892e4: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x5892e9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5892ec: jne 0x589302
  if ((fr!=0)) goto L_00589302;
  // 0x5892ee: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5892f0: call 0x4ba9c0
  esp-=4; W32(esp,0x5892f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5892f5: mov eax, dword ptr [0x715d07c]
  eax=(uint32_t)(R32((uint32_t)(0x715d07cu)));
  // 0x5892fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5892fd: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589300: je 0x58930c
  if ((fr==0)) goto L_0058930c;
L_00589302:;
  // 0x589302: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589305: jne 0x58930c
  if ((fr!=0)) goto L_0058930c;
  // 0x589307: call 0x5890b0
  esp-=4; W32(esp,0x58930cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005890b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058930c:;
  // 0x58930c: push 0x5e
  { uint32_t v=0x5eu; esp-=4; W32(esp,v); }
  // 0x58930e: push 0x1034
  { uint32_t v=0x1034u; esp-=4; W32(esp,v); }
  // 0x589313: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x58931b: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x589323: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x58932b: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x589333: call 0x46a8f0
  esp-=4; W32(esp,0x589338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589338: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x58933a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58933d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58933f: je 0x5893fa
  if ((fr==0)) goto L_005893fa;
  // 0x589345: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x589347: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58934b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58934c: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x589350: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589351: call 0x4baac0
  esp-=4; W32(esp,0x589356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589356: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58935a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58935f: lea edi, [esp + 0x48]
  edi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x589363: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x589365: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x589369: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x58936d: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x58936f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x589371: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x589378: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x58937b: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x589382: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x589385: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x589388: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58938c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x589390: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x589391: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589392: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589394: push 0x209
  { uint32_t v=0x209u; esp-=4; W32(esp,v); }
  // 0x589399: call 0x4bb660
  esp-=4; W32(esp,0x58939eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58939e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5893a1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5893a5: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x5893ab: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5893ae: call 0x60baa0
  esp-=4; W32(esp,0x5893b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5893b3: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5893b7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5893bb: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5893be: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5893c0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5893c4: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5893c7: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5893cb: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5893ce: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5893d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5893d4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5893d5: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5893d8: call 0x4739d0
  esp-=4; W32(esp,0x5893ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5893dd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5893e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5893e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5893e2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5893e3: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5893e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005893e7:;
  // 0x5893e7: mov al, byte ptr [0x715d07c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d07cu)))&0xffu);
  // 0x5893ec: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5893ee: js 0x5893fa
  if ((((fr>>7)&1u))) goto L_005893fa;
  // 0x5893f0: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5893f2: call 0x4ba9c0
  esp-=4; W32(esp,0x5893f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5893f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005893fa:;
  // 0x5893fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5893fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5893fc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5893fd: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589400: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00589420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589420: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589423: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x589428: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58942b: mov dword ptr [esp], 0x4e
  W32((uint32_t)(esp),0x4eu);
  // 0x589433: mov dword ptr [esp + 4], 0x4d
  W32((uint32_t)(esp+0x4u),0x4du);
  // 0x58943b: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x589443: mov dword ptr [esp + 0xc], 0x3e
  W32((uint32_t)(esp+0xcu),0x3eu);
  // 0x58944b: mov dword ptr [esp + 0x10], 0x3d
  W32((uint32_t)(esp+0x10u),0x3du);
  // 0x589453: mov dword ptr [esp + 0x14], 0xc
  W32((uint32_t)(esp+0x14u),0xcu);
  // 0x58945b: mov dword ptr [esp + 0x18], 0xd
  W32((uint32_t)(esp+0x18u),0xdu);
  // 0x589463: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x58946b: je 0x589483
  if ((fa==fb)) goto L_00589483;
  // 0x58946d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58946e: je 0x589498
  if (zf) goto L_00589498;
  // 0x589470: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x58947a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58947f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589482: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00589483:;
  // 0x589483: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x589485: call 0x496240
  esp-=4; W32(esp,0x58948au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58948a: mov eax, dword ptr [0xbc3084]
  eax=(uint32_t)(R32((uint32_t)(0xbc3084u)));
  // 0x58948f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589492: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589493: mov dword ptr [0xbc3084], eax
  W32((uint32_t)(0xbc3084u),eax);
L_00589498:;
  // 0x589498: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x58949c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x58949e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58949f: call 0x588b70
  esp-=4; W32(esp,0x5894a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00588b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5894a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5894a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5894a9: jne 0x5894af
  if ((fr!=0)) goto L_005894af;
  // 0x5894ab: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5894ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005894af:;
  // 0x5894af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5894b1: call 0x496240
  esp-=4; W32(esp,0x5894b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5894b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5894b9: mov dword ptr [0xbc3084], 0
  W32((uint32_t)(0xbc3084u),0x0u);
  // 0x5894c3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5894c8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5894cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005894f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5894f0: mov eax, dword ptr [0xbc30b0]
  eax=(uint32_t)(R32((uint32_t)(0xbc30b0u)));
  // 0x5894f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5894f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5894f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5894f9: jne 0x589547
  if ((fr!=0)) goto L_00589547;
  // 0x5894fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5894fd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5894ff: call 0x4644d0
  esp-=4; W32(esp,0x589504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589504: push 0x5b
  { uint32_t v=0x5bu; esp-=4; W32(esp,v); }
  // 0x589506: push 0x210
  { uint32_t v=0x210u; esp-=4; W32(esp,v); }
  // 0x58950b: call 0x46a8f0
  esp-=4; W32(esp,0x589510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589510: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589512: push 0x5b
  { uint32_t v=0x5bu; esp-=4; W32(esp,v); }
  // 0x589514: push 0x210
  { uint32_t v=0x210u; esp-=4; W32(esp,v); }
  // 0x589519: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58951b: call 0x46e6d0
  esp-=4; W32(esp,0x589520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589520: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589522: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x589523: call 0x4739d0
  esp-=4; W32(esp,0x589528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589528: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58952a: mov dword ptr [0xbc30ac], 0x70b9a4
  W32((uint32_t)(0xbc30acu),0x70b9a4u);
  // 0x589534: call 0x496240
  esp-=4; W32(esp,0x589539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589539: mov eax, dword ptr [0xbc30b0]
  eax=(uint32_t)(R32((uint32_t)(0xbc30b0u)));
  // 0x58953e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589541: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589542: mov dword ptr [0xbc30b0], eax
  W32((uint32_t)(0xbc30b0u),eax);
L_00589547:;
  // 0x589547: push 0x70ba1c
  { uint32_t v=0x70ba1cu; esp-=4; W32(esp,v); }
  // 0x58954c: push 0x70b9d0
  { uint32_t v=0x70b9d0u; esp-=4; W32(esp,v); }
  // 0x589551: call 0x4ba640
  esp-=4; W32(esp,0x589556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589556: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589559: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58955b: call 0x466fc0
  esp-=4; W32(esp,0x589560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x589560: mov ecx, dword ptr [0xbc30ac]
  ecx=(uint32_t)(R32((uint32_t)(0xbc30acu)));
  // 0x589566: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x589568: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x58956e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x589570: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589573: jne 0x5895a0
  if ((fr!=0)) goto L_005895a0;
  // 0x589575: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x589577: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x589579: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58957c: jne 0x5895a2
  if ((fr!=0)) goto L_005895a2;
  // 0x58957e: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x589581: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x589586: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589587: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589589: call 0x5fed50
  esp-=4; W32(esp,0x58958eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58958e: mov eax, dword ptr [0xbc30ac]
  eax=(uint32_t)(R32((uint32_t)(0xbc30acu)));
  // 0x589593: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589596: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x589599: mov dword ptr [0xbc30ac], eax
  W32((uint32_t)(0xbc30acu),eax);
  // 0x58959e: jmp 0x5895a2
  goto L_005895a2;
L_005895a0:;
  // 0x5895a0: fstp st(0)
  y1=y1; (void)0;
L_005895a2:;
  // 0x5895a2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5895a4: je 0x589606
  if ((fr==0)) goto L_00589606;
  // 0x5895a6: push 0x5b
  { uint32_t v=0x5bu; esp-=4; W32(esp,v); }
  // 0x5895a8: push 0x210
  { uint32_t v=0x210u; esp-=4; W32(esp,v); }
  // 0x5895ad: call 0x46a8f0
  esp-=4; W32(esp,0x5895b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895b2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5895b4: push 0x5b
  { uint32_t v=0x5bu; esp-=4; W32(esp,v); }
  // 0x5895b6: push 0x210
  { uint32_t v=0x210u; esp-=4; W32(esp,v); }
  // 0x5895bb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5895bd: call 0x46e6d0
  esp-=4; W32(esp,0x5895c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5895c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5895c5: call 0x4739d0
  esp-=4; W32(esp,0x5895cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5895cc: call 0x496240
  esp-=4; W32(esp,0x5895d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895d1: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5895d6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5895d8: call 0x4644d0
  esp-=4; W32(esp,0x5895ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5895df: call 0x5fee50
  esp-=4; W32(esp,0x5895e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895e4: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5895e7: call 0x467090
  esp-=4; W32(esp,0x5895ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5895ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5895ee: je 0x589606
  if ((fr==0)) goto L_00589606;
  // 0x5895f0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5895f2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5895f7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5895f9: push 0x2738
  { uint32_t v=0x2738u; esp-=4; W32(esp,v); }
  // 0x5895fe: call 0x46db60
  esp-=4; W32(esp,0x589603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589603: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589606:;
  // 0x589606: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x589608: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x589609: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58960a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00589610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589610: test byte ptr [0x715d078], 1
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589617: jne 0x589643
  if ((fr!=0)) goto L_00589643;
  // 0x589619: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x58961b: call 0x599a00
  esp-=4; W32(esp,0x589620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589620: mov edx, dword ptr [0x715d078]
  edx=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589626: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x589629: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58962b: mov dword ptr [0xbc30b4], 0
  W32((uint32_t)(0xbc30b4u),0x0u);
  // 0x589635: mov dword ptr [0x715d078], edx
  W32((uint32_t)(0x715d078u),edx);
  // 0x58963b: call 0x496240
  esp-=4; W32(esp,0x589640u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589640: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589643:;
  // 0x589643: mov eax, dword ptr [0xbc30b4]
  eax=(uint32_t)(R32((uint32_t)(0xbc30b4u)));
  // 0x589648: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58964a: jne 0x589699
  if ((fr!=0)) goto L_00589699;
  // 0x58964c: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x58964e: call 0x4ba500
  esp-=4; W32(esp,0x589653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589653: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589656: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589658: je 0x5896a7
  if ((fr==0)) goto L_005896a7;
  // 0x58965a: call 0x4b7240
  esp-=4; W32(esp,0x58965fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58965f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589661: jne 0x5896be
  if ((fr!=0)) goto L_005896be;
  // 0x589663: mov edx, dword ptr [0xbc30b4]
  edx=(uint32_t)(R32((uint32_t)(0xbc30b4u)));
  // 0x589669: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58966a: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x58966f: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x589671: mov dword ptr [0xbc30b4], edx
  W32((uint32_t)(0xbc30b4u),edx);
  // 0x589677: call 0x599a60
  esp-=4; W32(esp,0x58967cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58967c: or dword ptr [0x715d078], 2
  { uint32_t r=R32((uint32_t)(0x715d078u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d078u),r); }
  // 0x589683: call 0x4ba600
  esp-=4; W32(esp,0x589688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589688: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58968a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58968f: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x589691: call 0x46cd50
  esp-=4; W32(esp,0x589696u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589696: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589699:;
  // 0x589699: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x58969b: call 0x4ba500
  esp-=4; W32(esp,0x5896a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5896a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5896a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5896a5: jne 0x5896aa
  if ((fr!=0)) goto L_005896aa;
L_005896a7:;
  // 0x5896a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5896a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005896aa:;
  // 0x5896aa: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x5896af: call 0x599a80
  esp-=4; W32(esp,0x5896b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5896b4: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x5896b6: call 0x4972b0
  esp-=4; W32(esp,0x5896bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5896bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005896be:;
  // 0x5896be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5896c0: call 0x496240
  esp-=4; W32(esp,0x5896c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5896c5: and dword ptr [0x715d078], 0xfffffffe
  { uint32_t r=R32((uint32_t)(0x715d078u))&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d078u),r); }
  // 0x5896cc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5896cf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5896d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005896e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5896e0: mov cl, byte ptr [0x715d078]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d078u)))&0xffu);
  // 0x5896e6: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5896eb: test al, cl
  { uint32_t r=(eax&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5896ed: jne 0x589711
  if ((fr!=0)) goto L_00589711;
  // 0x5896ef: mov edx, dword ptr [0x715d078]
  edx=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x5896f5: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5896f7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5896f9: mov dword ptr [0xbc30b8], 0
  W32((uint32_t)(0xbc30b8u),0x0u);
  // 0x589703: mov dword ptr [0x715d078], edx
  W32((uint32_t)(0x715d078u),edx);
  // 0x589709: call 0x496240
  esp-=4; W32(esp,0x58970eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58970e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589711:;
  // 0x589711: mov eax, dword ptr [0xbc30b8]
  eax=(uint32_t)(R32((uint32_t)(0xbc30b8u)));
  // 0x589716: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589718: jne 0x58973c
  if ((fr!=0)) goto L_0058973c;
  // 0x58971a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58971c: call 0x4ba500
  esp-=4; W32(esp,0x589721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589721: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589724: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589726: je 0x58974a
  if ((fr==0)) goto L_0058974a;
  // 0x589728: call 0x4b7240
  esp-=4; W32(esp,0x58972du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58972d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58972f: jne 0x58974d
  if ((fr!=0)) goto L_0058974d;
  // 0x589731: inc dword ptr [0xbc30b8]
  { uint32_t r=(R32((uint32_t)(0xbc30b8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc30b8u),r); }
  // 0x589737: call 0x4ba600
  esp-=4; W32(esp,0x58973cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0058973c:;
  // 0x58973c: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x58973e: call 0x4ba500
  esp-=4; W32(esp,0x589743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589743: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589746: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589748: jne 0x58974d
  if ((fr!=0)) goto L_0058974d;
L_0058974a:;
  // 0x58974a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58974c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058974d:;
  // 0x58974d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58974f: call 0x496240
  esp-=4; W32(esp,0x589754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589754: mov ecx, dword ptr [0x715d1b4]
  ecx=(uint32_t)(R32((uint32_t)(0x715d1b4u)));
  // 0x58975a: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x58975f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589762: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589764: jne 0x58976e
  if ((fr!=0)) goto L_0058976e;
  // 0x589766: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x589768: mov dword ptr [0x715d1b4], ecx
  W32((uint32_t)(0x715d1b4u),ecx);
L_0058976e:;
  // 0x58976e: and dword ptr [0x715d078], 0xfffffffb
  { uint32_t r=R32((uint32_t)(0x715d078u))&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d078u),r); }
  // 0x589775: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58977a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589780: mov eax, dword ptr [0xbc30a8]
  eax=(uint32_t)(R32((uint32_t)(0xbc30a8u)));
  // 0x589785: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589788: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58978b: je 0x589792
  if ((fa==fb)) goto L_00589792;
  // 0x58978d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58978e: je 0x5897e0
  if (zf) goto L_005897e0;
  // 0x589790: jmp 0x589808
  goto L_00589808;
L_00589792:;
  // 0x589792: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x589796: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589797: call 0x472fe0
  esp-=4; W32(esp,0x58979cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58979c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58979e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5897a3: push 0x93
  { uint32_t v=0x93u; esp-=4; W32(esp,v); }
  // 0x5897a8: call 0x46cd50
  esp-=4; W32(esp,0x5897adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5897ad: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5897b2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5897b4: call 0x4644d0
  esp-=4; W32(esp,0x5897b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5897b9: call 0x4ba4e0
  esp-=4; W32(esp,0x5897beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5897be: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x5897c3: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5897c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5897c8: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x5897cd: call 0x496240
  esp-=4; W32(esp,0x5897d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5897d2: mov eax, dword ptr [0xbc30a8]
  eax=(uint32_t)(R32((uint32_t)(0xbc30a8u)));
  // 0x5897d7: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5897da: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5897db: mov dword ptr [0xbc30a8], eax
  W32((uint32_t)(0xbc30a8u),eax);
L_005897e0:;
  // 0x5897e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5897e2: call 0x464480
  esp-=4; W32(esp,0x5897e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5897e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5897ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5897ec: je 0x589816
  if ((fr==0)) goto L_00589816;
  // 0x5897ee: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5897f3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5897f5: call 0x4644d0
  esp-=4; W32(esp,0x5897fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5897fa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5897fd: call 0x4ba4f0
  esp-=4; W32(esp,0x589802u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589802: inc dword ptr [0xbc30a8]
  { uint32_t r=(R32((uint32_t)(0xbc30a8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc30a8u),r); }
L_00589808:;
  // 0x589808: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x58980a: call 0x4ba500
  esp-=4; W32(esp,0x58980fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58980f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589812: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589814: jne 0x58981c
  if ((fr!=0)) goto L_0058981c;
L_00589816:;
  // 0x589816: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589818: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58981b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058981c:;
  // 0x58981c: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x589820: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589821: call 0x472fe0
  esp-=4; W32(esp,0x589826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589826: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589828: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58982a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x58982f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x589833: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x589834: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x589839: push 0x7a
  { uint32_t v=0x7au; esp-=4; W32(esp,v); }
  // 0x58983b: call 0x46cdf0
  esp-=4; W32(esp,0x589840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589840: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589842: call 0x496240
  esp-=4; W32(esp,0x589847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589847: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58984a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58984f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589852: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589860(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589860: mov eax, dword ptr [0xbc3094]
  eax=(uint32_t)(R32((uint32_t)(0xbc3094u)));
  // 0x589865: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x589868: je 0x589872
  if ((fa==fb)) goto L_00589872;
  // 0x58986a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58986b: je 0x5898b7
  if (zf) goto L_005898b7;
  // 0x58986d: jmp 0x589968
  goto L_00589968;
L_00589872:;
  // 0x589872: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589874: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x589876: call 0x46b8e0
  esp-=4; W32(esp,0x58987bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58987b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58987d: call 0x41b800
  esp-=4; W32(esp,0x589882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589882: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589884: call 0x41b860
  esp-=4; W32(esp,0x589889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589889: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58988b: call 0x41b8a0
  esp-=4; W32(esp,0x589890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589890: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589893: call 0x471f40
  esp-=4; W32(esp,0x589898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589898: mov eax, dword ptr [0xbc3094]
  eax=(uint32_t)(R32((uint32_t)(0xbc3094u)));
  // 0x58989d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58989e: mov dword ptr [0xbc30a0], 0
  W32((uint32_t)(0xbc30a0u),0x0u);
  // 0x5898a8: mov dword ptr [0xbc30a4], 0x41100000
  W32((uint32_t)(0xbc30a4u),0x41100000u);
  // 0x5898b2: mov dword ptr [0xbc3094], eax
  W32((uint32_t)(0xbc3094u),eax);
L_005898b7:;
  // 0x5898b7: call 0x60d8e0
  esp-=4; W32(esp,0x5898bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5898bc: fadd dword ptr [0xbc30a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30a0u))); y1=y1+v; }
  // 0x5898c2: fst dword ptr [0xbc30a0]
  W32((uint32_t)(0xbc30a0u), rt_u32f((float)y1));
  // 0x5898c8: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x5898ce: fst dword ptr [0xbc309c]
  W32((uint32_t)(0xbc309cu), rt_u32f((float)y1));
  // 0x5898d4: fcomp dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5898da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5898dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5898df: jne 0x5898e8
  if ((fr!=0)) goto L_005898e8;
  // 0x5898e1: mov eax, 0x1e
  eax=(uint32_t)(0x1eu);
  // 0x5898e6: jmp 0x5898f3
  goto L_005898f3;
L_005898e8:;
  // 0x5898e8: fld dword ptr [0xbc309c]
  y1=((double)rt_f32(R32((uint32_t)(0xbc309cu))));
  // 0x5898ee: call 0x662c40
  esp-=4; W32(esp,0x5898f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005898f3:;
  // 0x5898f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5898f4: mov dword ptr [0xbc3098], eax
  W32((uint32_t)(0xbc3098u),eax);
  // 0x5898f9: call 0x41b820
  esp-=4; W32(esp,0x5898feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5898fe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589901: call 0x495cb0
  esp-=4; W32(esp,0x589906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589906: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589908: je 0x589929
  if ((fr==0)) goto L_00589929;
  // 0x58990a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58990c: call 0x41b800
  esp-=4; W32(esp,0x589911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589911: mov eax, dword ptr [0x715d0cc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x589916: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589919: and eax, 0xdfffffff
  { uint32_t r=eax&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58991e: mov dword ptr [0x715d0cc], eax
  W32((uint32_t)(0x715d0ccu),eax);
  // 0x589923: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x589928: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00589929:;
  // 0x589929: fld dword ptr [0xbc30a0]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30a0u))));
  // 0x58992f: fcomp dword ptr [0xbc30a4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30a4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x589935: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x589937: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58993a: jnp 0x589981
  if (!pf) goto L_00589981;
  // 0x58993c: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x589941: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x589943: call 0x4644d0
  esp-=4; W32(esp,0x589948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589948: mov ecx, dword ptr [0x715d0cc]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58994e: mov eax, dword ptr [0xbc3094]
  eax=(uint32_t)(R32((uint32_t)(0xbc3094u)));
  // 0x589953: or ecx, 0x20000000
  { uint32_t r=ecx|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x589959: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58995c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58995d: mov dword ptr [0x715d0cc], ecx
  W32((uint32_t)(0x715d0ccu),ecx);
  // 0x589963: mov dword ptr [0xbc3094], eax
  W32((uint32_t)(0xbc3094u),eax);
L_00589968:;
  // 0x589968: mov eax, dword ptr [0xbc3098]
  eax=(uint32_t)(R32((uint32_t)(0xbc3098u)));
  // 0x58996d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58996e: call 0x41b820
  esp-=4; W32(esp,0x589973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589973: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x589975: call 0x464480
  esp-=4; W32(esp,0x58997au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58997a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58997d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58997f: jne 0x589984
  if ((fr!=0)) goto L_00589984;
L_00589981:;
  // 0x589981: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589983: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00589984:;
  // 0x589984: mov edx, dword ptr [0x715d078]
  edx=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58998a: or edx, 0x20
  { uint32_t r=edx|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58998d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58998f: mov dword ptr [0x715d078], edx
  W32((uint32_t)(0x715d078u),edx);
  // 0x589995: call 0x41b800
  esp-=4; W32(esp,0x58999au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58999a: mov edx, dword ptr [0x715d0cc]
  edx=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x5899a0: and edx, 0xdfffffff
  { uint32_t r=edx&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5899a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5899a8: mov dword ptr [0x715d0cc], edx
  W32((uint32_t)(0x715d0ccu),edx);
  // 0x5899ae: call 0x5fee50
  esp-=4; W32(esp,0x5899b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5899b3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5899b6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5899bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005899d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5899d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5899d4: mov dword ptr [0xbc3090], eax
  W32((uint32_t)(0xbc3090u),eax);
  // 0x5899d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589a30: call 0x464950
  esp-=4; W32(esp,0x589a35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589a35: cmp eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589a38: je 0x589a8c
  if ((fa==fb)) goto L_00589a8c;
  // 0x589a3a: cmp eax, 0x2d
  { uint32_t a=eax, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589a3d: jne 0x589a96
  if ((fa!=fb)) goto L_00589a96;
  // 0x589a3f: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x589a41: push 0xbc308c
  { uint32_t v=0xbc308cu; esp-=4; W32(esp,v); }
  // 0x589a46: call 0x60bb20
  esp-=4; W32(esp,0x589a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589a4b: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x589a50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589a53: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589a56: mov dword ptr [0xbc3090], 1
  W32((uint32_t)(0xbc3090u),0x1u);
  // 0x589a60: jne 0x589a96
  if ((fr!=0)) goto L_00589a96;
  // 0x589a62: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589a64: call 0x590f00
  esp-=4; W32(esp,0x589a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589a69: mov al, byte ptr [0x715d078]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d078u)))&0xffu);
  // 0x589a6e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589a71: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589a73: je 0x589a96
  if ((fr==0)) goto L_00589a96;
  // 0x589a75: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589a77: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x589a79: call 0x4644d0
  esp-=4; W32(esp,0x589a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589a7e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589a81: mov dword ptr [0xbc30b0], 0
  W32((uint32_t)(0xbc30b0u),0x0u);
  // 0x589a8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00589a8c:;
  // 0x589a8c: mov dword ptr [0xbc30a8], 0
  W32((uint32_t)(0xbc30a8u),0x0u);
L_00589a96:;
  // 0x589a96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589aa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589aa0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589aa3: call 0x464950
  esp-=4; W32(esp,0x589aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589aa8: sub eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x589aab: je 0x589b84
  if ((fa==fb)) goto L_00589b84;
  // 0x589ab1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589ab2: je 0x589b55
  if (zf) goto L_00589b55;
  // 0x589ab8: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x589abb: jne 0x589b97
  if ((fa!=fb)) goto L_00589b97;
  // 0x589ac1: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x589ac6: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589ac9: je 0x589b31
  if ((fr==0)) goto L_00589b31;
  // 0x589acb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x589acc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x589acd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x589acf: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x589ad3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589ad4: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x589ad8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589ad9: call 0x4baac0
  esp-=4; W32(esp,0x589adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589ade: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x589ae2: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x589ae6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x589ae7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x589aec: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x589af0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589af2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x589af4: call 0x450b70
  esp-=4; W32(esp,0x589af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589af9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x589afb: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x589aff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589b00: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x589b04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589b05: call 0x4baac0
  esp-=4; W32(esp,0x589b0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589b0a: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x589b0e: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x589b12: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x589b13: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x589b18: lea edi, [esp + 0x4c]
  edi=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x589b1c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x589b1e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x589b20: call 0x450b70
  esp-=4; W32(esp,0x589b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589b25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589b27: call 0x4ba9c0
  esp-=4; W32(esp,0x589b2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589b2c: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589b2f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x589b30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00589b31:;
  // 0x589b31: cmp dword ptr [0xbc3090], 2
  { uint32_t a=R32((uint32_t)(0xbc3090u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589b38: jne 0x589b97
  if ((fa!=fb)) goto L_00589b97;
  // 0x589b3a: mov ecx, dword ptr [0x715d078]
  ecx=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589b40: mov eax, 0x4000
  eax=(uint32_t)(0x4000u);
  // 0x589b45: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589b47: jne 0x589b97
  if ((fr!=0)) goto L_00589b97;
  // 0x589b49: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x589b4b: mov dword ptr [0x715d078], ecx
  W32((uint32_t)(0x715d078u),ecx);
  // 0x589b51: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589b54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00589b55:;
  // 0x589b55: test byte ptr [0x715d078], 2
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589b5c: jne 0x589b79
  if ((fr!=0)) goto L_00589b79;
  // 0x589b5e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589b60: call 0x4ba9c0
  esp-=4; W32(esp,0x589b65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589b65: mov eax, dword ptr [0x715d128]
  eax=(uint32_t)(R32((uint32_t)(0x715d128u)));
  // 0x589b6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589b6d: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589b70: mov dword ptr [0x715d128], eax
  W32((uint32_t)(0x715d128u),eax);
  // 0x589b75: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589b78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00589b79:;
  // 0x589b79: and dword ptr [0x715d128], 0xfffffffd
  { uint32_t r=R32((uint32_t)(0x715d128u))&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d128u),r); }
  // 0x589b80: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589b83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00589b84:;
  // 0x589b84: test byte ptr [0x715d078], 8
  { uint32_t r=R8((uint32_t)(0x715d078u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589b8b: je 0x589b97
  if ((fr==0)) goto L_00589b97;
  // 0x589b8d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589b8f: call 0x4ba9c0
  esp-=4; W32(esp,0x589b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589b94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589b97:;
  // 0x589b97: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589b9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589c20: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589c25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x589c26: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x589c28: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589c2b: jne 0x589c55
  if ((fr!=0)) goto L_00589c55;
  // 0x589c2d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x589c2f: mov dword ptr [0xbc30fc], esi
  W32((uint32_t)(0xbc30fcu),esi);
  // 0x589c35: call 0x599a00
  esp-=4; W32(esp,0x589c3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589c3a: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589c3f: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589c44: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589c47: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x589c4c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589c4e: mov dword ptr [0xbc3110], eax
  W32((uint32_t)(0xbc3110u),eax);
  // 0x589c53: jmp 0x589c63
  goto L_00589c63;
L_00589c55:;
  // 0x589c55: mov eax, dword ptr [0xbc3110]
  eax=(uint32_t)(R32((uint32_t)(0xbc3110u)));
  // 0x589c5a: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589c5d: ja 0x589d8d
  if ((fa>fb)) goto L_00589d8d;
L_00589c63:;
  // 0x589c63: jmp dword ptr [eax*4 + 0x589dbc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x589dbcu)); switch (t) { case 0x589c6au: goto L_00589c6a; case 0x589c7eu: goto L_00589c7e; case 0x589ca9u: goto L_00589ca9; case 0x589cfcu: goto L_00589cfc; case 0x589d2au: goto L_00589d2a; case 0x589d3eu: goto L_00589d3e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00589c6a:;
  // 0x589c6a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x589c6c: call 0x496240
  esp-=4; W32(esp,0x589c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589c71: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589c74: mov dword ptr [0xbc3110], 1
  W32((uint32_t)(0xbc3110u),0x1u);
L_00589c7e:;
  // 0x589c7e: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x589c80: call 0x4ba500
  esp-=4; W32(esp,0x589c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589c85: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589c88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589c8a: je 0x589d7f
  if ((fr==0)) goto L_00589d7f;
  // 0x589c90: call 0x4ba600
  esp-=4; W32(esp,0x589c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589c95: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x589c97: call 0x496240
  esp-=4; W32(esp,0x589c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589c9c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589c9f: mov dword ptr [0xbc3110], 2
  W32((uint32_t)(0xbc3110u),0x2u);
L_00589ca9:;
  // 0x589ca9: call 0x496440
  esp-=4; W32(esp,0x589caeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589cae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589cb0: je 0x589d7f
  if ((fr==0)) goto L_00589d7f;
  // 0x589cb6: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x589cbb: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x589cbd: call 0x599a60
  esp-=4; W32(esp,0x589cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589cc2: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x589cc4: call 0x4972b0
  esp-=4; W32(esp,0x589cc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589cc9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589ccb: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x589ccd: call 0x497ad0
  esp-=4; W32(esp,0x589cd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589cd2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589cd4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x589cd9: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x589cdb: call 0x46cd50
  esp-=4; W32(esp,0x589ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589ce0: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589ce5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589ce8: or eax, 0x80
  { uint32_t r=eax|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589ced: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x589cf2: mov dword ptr [0xbc3110], 3
  W32((uint32_t)(0xbc3110u),0x3u);
L_00589cfc:;
  // 0x589cfc: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x589cfe: call 0x4ba500
  esp-=4; W32(esp,0x589d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589d03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589d06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589d08: je 0x589d7f
  if ((fr==0)) goto L_00589d7f;
  // 0x589d0a: call 0x4ba600
  esp-=4; W32(esp,0x589d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589d0f: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x589d14: call 0x599a80
  esp-=4; W32(esp,0x589d19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589d19: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589d1c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x589d1e: mov dword ptr [0xbc3110], 4
  W32((uint32_t)(0xbc3110u),0x4u);
  // 0x589d28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x589d29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00589d2a:;
  // 0x589d2a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x589d2c: call 0x496240
  esp-=4; W32(esp,0x589d31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589d31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589d34: mov dword ptr [0xbc3110], 5
  W32((uint32_t)(0xbc3110u),0x5u);
L_00589d3e:;
  // 0x589d3e: call 0x60d8e0
  esp-=4; W32(esp,0x589d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x589d43: fadd dword ptr [0xbc30fc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30fcu))); y1=y1+v; }
  // 0x589d49: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589d4e: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589d51: fstp dword ptr [0xbc30fc]
  W32((uint32_t)(0xbc30fcu), rt_u32f((float)y1)); (void)0;
  // 0x589d57: jne 0x589d76
  if ((fr!=0)) goto L_00589d76;
  // 0x589d59: fld dword ptr [0xbc30fc]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30fcu))));
  // 0x589d5f: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x589d65: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x589d67: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589d6a: jne 0x589d76
  if ((fr!=0)) goto L_00589d76;
  // 0x589d6c: or dword ptr [0x715d078], 0x200
  { uint32_t r=R32((uint32_t)(0x715d078u))|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d078u),r); }
L_00589d76:;
  // 0x589d76: call 0x496440
  esp-=4; W32(esp,0x589d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589d7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589d7d: jne 0x589d83
  if ((fr!=0)) goto L_00589d83;
L_00589d7f:;
  // 0x589d7f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589d81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x589d82: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00589d83:;
  // 0x589d83: mov dword ptr [0xbc3110], 6
  W32((uint32_t)(0xbc3110u),0x6u);
L_00589d8d:;
  // 0x589d8d: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x589d92: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x589d95: jne 0x589d9c
  if ((fr!=0)) goto L_00589d9c;
  // 0x589d97: or eax, 0x200
  { uint32_t r=eax|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00589d9c:;
  // 0x589d9c: and eax, 0xfffffeff
  { uint32_t r=eax&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x589da1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589da3: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x589da8: call 0x496240
  esp-=4; W32(esp,0x589dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589dad: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x589db2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589db5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x589db7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x589db8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00589e10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589e10: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589e13: fld qword ptr [0x694e30]
  y1=(rt_f64(R64((uint32_t)(0x694e30u))));
  // 0x589e19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589e1a: fptan 
  y1=tan(y1); y2=(1.0); c->fsw&=~FSW_C2;
  // 0x589e1c: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x589e24: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x589e2c: mov dword ptr [esp + 4], 0x476c205a
  W32((uint32_t)(esp+0x4u),0x476c205au);
  // 0x589e34: mov dword ptr [esp + 8], 0xc2bbb333
  W32((uint32_t)(esp+0x8u),0xc2bbb333u);
  // 0x589e3c: mov dword ptr [esp + 0xc], 0xc7c6b8da
  W32((uint32_t)(esp+0xcu),0xc7c6b8dau);
  // 0x589e44: mov dword ptr [esp + 0x14], 0x476c05cd
  W32((uint32_t)(esp+0x14u),0x476c05cdu);
  // 0x589e4c: mov dword ptr [esp + 0x18], 0xc2bf11ec
  W32((uint32_t)(esp+0x18u),0xc2bf11ecu);
  // 0x589e54: mov dword ptr [esp + 0x1c], 0xc7c5f226
  W32((uint32_t)(esp+0x1cu),0xc7c5f226u);
  // 0x589e5c: fstp st(0)
  y2=y2; (void)0;
  // 0x589e5e: fmul qword ptr [0x6911f0]
  { double v=rt_f64(R64((uint32_t)(0x6911f0u))); y1=y1*v; }
  // 0x589e64: fdivr qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=v/y1; }
  // 0x589e6a: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x589e70: fld1 
  y2=(1.0);
  // 0x589e72: fpatan 
  y1=atan2(y1,y2); (void)0;
  // 0x589e74: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x589e77: call 0x498240
  esp-=4; W32(esp,0x589e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00498240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x589e7c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x589e7f: call 0x4a0f20
  esp-=4; W32(esp,0x589e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589e84: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x589e88: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x589e8c: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x589e90: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x589e92: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x589e96: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x589e99: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x589e9d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x589ea0: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x589ea4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x589ea7: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x589eab: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x589eaf: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x589eb5: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x589eb9: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x589ebb: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x589ebf: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x589ec2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x589ec6: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x589ec9: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x589ecd: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x589ed0: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x589ed4: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x589eda: mov dword ptr [edx], 0x3da91132
  W32((uint32_t)(edx),0x3da91132u);
  // 0x589ee0: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589ee3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00589ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589ef0: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589ef3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589ef5: mov dword ptr [esp + 0x14], 0x476c4166
  W32((uint32_t)(esp+0x14u),0x476c4166u);
  // 0x589efd: mov dword ptr [esp + 0x18], 0xc4bf20a4
  W32((uint32_t)(esp+0x18u),0xc4bf20a4u);
  // 0x589f05: mov dword ptr [esp + 0x1c], 0xc7c5fbb3
  W32((uint32_t)(esp+0x1cu),0xc7c5fbb3u);
  // 0x589f0d: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x589f15: mov dword ptr [esp + 4], 0x476a6000
  W32((uint32_t)(esp+0x4u),0x476a6000u);
  // 0x589f1d: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x589f25: mov dword ptr [esp + 0xc], 0xc7c5cd80
  W32((uint32_t)(esp+0xcu),0xc7c5cd80u);
  // 0x589f2d: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x589f35: call 0x4c0260
  esp-=4; W32(esp,0x589f3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589f3a: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x589f3e: push 0x402449ba
  { uint32_t v=0x402449bau; esp-=4; W32(esp,v); }
  // 0x589f43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589f44: call 0x495b00
  esp-=4; W32(esp,0x589f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589f49: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x589f4d: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x589f4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589f50: call 0x60bb20
  esp-=4; W32(esp,0x589f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589f55: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x589f59: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x589f5a: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x589f5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589f5f: mov word ptr [esp + 0x40], 0x104e
  W16((uint32_t)(esp+0x40u),0x104eu);
  // 0x589f66: mov word ptr [esp + 0x42], 0
  W16((uint32_t)(esp+0x42u),0x0u);
  // 0x589f6d: call 0x60bf30
  esp-=4; W32(esp,0x589f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589f72: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x589f76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x589f77: mov dword ptr [esp + 0x5c], 0xc0490fdb
  W32((uint32_t)(esp+0x5cu),0xc0490fdbu);
  // 0x589f7f: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x589f87: call 0x46fd40
  esp-=4; W32(esp,0x589f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046fd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589f8c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589f8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589f91: je 0x589fa3
  if ((fr==0)) goto L_00589fa3;
  // 0x589f93: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589f95: push 0x2725
  { uint32_t v=0x2725u; esp-=4; W32(esp,v); }
  // 0x589f9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x589f9b: call 0x4a1c90
  esp-=4; W32(esp,0x589fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589fa0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00589fa3:;
  // 0x589fa3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589fa5: push 0xf423f
  { uint32_t v=0xf423fu; esp-=4; W32(esp,v); }
  // 0x589faa: push 0x589e10
  { uint32_t v=0x589e10u; esp-=4; W32(esp,v); }
  // 0x589faf: call 0x4986c0
  esp-=4; W32(esp,0x589fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004986c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x589fb4: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589fb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00589fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x589fc0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589fc3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589fc5: call 0x41b7c0
  esp-=4; W32(esp,0x589fcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589fca: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x589fcc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x589fce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589fd0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x589fd2: call 0x5fe970
  esp-=4; W32(esp,0x589fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x589fd7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x589fda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x589fdc: je 0x589fe8
  if ((fr==0)) goto L_00589fe8;
  // 0x589fde: mov dword ptr [0xbc3130], 1
  W32((uint32_t)(0xbc3130u),0x1u);
L_00589fe8:;
  // 0x589fe8: mov eax, dword ptr [0xbc312c]
  eax=(uint32_t)(R32((uint32_t)(0xbc312cu)));
  // 0x589fed: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x589ff0: ja 0x58a3c4
  if ((fa>fb)) goto L_0058a3c4;
  // 0x589ff6: jmp dword ptr [eax*4 + 0x58a41c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58a41cu)); switch (t) { case 0x589ffdu: goto L_00589ffd; case 0x58a0acu: goto L_0058a0ac; case 0x58a1ecu: goto L_0058a1ec; case 0x58a240u: goto L_0058a240; case 0x58a361u: goto L_0058a361; case 0x58a388u: goto L_0058a388; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00589ffd:;
  // 0x589ffd: mov edx, dword ptr [0x715d078]
  edx=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a003: or edx, 0x1000000
  { uint32_t r=edx|0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58a009: push 0xbc311c
  { uint32_t v=0xbc311cu; esp-=4; W32(esp,v); }
  // 0x58a00e: mov dword ptr [0x715d078], edx
  W32((uint32_t)(0x715d078u),edx);
  // 0x58a014: mov dword ptr [0xbc313c], 0x3f800000
  W32((uint32_t)(0xbc313cu),0x3f800000u);
  // 0x58a01e: mov dword ptr [0xbc312c], 1
  W32((uint32_t)(0xbc312cu),0x1u);
  // 0x58a028: call 0x472fe0
  esp-=4; W32(esp,0x58a02du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a02d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a02f: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x58a033: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a034: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x58a038: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a039: call 0x4baac0
  esp-=4; W32(esp,0x58a03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a03e: fld dword ptr [0xbc311c]
  y1=((double)rt_f32(R32((uint32_t)(0xbc311cu))));
  // 0x58a044: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58a048: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58a04b: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x58a04d: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x58a050: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x58a054: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x58a058: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x58a05b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x58a05f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x58a063: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x58a067: fld dword ptr [0xbc3124]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3124u))));
  // 0x58a06d: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x58a070: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x58a074: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58a078: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a079: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x58a07d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x58a081: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58a085: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a086: call 0x60baf0
  esp-=4; W32(esp,0x58a08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a08b: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x58a091: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a094: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x58a097: call 0x60baa0
  esp-=4; W32(esp,0x58a09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a09c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a09e: fstp dword ptr [0xbc3140]
  W32((uint32_t)(0xbc3140u), rt_u32f((float)y1)); (void)0;
  // 0x58a0a4: call 0x496240
  esp-=4; W32(esp,0x58a0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a0a9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058a0ac:;
  // 0x58a0ac: call 0x60d8e0
  esp-=4; W32(esp,0x58a0b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a0b1: fadd dword ptr [0xbc3138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3138u))); y1=y1+v; }
  // 0x58a0b7: fstp dword ptr [0xbc3138]
  W32((uint32_t)(0xbc3138u), rt_u32f((float)y1)); (void)0;
  // 0x58a0bd: call 0x60d8e0
  esp-=4; W32(esp,0x58a0c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a0c2: fadd dword ptr [0xbc30e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30e0u))); y1=y1+v; }
  // 0x58a0c8: fst dword ptr [0xbc30e0]
  W32((uint32_t)(0xbc30e0u), rt_u32f((float)y1));
  // 0x58a0ce: fcomp dword ptr [0xbc30e4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a0d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a0d6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a0d9: jp 0x58a0f5
  if (pf) goto L_0058a0f5;
  // 0x58a0db: fld dword ptr [0xbc30e0]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30e0u))));
  // 0x58a0e1: fdiv dword ptr [0xbc30e4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30e4u))); y1=y1/v; }
  // 0x58a0e7: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x58a0ed: fstp dword ptr [0xbc30e8]
  W32((uint32_t)(0xbc30e8u), rt_u32f((float)y1)); (void)0;
  // 0x58a0f3: jmp 0x58a0ff
  goto L_0058a0ff;
L_0058a0f5:;
  // 0x58a0f5: mov dword ptr [0xbc30e8], 0x3f4ccccd
  W32((uint32_t)(0xbc30e8u),0x3f4ccccdu);
L_0058a0ff:;
  // 0x58a0ff: mov ecx, dword ptr [0xbc30e8]
  ecx=(uint32_t)(R32((uint32_t)(0xbc30e8u)));
  // 0x58a105: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a107: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a109: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a10b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a10c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a10e: call 0x46b2a0
  esp-=4; W32(esp,0x58a113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a113: mov edx, dword ptr [0xbc30c8]
  edx=(uint32_t)(R32((uint32_t)(0xbc30c8u)));
  // 0x58a119: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a11a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a11c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a11e: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x58a123: push 0xbc311c
  { uint32_t v=0xbc311cu; esp-=4; W32(esp,v); }
  // 0x58a128: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a12d: push 0x16a
  { uint32_t v=0x16au; esp-=4; W32(esp,v); }
  // 0x58a132: call 0x4bae30
  esp-=4; W32(esp,0x58a137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bae30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a137: mov eax, dword ptr [0xbc3130]
  eax=(uint32_t)(R32((uint32_t)(0xbc3130u)));
  // 0x58a13c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a13f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a141: jne 0x58a170
  if ((fr!=0)) goto L_0058a170;
  // 0x58a143: fld dword ptr [0xbc3138]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3138u))));
  // 0x58a149: fcomp dword ptr [0xbc313c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc313cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a14f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a151: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a154: jp 0x58a170
  if (pf) goto L_0058a170;
  // 0x58a156: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a15b: push 0x70ca90
  { uint32_t v=0x70ca90u; esp-=4; W32(esp,v); }
  // 0x58a160: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a162: call 0x5fed50
  esp-=4; W32(esp,0x58a167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a167: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a16a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58a16c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a16f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058a170:;
  // 0x58a170: mov eax, dword ptr [0xbc30c8]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c8u)));
  // 0x58a175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a176: push 0x16a
  { uint32_t v=0x16au; esp-=4; W32(esp,v); }
  // 0x58a17b: call 0x4bade0
  esp-=4; W32(esp,0x58a180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a180: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a182: call 0x4c0260
  esp-=4; W32(esp,0x58a187u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a187: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a18c: push 0x70ca48
  { uint32_t v=0x70ca48u; esp-=4; W32(esp,v); }
  // 0x58a191: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a193: call 0x5fed50
  esp-=4; W32(esp,0x58a198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a198: mov eax, dword ptr [0xbc3130]
  eax=(uint32_t)(R32((uint32_t)(0xbc3130u)));
  // 0x58a19d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a1a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a1a2: jne 0x58a361
  if ((fr!=0)) goto L_0058a361;
  // 0x58a1a8: mov ecx, dword ptr [0x715d0cc]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58a1ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a1b0: or ecx, 0x20000000
  { uint32_t r=ecx|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58a1b6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a1bb: push 0x81
  { uint32_t v=0x81u; esp-=4; W32(esp,v); }
  // 0x58a1c0: mov dword ptr [0x715d0cc], ecx
  W32((uint32_t)(0x715d0ccu),ecx);
  // 0x58a1c6: call 0x46cd50
  esp-=4; W32(esp,0x58a1cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a1cb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a1ce: mov dword ptr [0xbc3138], 0
  W32((uint32_t)(0xbc3138u),0x0u);
  // 0x58a1d8: mov dword ptr [0xbc313c], 0x3f000000
  W32((uint32_t)(0xbc313cu),0x3f000000u);
  // 0x58a1e2: mov dword ptr [0xbc312c], 2
  W32((uint32_t)(0xbc312cu),0x2u);
L_0058a1ec:;
  // 0x58a1ec: mov eax, dword ptr [0xbc3130]
  eax=(uint32_t)(R32((uint32_t)(0xbc3130u)));
  // 0x58a1f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a1f3: jne 0x58a361
  if ((fr!=0)) goto L_0058a361;
  // 0x58a1f9: call 0x60d8e0
  esp-=4; W32(esp,0x58a1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a1fe: fadd dword ptr [0xbc3138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3138u))); y1=y1+v; }
  // 0x58a204: fst dword ptr [0xbc3138]
  W32((uint32_t)(0xbc3138u), rt_u32f((float)y1));
  // 0x58a20a: fcomp dword ptr [0xbc313c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc313cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a210: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a212: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a215: jnp 0x58a23a
  if (!pf) goto L_0058a23a;
  // 0x58a217: call 0x589ef0
  esp-=4; W32(esp,0x58a21cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00589ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a21c: mov dword ptr [0xbc3138], 0
  W32((uint32_t)(0xbc3138u),0x0u);
  // 0x58a226: mov dword ptr [0xbc313c], 0x40600000
  W32((uint32_t)(0xbc313cu),0x40600000u);
  // 0x58a230: mov dword ptr [0xbc312c], 3
  W32((uint32_t)(0xbc312cu),0x3u);
L_0058a23a:;
  // 0x58a23a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58a23c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a23f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058a240:;
  // 0x58a240: call 0x60d8e0
  esp-=4; W32(esp,0x58a245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a245: fadd dword ptr [0xbc3138]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3138u))); y1=y1+v; }
  // 0x58a24b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a24d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x58a251: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a252: fstp dword ptr [0xbc3138]
  W32((uint32_t)(0xbc3138u), rt_u32f((float)y1)); (void)0;
  // 0x58a258: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58a25c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a25d: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x58a265: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x58a26d: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x58a275: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x58a27d: mov dword ptr [esp + 0x1c], 0x3f19999a
  W32((uint32_t)(esp+0x1cu),0x3f19999au);
  // 0x58a285: mov dword ptr [esp + 0x20], 0x3f19999a
  W32((uint32_t)(esp+0x20u),0x3f19999au);
  // 0x58a28d: mov dword ptr [esp + 0x24], 0x3f19999a
  W32((uint32_t)(esp+0x24u),0x3f19999au);
  // 0x58a295: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x58a29d: call 0x441dd0
  esp-=4; W32(esp,0x58a2a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a2a2: fld dword ptr [0xbc3138]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3138u))));
  // 0x58a2a8: fcomp dword ptr [0x694e3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a2ae: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a2b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a2b3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a2b6: jne 0x58a2df
  if ((fr!=0)) goto L_0058a2df;
  // 0x58a2b8: mov eax, dword ptr [0xbc3134]
  eax=(uint32_t)(R32((uint32_t)(0xbc3134u)));
  // 0x58a2bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a2bf: jne 0x58a2df
  if ((fr!=0)) goto L_0058a2df;
  // 0x58a2c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a2c3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a2c8: push 0x8c
  { uint32_t v=0x8cu; esp-=4; W32(esp,v); }
  // 0x58a2cd: call 0x46cd50
  esp-=4; W32(esp,0x58a2d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a2d2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a2d5: mov dword ptr [0xbc3134], 1
  W32((uint32_t)(0xbc3134u),0x1u);
L_0058a2df:;
  // 0x58a2df: fld dword ptr [0xbc3138]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3138u))));
  // 0x58a2e5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a2e7: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a2ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a2ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a2f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a2f3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a2f6: jp 0x58a312
  if (pf) goto L_0058a312;
  // 0x58a2f8: fld dword ptr [0xbc3138]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3138u))));
  // 0x58a2fe: fmul dword ptr [0x694e38]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e38u))); y1=y1*v; }
  // 0x58a304: fstp dword ptr [0xbc30ec]
  W32((uint32_t)(0xbc30ecu), rt_u32f((float)y1)); (void)0;
  // 0x58a30a: mov eax, dword ptr [0xbc30ec]
  eax=(uint32_t)(R32((uint32_t)(0xbc30ecu)));
  // 0x58a30f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a310: jmp 0x58a317
  goto L_0058a317;
L_0058a312:;
  // 0x58a312: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
L_0058a317:;
  // 0x58a317: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a319: call 0x46b2a0
  esp-=4; W32(esp,0x58a31eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a31e: mov eax, dword ptr [0xbc3130]
  eax=(uint32_t)(R32((uint32_t)(0xbc3130u)));
  // 0x58a323: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a326: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a328: jne 0x58a341
  if ((fr!=0)) goto L_0058a341;
  // 0x58a32a: fld dword ptr [0xbc3138]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3138u))));
  // 0x58a330: fcomp dword ptr [0xbc313c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc313cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a336: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a338: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a33b: jnp 0x58a23a
  if (!pf) goto L_0058a23a;
L_0058a341:;
  // 0x58a341: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a343: push 0x104e
  { uint32_t v=0x104eu; esp-=4; W32(esp,v); }
  // 0x58a348: call 0x46aae0
  esp-=4; W32(esp,0x58a34du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a34d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58a34f: call 0x4986f0
  esp-=4; W32(esp,0x58a354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004986f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a354: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a357: mov dword ptr [0xbc312c], 4
  W32((uint32_t)(0xbc312cu),0x4u);
L_0058a361:;
  // 0x58a361: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a363: call 0x4c0260
  esp-=4; W32(esp,0x58a368u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a368: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a36a: call 0x5fee50
  esp-=4; W32(esp,0x58a36fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a36f: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x58a374: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a376: call 0x4644d0
  esp-=4; W32(esp,0x58a37bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a37b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a37e: mov dword ptr [0xbc312c], 5
  W32((uint32_t)(0xbc312cu),0x5u);
L_0058a388:;
  // 0x58a388: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a38a: call 0x464480
  esp-=4; W32(esp,0x58a38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a38f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a392: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a394: je 0x58a23a
  if ((fr==0)) goto L_0058a23a;
  // 0x58a39a: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58a39f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58a3a1: call 0x4644d0
  esp-=4; W32(esp,0x58a3a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a3a6: mov ecx, dword ptr [0xbc3140]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3140u)));
  // 0x58a3ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a3ad: push 0xbc311c
  { uint32_t v=0xbc311cu; esp-=4; W32(esp,v); }
  // 0x58a3b2: call 0x495b00
  esp-=4; W32(esp,0x58a3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a3b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a3ba: mov dword ptr [0xbc312c], 6
  W32((uint32_t)(0xbc312cu),0x6u);
L_0058a3c4:;
  // 0x58a3c4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a3c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a3c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a3ca: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58a3cf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a3d1: call 0x46b2a0
  esp-=4; W32(esp,0x58a3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a3d6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a3d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a3da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a3dc: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58a3e1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a3e3: call 0x46b2a0
  esp-=4; W32(esp,0x58a3e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a3e8: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a3ed: mov edx, dword ptr [0x715d0cc]
  edx=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58a3f3: or eax, 0x40
  { uint32_t r=eax|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58a3f6: and edx, 0xdfffffff
  { uint32_t r=edx&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58a3fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a3fe: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x58a403: mov dword ptr [0x715d0cc], edx
  W32((uint32_t)(0x715d0ccu),edx);
  // 0x58a409: call 0x496240
  esp-=4; W32(esp,0x58a40eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a40e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a411: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58a416: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a419: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058a440(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58a440: sub esp, 0x1a0
  { uint32_t a=esp, b=0x1a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a446: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58a447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58a448: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58a44a: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x58a44e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a44f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x58a453: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a454: call 0x4baac0
  esp-=4; W32(esp,0x58a459u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a459: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x58a45d: lea edx, [esp + 0x174]
  edx=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x58a464: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a465: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a46a: lea edi, [esp + 0x178]
  edi=(uint32_t)((uint32_t)(esp+0x178u));
  // 0x58a471: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58a473: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a475: call 0x450b70
  esp-=4; W32(esp,0x58a47au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a47a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58a47c: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58a480: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a481: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x58a485: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a486: call 0x4baac0
  esp-=4; W32(esp,0x58a48bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a48b: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58a48f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a491: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x58a495: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a496: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58a49a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a49f: lea edi, [esp + 0x90]
  edi=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x58a4a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a4a7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a4a9: call 0x4baac0
  esp-=4; W32(esp,0x58a4aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a4ae: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58a4b2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a4b7: lea edi, [esp + 0xd4]
  edi=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x58a4be: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a4c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a4c2: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x58a4c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a4c7: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x58a4cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a4cc: call 0x4baac0
  esp-=4; W32(esp,0x58a4d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a4d1: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x58a4d5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a4da: lea edi, [esp + 0x120]
  edi=(uint32_t)((uint32_t)(esp+0x120u));
  // 0x58a4e1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58a4e3: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x58a4e7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a4e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a4ea: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x58a4ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a4ef: call 0x4baac0
  esp-=4; W32(esp,0x58a4f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a4f4: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x58a4f8: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x58a4fb: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a4fe: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a504: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a509: lea edi, [esp + 0x128]
  edi=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x58a510: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a512: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a514: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a517: jp 0x58a540
  if (pf) goto L_0058a540;
  // 0x58a519: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x58a51d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a51e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a520: call 0x450b70
  esp-=4; W32(esp,0x58a525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a525: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x58a52c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a52d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a52f: call 0x450b70
  esp-=4; W32(esp,0x58a534u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a534: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a537: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58a538: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58a539: add esp, 0x1a0
  { uint32_t a=esp, b=0x1a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a53f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058a540:;
  // 0x58a540: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x58a543: fcomp dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a549: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a54b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a54e: jne 0x58a57a
  if ((fr!=0)) goto L_0058a57a;
  // 0x58a550: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x58a557: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a558: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a55a: call 0x450b70
  esp-=4; W32(esp,0x58a55fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a55f: lea edx, [esp + 0x130]
  edx=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x58a566: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a567: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a569: call 0x450b70
  esp-=4; W32(esp,0x58a56eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a56e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a571: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58a572: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58a573: add esp, 0x1a0
  { uint32_t a=esp, b=0x1a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a579: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058a57a:;
  // 0x58a57a: fld dword ptr [esp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x118u))));
  // 0x58a581: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a586: fsub dword ptr [esp + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x98u))); y1=y1-v; }
  // 0x58a58d: lea esi, [esp + 0x68]
  esi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x58a591: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x58a595: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a597: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x58a59b: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x58a59e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a59f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a5a1: fmul dword ptr [0x694e40]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e40u))); y1=y1*v; }
  // 0x58a5a7: fadd dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y1=y1+v; }
  // 0x58a5ae: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x58a5b2: fld dword ptr [esp + 0x128]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x128u))));
  // 0x58a5b9: fsub dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y1=y1-v; }
  // 0x58a5c0: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x58a5c3: fmul dword ptr [0x694e40]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e40u))); y1=y1*v; }
  // 0x58a5c9: fadd dword ptr [esp + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa8u))); y1=y1+v; }
  // 0x58a5d0: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x58a5d4: call 0x450b70
  esp-=4; W32(esp,0x58a5d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a5d9: fld dword ptr [esp + 0x160]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x160u))));
  // 0x58a5e0: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58a5e5: fsub dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1-v; }
  // 0x58a5ec: lea esi, [esp + 0xb0]
  esi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x58a5f3: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58a5f7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58a5f9: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58a5fd: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x58a600: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a601: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a603: fmul dword ptr [0x694e40]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e40u))); y1=y1*v; }
  // 0x58a609: fadd dword ptr [esp + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe8u))); y1=y1+v; }
  // 0x58a610: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x58a614: fld dword ptr [esp + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x170u))));
  // 0x58a61b: fsub dword ptr [esp + 0xf0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xf0u))); y1=y1-v; }
  // 0x58a622: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x58a625: fmul dword ptr [0x694e40]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e40u))); y1=y1*v; }
  // 0x58a62b: fadd dword ptr [esp + 0xf0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xf0u))); y1=y1+v; }
  // 0x58a632: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x58a636: call 0x450b70
  esp-=4; W32(esp,0x58a63bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a63b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a63e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58a63f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58a640: add esp, 0x1a0
  { uint32_t a=esp, b=0x1a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a646: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058a670(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58a670: mov eax, dword ptr [0xbc30bc]
  eax=(uint32_t)(R32((uint32_t)(0xbc30bcu)));
  // 0x58a675: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a678: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58a679: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58a67a: mov esi, 9
  esi=(uint32_t)(0x9u);
  // 0x58a67f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58a681: jge 0x58a68d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0058a68d;
  // 0x58a683: mov ebx, 0xbc30bc
  ebx=(uint32_t)(0xbc30bcu);
  // 0x58a688: call 0x58a440
  esp-=4; W32(esp,0x58a68du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058a440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058a68d:;
  // 0x58a68d: test dword ptr [0x715d078], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d078u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a697: jne 0x58a6a6
  if ((fr!=0)) goto L_0058a6a6;
  // 0x58a699: push 0x70cba8
  { uint32_t v=0x70cba8u; esp-=4; W32(esp,v); }
  // 0x58a69e: call 0x4acc00
  esp-=4; W32(esp,0x58a6a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a6a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058a6a6:;
  // 0x58a6a6: cmp dword ptr [0xbc30bc], esi
  { uint32_t a=R32((uint32_t)(0xbc30bcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58a6ac: jge 0x58a772
  if (((int32_t)fa>=(int32_t)fb)) goto L_0058a772;
  // 0x58a6b2: mov al, byte ptr [0x715d078]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d078u)))&0xffu);
  // 0x58a6b7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a6b9: jns 0x58a772
  if ((!((fr>>7)&1u))) goto L_0058a772;
  // 0x58a6bf: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x58a6c1: call 0x497420
  esp-=4; W32(esp,0x58a6c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a6c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a6c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a6cb: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x58a6cd: je 0x58a742
  if ((fr==0)) goto L_0058a742;
  // 0x58a6cf: call 0x496ec0
  esp-=4; W32(esp,0x58a6d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a6d4: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x58a6d7: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x58a6db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a6de: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x58a6e2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x58a6e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x58a6ea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a6ed: jne 0x58a6fd
  if ((fr!=0)) goto L_0058a6fd;
  // 0x58a6ef: fmul dword ptr [0x694e4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e4cu))); y1=y1*v; }
  // 0x58a6f5: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x58a6fb: jmp 0x58a70f
  goto L_0058a70f;
L_0058a6fd:;
  // 0x58a6fd: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x58a703: fmul dword ptr [0x694e48]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e48u))); y1=y1*v; }
  // 0x58a709: fadd dword ptr [0x694e44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e44u))); y1=y1+v; }
L_0058a70f:;
  // 0x58a70f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a711: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x58a715: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58a719: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a71b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a71d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58a71e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a720: call 0x46b2a0
  esp-=4; W32(esp,0x58a725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a725: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a727: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a729: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a72b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58a72c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a72e: call 0x46b2a0
  esp-=4; W32(esp,0x58a733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a733: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a738: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a73b: and eax, 0xffbfffff
  { uint32_t r=eax&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58a740: jmp 0x58a76d
  goto L_0058a76d;
L_0058a742:;
  // 0x58a742: call 0x497420
  esp-=4; W32(esp,0x58a747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a747: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a74a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a74c: jne 0x58a772
  if ((fr!=0)) goto L_0058a772;
  // 0x58a74e: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a753: mov esi, 0x400000
  esi=(uint32_t)(0x400000u);
  // 0x58a758: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a75a: jne 0x58a772
  if ((fr!=0)) goto L_0058a772;
  // 0x58a75c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a75e: call 0x46b2e0
  esp-=4; W32(esp,0x58a763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a763: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a768: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a76b: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058a76d:;
  // 0x58a76d: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
L_0058a772:;
  // 0x58a772: mov eax, dword ptr [0xbc30bc]
  eax=(uint32_t)(R32((uint32_t)(0xbc30bcu)));
  // 0x58a777: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58a77a: ja 0x58a9db
  if ((fa>fb)) goto L_0058a9db;
  // 0x58a780: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x58a785: jmp dword ptr [eax*4 + 0x58a9e4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58a9e4u)); switch (t) { case 0x58a78cu: goto L_0058a78c; case 0x58a79cu: goto L_0058a79c; case 0x58a83fu: goto L_0058a83f; case 0x58a945u: goto L_0058a945; case 0x58a95du: goto L_0058a95d; case 0x58a9a9u: goto L_0058a9a9; case 0x58a9dbu: goto L_0058a9db; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058a78c:;
  // 0x58a78c: mov dword ptr [0xbc30d8], 0x40800000
  W32((uint32_t)(0xbc30d8u),0x40800000u);
  // 0x58a796: mov dword ptr [0xbc30bc], ebx
  W32((uint32_t)(0xbc30bcu),ebx);
L_0058a79c:;
  // 0x58a79c: call 0x60d8e0
  esp-=4; W32(esp,0x58a7a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a7a1: fadd dword ptr [0xbc30d0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30d0u))); y1=y1+v; }
  // 0x58a7a7: fst dword ptr [0xbc30d0]
  W32((uint32_t)(0xbc30d0u), rt_u32f((float)y1));
  // 0x58a7ad: fcomp dword ptr [0xbc30d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a7b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a7b5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a7b8: jnp 0x58a9db
  if (!pf) goto L_0058a9db;
  // 0x58a7be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58a7bf: mov dword ptr [0xbc30e0], 0
  W32((uint32_t)(0xbc30e0u),0x0u);
  // 0x58a7c9: mov dword ptr [0xbc30d0], 0
  W32((uint32_t)(0xbc30d0u),0x0u);
  // 0x58a7d3: mov dword ptr [0xbc30d8], 0x41200000
  W32((uint32_t)(0xbc30d8u),0x41200000u);
  // 0x58a7dd: mov dword ptr [0xbc30e4], 0x41300000
  W32((uint32_t)(0xbc30e4u),0x41300000u);
  // 0x58a7e7: mov dword ptr [0xbc30bc], 2
  W32((uint32_t)(0xbc30bcu),0x2u);
  // 0x58a7f1: call 0x4c0260
  esp-=4; W32(esp,0x58a7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a7f6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a7f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a7fa: call 0x46b8e0
  esp-=4; W32(esp,0x58a7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a7ff: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58a803: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a804: call 0x472fe0
  esp-=4; W32(esp,0x58a809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a809: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a80b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a80d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x58a812: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x58a816: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a817: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a81c: push 0x16a
  { uint32_t v=0x16au; esp-=4; W32(esp,v); }
  // 0x58a821: call 0x4baed0
  esp-=4; W32(esp,0x58a826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a826: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a82b: push 0x70ca48
  { uint32_t v=0x70ca48u; esp-=4; W32(esp,v); }
  // 0x58a830: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a832: mov dword ptr [0xbc30c8], eax
  W32((uint32_t)(0xbc30c8u),eax);
  // 0x58a837: call 0x5fed50
  esp-=4; W32(esp,0x58a83cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a83c: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058a83f:;
  // 0x58a83f: call 0x60d8e0
  esp-=4; W32(esp,0x58a844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a844: fadd dword ptr [0xbc30d0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30d0u))); y1=y1+v; }
  // 0x58a84a: fstp dword ptr [0xbc30d0]
  W32((uint32_t)(0xbc30d0u), rt_u32f((float)y1)); (void)0;
  // 0x58a850: call 0x60d8e0
  esp-=4; W32(esp,0x58a855u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a855: fadd dword ptr [0xbc30e0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30e0u))); y1=y1+v; }
  // 0x58a85b: fst dword ptr [0xbc30e0]
  W32((uint32_t)(0xbc30e0u), rt_u32f((float)y1));
  // 0x58a861: fcomp dword ptr [0xbc30e4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a867: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a869: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a86c: jp 0x58a888
  if (pf) goto L_0058a888;
  // 0x58a86e: fld dword ptr [0xbc30e0]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30e0u))));
  // 0x58a874: fdiv dword ptr [0xbc30e4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30e4u))); y1=y1/v; }
  // 0x58a87a: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x58a880: fstp dword ptr [0xbc30e8]
  W32((uint32_t)(0xbc30e8u), rt_u32f((float)y1)); (void)0;
  // 0x58a886: jmp 0x58a89c
  goto L_0058a89c;
L_0058a888:;
  // 0x58a888: mov eax, dword ptr [0xbc30e4]
  eax=(uint32_t)(R32((uint32_t)(0xbc30e4u)));
  // 0x58a88d: mov dword ptr [0xbc30e8], 0x3f4ccccd
  W32((uint32_t)(0xbc30e8u),0x3f4ccccdu);
  // 0x58a897: mov dword ptr [0xbc30e0], eax
  W32((uint32_t)(0xbc30e0u),eax);
L_0058a89c:;
  // 0x58a89c: mov ecx, dword ptr [0xbc30e8]
  ecx=(uint32_t)(R32((uint32_t)(0xbc30e8u)));
  // 0x58a8a2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58a8a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a8a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a8a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a8a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a8ab: call 0x46b2a0
  esp-=4; W32(esp,0x58a8b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a8b0: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x58a8b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58a8b5: call 0x472fe0
  esp-=4; W32(esp,0x58a8bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a8ba: mov eax, dword ptr [0xbc30c8]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c8u)));
  // 0x58a8bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58a8c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a8c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a8c4: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x58a8c9: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x58a8cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58a8ce: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a8d3: push 0x16a
  { uint32_t v=0x16au; esp-=4; W32(esp,v); }
  // 0x58a8d8: call 0x4bae30
  esp-=4; W32(esp,0x58a8ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bae30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a8dd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a8e2: push 0x70ca90
  { uint32_t v=0x70ca90u; esp-=4; W32(esp,v); }
  // 0x58a8e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a8e9: call 0x5fed50
  esp-=4; W32(esp,0x58a8eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a8ee: fld dword ptr [0xbc30d0]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30d0u))));
  // 0x58a8f4: fcomp dword ptr [0xbc30d8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a8fa: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a8fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a8ff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a902: jnp 0x58a9db
  if (!pf) goto L_0058a9db;
  // 0x58a908: mov ecx, dword ptr [0x715d078]
  ecx=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a90e: mov edx, dword ptr [0xbc30d8]
  edx=(uint32_t)(R32((uint32_t)(0xbc30d8u)));
  // 0x58a914: mov eax, 0x400
  eax=(uint32_t)(0x400u);
  // 0x58a919: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58a91b: mov dword ptr [0xbc30d0], edx
  W32((uint32_t)(0xbc30d0u),edx);
  // 0x58a921: jne 0x58a92b
  if ((fr!=0)) goto L_0058a92b;
  // 0x58a923: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58a925: mov dword ptr [0x715d078], ecx
  W32((uint32_t)(0x715d078u),ecx);
L_0058a92b:;
  // 0x58a92b: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a930: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58a933: test bl, al
  { uint32_t r=(ebx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a935: je 0x58a9db
  if ((fr==0)) goto L_0058a9db;
  // 0x58a93b: mov dword ptr [0xbc30bc], 5
  W32((uint32_t)(0xbc30bcu),0x5u);
L_0058a945:;
  // 0x58a945: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a94a: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a94d: je 0x58a9db
  if ((fr==0)) goto L_0058a9db;
  // 0x58a953: mov dword ptr [0xbc30bc], 6
  W32((uint32_t)(0xbc30bcu),0x6u);
L_0058a95d:;
  // 0x58a95d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a95f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a961: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a963: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58a968: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a96a: call 0x46b2a0
  esp-=4; W32(esp,0x58a96fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a96f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58a971: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a973: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a975: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58a97a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58a97c: call 0x46b2a0
  esp-=4; W32(esp,0x58a981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a981: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58a986: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a989: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a98c: je 0x58a9db
  if ((fr==0)) goto L_0058a9db;
  // 0x58a98e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58a990: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58a995: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x58a997: call 0x46cd50
  esp-=4; W32(esp,0x58a99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58a99c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a99f: mov dword ptr [0xbc30bc], 7
  W32((uint32_t)(0xbc30bcu),0x7u);
L_0058a9a9:;
  // 0x58a9a9: call 0x60d8e0
  esp-=4; W32(esp,0x58a9aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58a9ae: fadd dword ptr [0xbc30d4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30d4u))); y1=y1+v; }
  // 0x58a9b4: fst dword ptr [0xbc30d4]
  W32((uint32_t)(0xbc30d4u), rt_u32f((float)y1));
  // 0x58a9ba: fcomp dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58a9c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58a9c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58a9c5: jnp 0x58a9db
  if (!pf) goto L_0058a9db;
  // 0x58a9c7: or dword ptr [0x715d078], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d078u))|0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d078u),r); }
  // 0x58a9d1: mov dword ptr [0xbc30bc], 8
  W32((uint32_t)(0xbc30bcu),0x8u);
L_0058a9db:;
  // 0x58a9db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58a9dc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58a9dd: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58a9e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058aa10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58aa10: mov eax, dword ptr [0xbc30bc]
  eax=(uint32_t)(R32((uint32_t)(0xbc30bcu)));
  // 0x58aa15: add eax, -8
  { uint32_t a=eax, b=0xfffffff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58aa18: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58aa1b: ja 0x58ac51
  if ((fa>fb)) goto L_0058ac51;
  // 0x58aa21: jmp dword ptr [eax*4 + 0x58ac7c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58ac7cu)); switch (t) { case 0x58aa28u: goto L_0058aa28; case 0x58aa50u: goto L_0058aa50; case 0x58aa8bu: goto L_0058aa8b; case 0x58ab97u: goto L_0058ab97; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058aa28:;
  // 0x58aa28: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58aa2d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58aa2f: call 0x4644d0
  esp-=4; W32(esp,0x58aa34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58aa34: mov eax, dword ptr [0x715d0cc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58aa39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aa3c: or eax, 0x20000000
  { uint32_t r=eax|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58aa41: mov dword ptr [0x715d0cc], eax
  W32((uint32_t)(0x715d0ccu),eax);
  // 0x58aa46: mov dword ptr [0xbc30bc], 9
  W32((uint32_t)(0xbc30bcu),0x9u);
L_0058aa50:;
  // 0x58aa50: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58aa52: call 0x464480
  esp-=4; W32(esp,0x58aa57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58aa57: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aa5a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58aa5c: je 0x58ab94
  if ((fr==0)) goto L_0058ab94;
  // 0x58aa62: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58aa64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58aa66: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58aa68: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58aa6d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58aa6f: call 0x46b2a0
  esp-=4; W32(esp,0x58aa74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58aa74: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x58aa79: call 0x467080
  esp-=4; W32(esp,0x58aa7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58aa7e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aa81: mov dword ptr [0xbc30bc], 0xa
  W32((uint32_t)(0xbc30bcu),0xau);
L_0058aa8b:;
  // 0x58aa8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58aa8c: push 0x70cfa4
  { uint32_t v=0x70cfa4u; esp-=4; W32(esp,v); }
  // 0x58aa91: push 0x70cf58
  { uint32_t v=0x70cf58u; esp-=4; W32(esp,v); }
  // 0x58aa96: call 0x4ba640
  esp-=4; W32(esp,0x58aa9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58aa9b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aa9e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58aaa0: call 0x466fc0
  esp-=4; W32(esp,0x58aaa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58aaa5: fst dword ptr [0xbc30cc]
  W32((uint32_t)(0xbc30ccu), rt_u32f((float)y1));
  // 0x58aaab: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58aab1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58aab3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58aab6: jne 0x58aac9
  if ((fr!=0)) goto L_0058aac9;
  // 0x58aab8: call 0x60d8e0
  esp-=4; W32(esp,0x58aabdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58aabd: fadd dword ptr [0xbc30dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30dcu))); y1=y1+v; }
  // 0x58aac3: fstp dword ptr [0xbc30dc]
  W32((uint32_t)(0xbc30dcu), rt_u32f((float)y1)); (void)0;
L_0058aac9:;
  // 0x58aac9: mov eax, dword ptr [0xbc30c0]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c0u)));
  // 0x58aace: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58aad0: jne 0x58ab04
  if ((fr!=0)) goto L_0058ab04;
  // 0x58aad2: fld dword ptr [0xbc30cc]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30ccu))));
  // 0x58aad8: fcomp dword ptr [0x694e5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58aade: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58aae0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58aae3: jne 0x58ab3f
  if ((fr!=0)) goto L_0058ab3f;
  // 0x58aae5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58aaea: push 0x70cad0
  { uint32_t v=0x70cad0u; esp-=4; W32(esp,v); }
  // 0x58aaef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58aaf1: call 0x5fed50
  esp-=4; W32(esp,0x58aaf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58aaf6: mov eax, dword ptr [0xbc30c0]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c0u)));
  // 0x58aafb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aafe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58aaff: mov dword ptr [0xbc30c0], eax
  W32((uint32_t)(0xbc30c0u),eax);
L_0058ab04:;
  // 0x58ab04: cmp dword ptr [0xbc30c0], 1
  { uint32_t a=R32((uint32_t)(0xbc30c0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ab0b: jne 0x58ab3f
  if ((fa!=fb)) goto L_0058ab3f;
  // 0x58ab0d: fld dword ptr [0xbc30cc]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30ccu))));
  // 0x58ab13: fcomp dword ptr [0x694e58]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e58u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ab19: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ab1b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ab1e: jne 0x58ab3f
  if ((fr!=0)) goto L_0058ab3f;
  // 0x58ab20: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58ab25: push 0x70ca48
  { uint32_t v=0x70ca48u; esp-=4; W32(esp,v); }
  // 0x58ab2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ab2c: call 0x5fed50
  esp-=4; W32(esp,0x58ab31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ab31: mov eax, dword ptr [0xbc30c0]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c0u)));
  // 0x58ab36: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ab39: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ab3a: mov dword ptr [0xbc30c0], eax
  W32((uint32_t)(0xbc30c0u),eax);
L_0058ab3f:;
  // 0x58ab3f: fld dword ptr [0xbc30cc]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30ccu))));
  // 0x58ab45: fcomp dword ptr [0x694e54]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ab4b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ab4d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ab50: jne 0x58ab66
  if ((fr!=0)) goto L_0058ab66;
  // 0x58ab52: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58ab57: push 0x70ca90
  { uint32_t v=0x70ca90u; esp-=4; W32(esp,v); }
  // 0x58ab5c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ab5e: call 0x5fed50
  esp-=4; W32(esp,0x58ab63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ab63: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058ab66:;
  // 0x58ab66: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ab68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ab69: je 0x58ab94
  if ((fr==0)) goto L_0058ab94;
  // 0x58ab6b: call 0x467090
  esp-=4; W32(esp,0x58ab70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ab70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ab72: jne 0x58ac47
  if ((fr!=0)) goto L_0058ac47;
  // 0x58ab78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58ab79: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58ab7b: mov dword ptr [0xbc30bc], 0xb
  W32((uint32_t)(0xbc30bcu),0xbu);
  // 0x58ab85: call 0x4644d0
  esp-=4; W32(esp,0x58ab8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ab8a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58ab8c: call 0x496240
  esp-=4; W32(esp,0x58ab91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ab91: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058ab94:;
  // 0x58ab94: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ab96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058ab97:;
  // 0x58ab97: call 0x60d8e0
  esp-=4; W32(esp,0x58ab9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58ab9c: fadd dword ptr [0xbc30dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30dcu))); y1=y1+v; }
  // 0x58aba2: fst dword ptr [0xbc30dc]
  W32((uint32_t)(0xbc30dcu), rt_u32f((float)y1));
  // 0x58aba8: fcomp dword ptr [0x694e50]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58abae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58abb0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58abb3: jp 0x58abc9
  if (pf) goto L_0058abc9;
  // 0x58abb5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58abba: push 0x70ca90
  { uint32_t v=0x70ca90u; esp-=4; W32(esp,v); }
  // 0x58abbf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58abc1: call 0x5fed50
  esp-=4; W32(esp,0x58abc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58abc6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058abc9:;
  // 0x58abc9: cmp dword ptr [0xbc30c0], 2
  { uint32_t a=R32((uint32_t)(0xbc30c0u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58abd0: jne 0x58ac04
  if ((fa!=fb)) goto L_0058ac04;
  // 0x58abd2: fld dword ptr [0xbc30dc]
  y1=((double)rt_f32(R32((uint32_t)(0xbc30dcu))));
  // 0x58abd8: fcomp dword ptr [0x694e50]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58abde: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58abe0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58abe3: jne 0x58ac04
  if ((fr!=0)) goto L_0058ac04;
  // 0x58abe5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58abea: push 0x70ca48
  { uint32_t v=0x70ca48u; esp-=4; W32(esp,v); }
  // 0x58abef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58abf1: call 0x5fed50
  esp-=4; W32(esp,0x58abf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58abf6: mov eax, dword ptr [0xbc30c0]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c0u)));
  // 0x58abfb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58abfe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58abff: mov dword ptr [0xbc30c0], eax
  W32((uint32_t)(0xbc30c0u),eax);
L_0058ac04:;
  // 0x58ac04: mov eax, dword ptr [0xbc30c4]
  eax=(uint32_t)(R32((uint32_t)(0xbc30c4u)));
  // 0x58ac09: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ac0b: jne 0x58ac35
  if ((fr!=0)) goto L_0058ac35;
  // 0x58ac0d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58ac0f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ac11: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ac13: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ac15: call 0x5fe970
  esp-=4; W32(esp,0x58ac1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ac1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ac1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ac1f: je 0x58ac35
  if ((fr==0)) goto L_0058ac35;
  // 0x58ac21: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58ac23: call 0x46b4b0
  esp-=4; W32(esp,0x58ac28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ac28: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ac2b: mov dword ptr [0xbc30c4], 1
  W32((uint32_t)(0xbc30c4u),0x1u);
L_0058ac35:;
  // 0x58ac35: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58ac37: call 0x46ba30
  esp-=4; W32(esp,0x58ac3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ac3c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ac3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ac41: je 0x58ab94
  if ((fr==0)) goto L_0058ab94;
L_0058ac47:;
  // 0x58ac47: mov dword ptr [0xbc30bc], 0xc
  W32((uint32_t)(0xbc30bcu),0xcu);
L_0058ac51:;
  // 0x58ac51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ac53: call 0x496240
  esp-=4; W32(esp,0x58ac58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ac58: mov edx, dword ptr [0x715d0cc]
  edx=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58ac5e: and edx, 0xdfffffff
  { uint32_t r=edx&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58ac64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ac66: mov dword ptr [0x715d0cc], edx
  W32((uint32_t)(0x715d0ccu),edx);
  // 0x58ac6c: call 0x5fee50
  esp-=4; W32(esp,0x58ac71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ac71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ac74: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58ac79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058ac90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ac90: mov eax, dword ptr [0xbc3104]
  eax=(uint32_t)(R32((uint32_t)(0xbc3104u)));
  // 0x58ac95: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ac98: ja 0x58ad06
  if ((fa>fb)) goto L_0058ad06;
  // 0x58ac9a: jmp dword ptr [eax*4 + 0x58ad4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58ad4cu)); switch (t) { case 0x58aca1u: goto L_0058aca1; case 0x58acb6u: goto L_0058acb6; case 0x58acd8u: goto L_0058acd8; case 0x58acf2u: goto L_0058acf2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058aca1:;
  // 0x58aca1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58aca3: call 0x496240
  esp-=4; W32(esp,0x58aca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58aca8: mov eax, dword ptr [0xbc3104]
  eax=(uint32_t)(R32((uint32_t)(0xbc3104u)));
  // 0x58acad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58acb0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58acb1: mov dword ptr [0xbc3104], eax
  W32((uint32_t)(0xbc3104u),eax);
L_0058acb6:;
  // 0x58acb6: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x58acb8: call 0x4ba500
  esp-=4; W32(esp,0x58acbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58acbd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58acc0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58acc2: je 0x58ad1c
  if ((fr==0)) goto L_0058ad1c;
  // 0x58acc4: call 0x4ba600
  esp-=4; W32(esp,0x58acc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58acc9: call 0x4baa80
  esp-=4; W32(esp,0x58acceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58acce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58acd0: jne 0x58ad1f
  if ((fr!=0)) goto L_0058ad1f;
  // 0x58acd2: inc dword ptr [0xbc3104]
  { uint32_t r=(R32((uint32_t)(0xbc3104u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3104u),r); }
L_0058acd8:;
  // 0x58acd8: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58acdd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58acdf: call 0x4644d0
  esp-=4; W32(esp,0x58ace4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ace4: mov eax, dword ptr [0xbc3104]
  eax=(uint32_t)(R32((uint32_t)(0xbc3104u)));
  // 0x58ace9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58acec: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58aced: mov dword ptr [0xbc3104], eax
  W32((uint32_t)(0xbc3104u),eax);
L_0058acf2:;
  // 0x58acf2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58acf4: call 0x464480
  esp-=4; W32(esp,0x58acf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58acf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58acfc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58acfe: je 0x58ad1c
  if ((fr==0)) goto L_0058ad1c;
  // 0x58ad00: inc dword ptr [0xbc3104]
  { uint32_t r=(R32((uint32_t)(0xbc3104u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3104u),r); }
L_0058ad06:;
  // 0x58ad06: push 0x70d00c
  { uint32_t v=0x70d00cu; esp-=4; W32(esp,v); }
  // 0x58ad0b: push 0x70cfc0
  { uint32_t v=0x70cfc0u; esp-=4; W32(esp,v); }
  // 0x58ad10: call 0x4ba640
  esp-=4; W32(esp,0x58ad15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ad15: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ad18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ad1a: jne 0x58ad2f
  if ((fr!=0)) goto L_0058ad2f;
L_0058ad1c:;
  // 0x58ad1c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ad1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ad1f:;
  // 0x58ad1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ad21: call 0x496240
  esp-=4; W32(esp,0x58ad26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ad26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ad29: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58ad2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ad2f:;
  // 0x58ad2f: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58ad34: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58ad36: call 0x4644d0
  esp-=4; W32(esp,0x58ad3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ad3b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ad3d: call 0x496240
  esp-=4; W32(esp,0x58ad42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ad42: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ad45: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58ad4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058ad60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ad60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58ad61: mov eax, dword ptr [0xbc3144]
  eax=(uint32_t)(R32((uint32_t)(0xbc3144u)));
  // 0x58ad66: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ad69: je 0x58ad70
  if ((fa==fb)) goto L_0058ad70;
  // 0x58ad6b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ad6c: je 0x58ad91
  if (zf) goto L_0058ad91;
  // 0x58ad6e: jmp 0x58adb8
  goto L_0058adb8;
L_0058ad70:;
  // 0x58ad70: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x58ad75: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58ad77: call 0x4644d0
  esp-=4; W32(esp,0x58ad7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ad7c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58ad7e: call 0x60b360
  esp-=4; W32(esp,0x58ad83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ad83: mov eax, dword ptr [0xbc3144]
  eax=(uint32_t)(R32((uint32_t)(0xbc3144u)));
  // 0x58ad88: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ad8b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ad8c: mov dword ptr [0xbc3144], eax
  W32((uint32_t)(0xbc3144u),eax);
L_0058ad91:;
  // 0x58ad91: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58ad93: call 0x464480
  esp-=4; W32(esp,0x58ad98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ad98: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ad9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ad9d: je 0x58ae2f
  if ((fr==0)) goto L_0058ae2f;
  // 0x58ada3: mov eax, dword ptr [0xbc3144]
  eax=(uint32_t)(R32((uint32_t)(0xbc3144u)));
  // 0x58ada8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ada9: mov dword ptr [0xbc310c], 0x70d028
  W32((uint32_t)(0xbc310cu),0x70d028u);
  // 0x58adb3: mov dword ptr [0xbc3144], eax
  W32((uint32_t)(0xbc3144u),eax);
L_0058adb8:;
  // 0x58adb8: push 0x70d09c
  { uint32_t v=0x70d09cu; esp-=4; W32(esp,v); }
  // 0x58adbd: push 0x70d050
  { uint32_t v=0x70d050u; esp-=4; W32(esp,v); }
  // 0x58adc2: call 0x4ba640
  esp-=4; W32(esp,0x58adc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58adc7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58adca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58adcc: jne 0x58ae33
  if ((fr!=0)) goto L_0058ae33;
  // 0x58adce: call 0x466fc0
  esp-=4; W32(esp,0x58add3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58add3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x58add7: mov ecx, dword ptr [0xbc310c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc310cu)));
  // 0x58addd: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x58addf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ade5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ade7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58adea: jne 0x58ae2f
  if ((fr!=0)) goto L_0058ae2f;
  // 0x58adec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0058adf0:;
  // 0x58adf0: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x58adf2: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x58adf6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58adf8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58adfb: je 0x58ae2f
  if ((fr==0)) goto L_0058ae2f;
  // 0x58adfd: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58ae00: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58ae05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58ae06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ae08: call 0x5fed50
  esp-=4; W32(esp,0x58ae0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ae0d: mov ecx, dword ptr [0xbc310c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc310cu)));
  // 0x58ae13: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x58ae16: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58ae19: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ae1f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ae22: mov dword ptr [0xbc310c], ecx
  W32((uint32_t)(0xbc310cu),ecx);
  // 0x58ae28: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ae2a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ae2d: je 0x58adf0
  if ((fr==0)) goto L_0058adf0;
L_0058ae2f:;
  // 0x58ae2f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ae31: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58ae32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058ae33:;
  // 0x58ae33: mov edx, dword ptr [0x715d124]
  edx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58ae39: or edx, 0x80000
  { uint32_t r=edx|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58ae3f: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58ae44: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58ae46: mov dword ptr [0x715d124], edx
  W32((uint32_t)(0x715d124u),edx);
  // 0x58ae4c: call 0x4644d0
  esp-=4; W32(esp,0x58ae51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ae51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ae53: call 0x5fee50
  esp-=4; W32(esp,0x58ae58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ae58: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ae5b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58ae60: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58ae61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058ae70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ae70: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58ae75: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ae78: jne 0x58ae93
  if ((fr!=0)) goto L_0058ae93;
  // 0x58ae7a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58ae7c: call 0x496240
  esp-=4; W32(esp,0x58ae81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ae81: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58ae86: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ae89: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ae8e: mov dword ptr [0x715d074], eax
  W32((uint32_t)(0x715d074u),eax);
L_0058ae93:;
  // 0x58ae93: mov al, byte ptr [0x715d074]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d074u)))&0xffu);
  // 0x58ae98: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ae9a: jns 0x58aec1
  if ((!((fr>>7)&1u))) goto L_0058aec1;
  // 0x58ae9c: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x58ae9e: call 0x4ba500
  esp-=4; W32(esp,0x58aea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58aea3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aea6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58aea8: je 0x58aecf
  if ((fr==0)) goto L_0058aecf;
  // 0x58aeaa: call 0x4baa80
  esp-=4; W32(esp,0x58aeafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58aeaf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58aeb1: jne 0x58af01
  if ((fr!=0)) goto L_0058af01;
  // 0x58aeb3: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58aeb9: and ecx, 0xffffff7f
  { uint32_t r=ecx&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58aebf: jmp 0x58aee7
  goto L_0058aee7;
L_0058aec1:;
  // 0x58aec1: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x58aec3: call 0x4ba500
  esp-=4; W32(esp,0x58aec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58aec8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aecb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58aecd: jne 0x58aed2
  if ((fr!=0)) goto L_0058aed2;
L_0058aecf:;
  // 0x58aecf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58aed1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058aed2:;
  // 0x58aed2: call 0x4baa80
  esp-=4; W32(esp,0x58aed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58aed7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58aed9: jne 0x58af01
  if ((fr!=0)) goto L_0058af01;
  // 0x58aedb: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58aee1: or ecx, 0x80
  { uint32_t r=ecx|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058aee7:;
  // 0x58aee7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58aee9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58aeee: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x58aef3: mov dword ptr [0x715d074], ecx
  W32((uint32_t)(0x715d074u),ecx);
  // 0x58aef9: call 0x46cd50
  esp-=4; W32(esp,0x58aefeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58aefe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058af01:;
  // 0x58af01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58af03: call 0x496240
  esp-=4; W32(esp,0x58af08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58af08: and dword ptr [0x715d074], 0xfffffeff
  { uint32_t r=R32((uint32_t)(0x715d074u))&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d074u),r); }
  // 0x58af12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58af15: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58af1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058af20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58af20: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58af22: call 0x496240
  esp-=4; W32(esp,0x58af27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58af27: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x58af29: call 0x4ba500
  esp-=4; W32(esp,0x58af2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58af2e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58af31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58af33: jne 0x58af36
  if ((fr!=0)) goto L_0058af36;
  // 0x58af35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058af36:;
  // 0x58af36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58af38: mov dword ptr [0xbc3108], 1
  W32((uint32_t)(0xbc3108u),0x1u);
  // 0x58af42: call 0x496240
  esp-=4; W32(esp,0x58af47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58af47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58af4a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58af4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058af50(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58af50: test dword ptr [0x715d074], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58af5a: jne 0x58afa5
  if ((fr!=0)) goto L_0058afa5;
  // 0x58af5c: mov dword ptr [0xbc3114], 0
  W32((uint32_t)(0xbc3114u),0x0u);
  // 0x58af66: mov dword ptr [0xbc3100], 0
  W32((uint32_t)(0xbc3100u),0x0u);
  // 0x58af70: call 0x60bc10
  esp-=4; W32(esp,0x58af75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58af75: fstp dword ptr [0xbc3118]
  W32((uint32_t)(0xbc3118u), rt_u32f((float)y1)); (void)0;
  // 0x58af7b: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58af80: or eax, 0x20000
  { uint32_t r=eax|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58af85: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58af87: mov dword ptr [0x715d074], eax
  W32((uint32_t)(0x715d074u),eax);
  // 0x58af8c: call 0x496240
  esp-=4; W32(esp,0x58af91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58af91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58af93: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58af98: push 0x85
  { uint32_t v=0x85u; esp-=4; W32(esp,v); }
  // 0x58af9d: call 0x46cd50
  esp-=4; W32(esp,0x58afa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58afa2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058afa5:;
  // 0x58afa5: mov eax, dword ptr [0xbc3114]
  eax=(uint32_t)(R32((uint32_t)(0xbc3114u)));
  // 0x58afaa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58afad: je 0x58afb4
  if ((fa==fb)) goto L_0058afb4;
  // 0x58afaf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58afb0: je 0x58b005
  if (zf) goto L_0058b005;
  // 0x58afb2: jmp 0x58b029
  goto L_0058b029;
L_0058afb4:;
  // 0x58afb4: call 0x60d8e0
  esp-=4; W32(esp,0x58afb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58afb9: fadd dword ptr [0xbc3100]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3100u))); y1=y1+v; }
  // 0x58afbf: fst dword ptr [0xbc3100]
  W32((uint32_t)(0xbc3100u), rt_u32f((float)y1));
  // 0x58afc5: fld dword ptr [0xbc3118]
  y2=((double)rt_f32(R32((uint32_t)(0xbc3118u))));
  // 0x58afcb: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y2=y2+v; }
  // 0x58afd1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x58afd3: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x58afd5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58afd7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58afda: jnp 0x58b037
  if (!pf) goto L_0058b037;
  // 0x58afdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58afde: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58afe3: push 0x86
  { uint32_t v=0x86u; esp-=4; W32(esp,v); }
  // 0x58afe8: call 0x46cd50
  esp-=4; W32(esp,0x58afedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58afed: mov eax, dword ptr [0xbc3114]
  eax=(uint32_t)(R32((uint32_t)(0xbc3114u)));
  // 0x58aff2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58aff5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58aff6: mov dword ptr [0xbc3100], 0
  W32((uint32_t)(0xbc3100u),0x0u);
  // 0x58b000: mov dword ptr [0xbc3114], eax
  W32((uint32_t)(0xbc3114u),eax);
L_0058b005:;
  // 0x58b005: call 0x60d8e0
  esp-=4; W32(esp,0x58b00au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b00a: fadd dword ptr [0xbc3100]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3100u))); y1=y1+v; }
  // 0x58b010: fst dword ptr [0xbc3100]
  W32((uint32_t)(0xbc3100u), rt_u32f((float)y1));
  // 0x58b016: fcomp dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b01c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b01e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b021: jnp 0x58b037
  if (!pf) goto L_0058b037;
  // 0x58b023: inc dword ptr [0xbc3114]
  { uint32_t r=(R32((uint32_t)(0xbc3114u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3114u),r); }
L_0058b029:;
  // 0x58b029: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x58b02b: call 0x4ba500
  esp-=4; W32(esp,0x58b030u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b030: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b033: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b035: jne 0x58b03a
  if ((fr!=0)) goto L_0058b03a;
L_0058b037:;
  // 0x58b037: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b039: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b03a:;
  // 0x58b03a: mov edx, dword ptr [0x715d074]
  edx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b040: and edx, 0xfffdffff
  { uint32_t r=edx&0xfffdffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58b046: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b048: mov dword ptr [0x715d074], edx
  W32((uint32_t)(0x715d074u),edx);
  // 0x58b04e: call 0x496240
  esp-=4; W32(esp,0x58b053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b053: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b056: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58b05b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058b060(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58b060: call 0x60d8e0
  esp-=4; W32(esp,0x58b065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b065: fmul qword ptr [0x694e60]
  { double v=rt_f64(R64((uint32_t)(0x694e60u))); y1=y1*v; }
  // 0x58b06b: fadd dword ptr [0xbc30f8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc30f8u))); y1=y1+v; }
  // 0x58b071: fst dword ptr [0xbc30f8]
  W32((uint32_t)(0xbc30f8u), rt_u32f((float)y1));
  // 0x58b077: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b07d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b07f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b082: jp 0x58b087
  if (pf) goto L_0058b087;
  // 0x58b084: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b086: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b087:;
  // 0x58b087: mov dword ptr [0xbc30f8], 0x40490fdb
  W32((uint32_t)(0xbc30f8u),0x40490fdbu);
  // 0x58b091: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58b096: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058b0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58b0a0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x58b0a2: call 0x496240
  esp-=4; W32(esp,0x58b0a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b0a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b0aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b0ac: je 0x58b0d5
  if ((fr==0)) goto L_0058b0d5;
  // 0x58b0ae: call 0x4962d0
  esp-=4; W32(esp,0x58b0b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004962d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b0b3: mov dword ptr [eax], 0x1e
  W32((uint32_t)(eax),0x1eu);
  // 0x58b0b9: mov dword ptr [eax + 8], 0xc7c53780
  W32((uint32_t)(eax+0x8u),0xc7c53780u);
  // 0x58b0c0: mov dword ptr [eax + 0xc], 0xc2200000
  W32((uint32_t)(eax+0xcu),0xc2200000u);
  // 0x58b0c7: mov dword ptr [eax + 0x10], 0xc69f4c00
  W32((uint32_t)(eax+0x10u),0xc69f4c00u);
  // 0x58b0ce: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
L_0058b0d5:;
  // 0x58b0d5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58b0da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058b160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58b160: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58b161: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58b163: mov dword ptr [0xbc3148], esi
  W32((uint32_t)(0xbc3148u),esi);
  // 0x58b169: call 0x464950
  esp-=4; W32(esp,0x58b16eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b16e: add eax, -0x14
  { uint32_t a=eax, b=0xffffffecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58b171: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58b174: ja 0x58b251
  if ((fa>fb)) goto L_0058b251;
  // 0x58b17a: jmp dword ptr [eax*4 + 0x58b254]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58b254u)); switch (t) { case 0x58b181u: goto L_0058b181; case 0x58b18du: goto L_0058b18d; case 0x58b1bdu: goto L_0058b1bd; case 0x58b1ecu: goto L_0058b1ec; case 0x58b1f4u: goto L_0058b1f4; case 0x58b251u: goto L_0058b251; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058b181:;
  // 0x58b181: or dword ptr [0x715d124], 0x10000
  { uint32_t r=R32((uint32_t)(0x715d124u))|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
  // 0x58b18b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b18c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058b18d:;
  // 0x58b18d: test dword ptr [0x715d078], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d078u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b197: mov dword ptr [0xbc3144], esi
  W32((uint32_t)(0xbc3144u),esi);
  // 0x58b19d: je 0x58b251
  if ((fr==0)) goto L_0058b251;
  // 0x58b1a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58b1a4: call 0x496240
  esp-=4; W32(esp,0x58b1a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b1a9: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x58b1ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b1b1: and eax, 0xfffdffff
  { uint32_t r=eax&0xfffdffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b1b6: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x58b1bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b1bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058b1bd:;
  // 0x58b1bd: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x58b1bf: push 0xbc30bc
  { uint32_t v=0xbc30bcu; esp-=4; W32(esp,v); }
  // 0x58b1c4: call 0x60bb20
  esp-=4; W32(esp,0x58b1c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b1c9: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x58b1cb: push 0xbc311c
  { uint32_t v=0xbc311cu; esp-=4; W32(esp,v); }
  // 0x58b1d0: call 0x60bb20
  esp-=4; W32(esp,0x58b1d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b1d5: mov al, byte ptr [0x715d060]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d060u)))&0xffu);
  // 0x58b1da: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b1dd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b1df: js 0x58b251
  if ((((fr>>7)&1u))) goto L_0058b251;
  // 0x58b1e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58b1e2: call 0x590f00
  esp-=4; W32(esp,0x58b1e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b1e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b1ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b1eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058b1ec:;
  // 0x58b1ec: mov dword ptr [0xbc3108], esi
  W32((uint32_t)(0xbc3108u),esi);
  // 0x58b1f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b1f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058b1f4:;
  // 0x58b1f4: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b1f9: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b1fc: mov dword ptr [0xbc3104], esi
  W32((uint32_t)(0xbc3104u),esi);
  // 0x58b202: je 0x58b212
  if ((fr==0)) goto L_0058b212;
  // 0x58b204: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b206: js 0x58b216
  if ((((fr>>7)&1u))) goto L_0058b216;
  // 0x58b208: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b20d: mov dword ptr [0x715d074], eax
  W32((uint32_t)(0x715d074u),eax);
L_0058b212:;
  // 0x58b212: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b214: jns 0x58b222
  if ((!((fr>>7)&1u))) goto L_0058b222;
L_0058b216:;
  // 0x58b216: mov dword ptr [0xbc30f8], 0x40490fdb
  W32((uint32_t)(0xbc30f8u),0x40490fdbu);
  // 0x58b220: jmp 0x58b22c
  goto L_0058b22c;
L_0058b222:;
  // 0x58b222: mov dword ptr [0xbc30f8], 0
  W32((uint32_t)(0xbc30f8u),0x0u);
L_0058b22c:;
  // 0x58b22c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58b22e: call 0x60d020
  esp-=4; W32(esp,0x58b233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58b233: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b236: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b238: je 0x58b251
  if ((fr==0)) goto L_0058b251;
  // 0x58b23a: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b240: mov eax, 0x40000
  eax=(uint32_t)(0x40000u);
  // 0x58b245: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b247: jne 0x58b251
  if ((fr!=0)) goto L_0058b251;
  // 0x58b249: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b24b: mov dword ptr [0x715d074], ecx
  W32((uint32_t)(0x715d074u),ecx);
L_0058b251:;
  // 0x58b251: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b252: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058b270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0058b270;
L_0058b0e0:;
  // 0x58b0e0: mov eax, dword ptr [0x70d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x70d0b8u)));
  // 0x58b0e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58b0e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58b0e7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58b0e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b0eb: mov esi, 0x70d0b8
  esi=(uint32_t)(0x70d0b8u);
  // 0x58b0f0: je 0x58b159
  if ((fr==0)) goto L_0058b159;
L_0058b0f2:;
  // 0x58b0f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b0f4: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58b0f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b0f8: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58b0fd: call 0x46a8f0
  esp-=4; W32(esp,0x58b102u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b102: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b105: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b107: je 0x58b14f
  if ((fr==0)) goto L_0058b14f;
  // 0x58b109: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b10a: call 0x46e450
  esp-=4; W32(esp,0x58b10fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b10f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b112: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b114: jne 0x58b117
  if ((fr!=0)) goto L_0058b117;
  // 0x58b116: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0058b117:;
  // 0x58b117: cmp dword ptr [esi], 0x32
  { uint32_t a=R32((uint32_t)(esi)), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58b11a: je 0x58b14f
  if ((fa==fb)) goto L_0058b14f;
  // 0x58b11c: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b121: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b124: jne 0x58b12e
  if ((fr!=0)) goto L_0058b12e;
  // 0x58b126: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b128: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58b12b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b12c: jmp 0x58b142
  goto L_0058b142;
L_0058b12e:;
  // 0x58b12e: call 0x60c370
  esp-=4; W32(esp,0x58b133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b133: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58b135: ja 0x58b14f
  if ((fa>fb)) goto L_0058b14f;
  // 0x58b137: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58b13a: jle 0x58b14f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0058b14f;
  // 0x58b13c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58b13e: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x58b141: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0058b142:;
  // 0x58b142: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58b147: call 0x46aae0
  esp-=4; W32(esp,0x58b14cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b14c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058b14f:;
  // 0x58b14f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x58b152: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58b155: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b157: jne 0x58b0f2
  if ((fr!=0)) goto L_0058b0f2;
L_0058b159:;
  // 0x58b159: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58b15a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b15b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b270:;
  // 0x58b270: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b276: call 0x464950
  esp-=4; W32(esp,0x58b27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b27b: sub eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58b27e: je 0x58b3c9
  if ((fa==fb)) goto L_0058b3c9;
  // 0x58b284: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58b287: je 0x58b29b
  if ((fa==fb)) goto L_0058b29b;
  // 0x58b289: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b28a: jne 0x58b400
  if (!zf) goto L_0058b400;
  // 0x58b290: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b296: jmp 0x58b0e0
  goto L_0058b0e0;
L_0058b29b:;
  // 0x58b29b: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b2a0: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b2a3: je 0x58b2bc
  if ((fr==0)) goto L_0058b2bc;
  // 0x58b2a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b2a7: call 0x46a630
  esp-=4; W32(esp,0x58b2acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b2ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b2ad: call 0x4738e0
  esp-=4; W32(esp,0x58b2b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b2b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b2b5: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b2bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b2bc:;
  // 0x58b2bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58b2bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58b2be: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58b2c0: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x58b2c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b2c8: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58b2cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b2cd: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x58b2d5: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x58b2dd: mov dword ptr [esp + 0x1c], 0xbf800000
  W32((uint32_t)(esp+0x1cu),0xbf800000u);
  // 0x58b2e5: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x58b2ed: call 0x4baac0
  esp-=4; W32(esp,0x58b2f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b2f2: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x58b2f6: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x58b2fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58b2fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b2fc: call 0x60de00
  esp-=4; W32(esp,0x58b301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060de00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b301: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x58b305: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58b308: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x58b30a: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x58b30e: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58b311: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x58b315: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x58b318: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x58b31c: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x58b31f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58b324: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x58b329: lea edi, [esp + 0x5c]
  edi=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x58b32d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58b32f: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x58b333: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b334: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x58b338: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x58b33c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58b33d: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x58b341: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b342: call 0x60c250
  esp-=4; W32(esp,0x58b347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b347: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x58b34b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b34c: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x58b350: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58b351: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x58b355: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b356: call 0x60c280
  esp-=4; W32(esp,0x58b35bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b35b: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x58b35f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b360: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x58b364: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58b365: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x58b369: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b36a: call 0x60c2b0
  esp-=4; W32(esp,0x58b36fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b36f: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x58b376: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x58b37c: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x58b383: mov edx, dword ptr [esp + 0x98]
  edx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x58b38a: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b38d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b38f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x58b393: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x58b397: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x58b39b: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x58b3a3: call 0x46a630
  esp-=4; W32(esp,0x58b3a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b3a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b3a9: call 0x4738e0
  esp-=4; W32(esp,0x58b3aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b3ae: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x58b3b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b3b3: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x58b3b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b3b8: call 0x475cc0
  esp-=4; W32(esp,0x58b3bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b3bd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b3c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58b3c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b3c2: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b3c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b3c9:;
  // 0x58b3c9: test dword ptr [0x715d074], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b3d3: je 0x58b400
  if ((fr==0)) goto L_0058b400;
  // 0x58b3d5: call 0x46e7a0
  esp-=4; W32(esp,0x58b3dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b3da: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b3e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b3e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b3e5: jne 0x58b3f6
  if ((fr!=0)) goto L_0058b3f6;
  // 0x58b3e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b3e9: push 0xc1200000
  { uint32_t v=0xc1200000u; esp-=4; W32(esp,v); }
  // 0x58b3ee: call 0x46e850
  esp-=4; W32(esp,0x58b3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b3f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058b3f6:;
  // 0x58b3f6: and dword ptr [0x715d074], 0xfff7ffff
  { uint32_t r=R32((uint32_t)(0x715d074u))&0xfff7ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d074u),r); }
L_0058b400:;
  // 0x58b400: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b406: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058b410(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58b410: mov eax, dword ptr [0xbc3148]
  eax=(uint32_t)(R32((uint32_t)(0xbc3148u)));
  // 0x58b415: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b418: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b41a: jne 0x58b427
  if ((fr!=0)) goto L_0058b427;
  // 0x58b41c: call 0x58b270
  esp-=4; W32(esp,0x58b421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b421: inc dword ptr [0xbc3148]
  { uint32_t r=(R32((uint32_t)(0xbc3148u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3148u),r); }
L_0058b427:;
  // 0x58b427: call 0x464950
  esp-=4; W32(esp,0x58b42cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b42c: add eax, -0x14
  { uint32_t a=eax, b=0xffffffecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58b42f: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58b432: ja 0x58b815
  if ((fa>fb)) goto L_0058b815;
  // 0x58b438: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58b439: jmp dword ptr [eax*4 + 0x58b81c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58b81cu)); switch (t) { case 0x58b440u: goto L_0058b440; case 0x58b47du: goto L_0058b47d; case 0x58b526u: goto L_0058b526; case 0x58b6cau: goto L_0058b6ca; case 0x58b7a7u: goto L_0058b7a7; case 0x58b814u: goto L_0058b814; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058b440:;
  // 0x58b440: mov al, byte ptr [0x715d078]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d078u)))&0xffu);
  // 0x58b445: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b447: je 0x58b46d
  if ((fr==0)) goto L_0058b46d;
  // 0x58b449: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b44b: js 0x58b46d
  if ((((fr>>7)&1u))) goto L_0058b46d;
  // 0x58b44d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58b44f: call 0x4ba9c0
  esp-=4; W32(esp,0x58b454u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b454: mov eax, dword ptr [0x715d128]
  eax=(uint32_t)(R32((uint32_t)(0x715d128u)));
  // 0x58b459: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b45c: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b45f: mov dword ptr [0x715d128], eax
  W32((uint32_t)(0x715d128u),eax);
  // 0x58b464: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b465: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b468: jmp 0x58a670
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058a670(c); return;
L_0058b46d:;
  // 0x58b46d: and dword ptr [0x715d128], 0xfffffffb
  { uint32_t r=R32((uint32_t)(0x715d128u))&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d128u),r); }
  // 0x58b474: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b475: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b478: jmp 0x58a670
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058a670(c); return;
L_0058b47d:;
  // 0x58b47d: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b482: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b485: jne 0x58b49c
  if ((fr!=0)) goto L_0058b49c;
  // 0x58b487: call 0x496b90
  esp-=4; W32(esp,0x58b48cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b48c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b48e: je 0x58b49c
  if ((fr==0)) goto L_0058b49c;
  // 0x58b490: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b495: or eax, 0x1000000
  { uint32_t r=eax|0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b49a: jmp 0x58b4a6
  goto L_0058b4a6;
L_0058b49c:;
  // 0x58b49c: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b4a1: and eax, 0xfeffffff
  { uint32_t r=eax&0xfeffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058b4a6:;
  // 0x58b4a6: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
  // 0x58b4ab: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b4b0: mov esi, 0x1000
  esi=(uint32_t)(0x1000u);
  // 0x58b4b5: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b4b7: jne 0x58b4ce
  if ((fr!=0)) goto L_0058b4ce;
  // 0x58b4b9: call 0x496b90
  esp-=4; W32(esp,0x58b4beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b4be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b4c0: je 0x58b4ce
  if ((fr==0)) goto L_0058b4ce;
  // 0x58b4c2: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b4c7: or eax, 0x2000000
  { uint32_t r=eax|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b4cc: jmp 0x58b4d8
  goto L_0058b4d8;
L_0058b4ce:;
  // 0x58b4ce: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b4d3: and eax, 0xfdffffff
  { uint32_t r=eax&0xfdffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058b4d8:;
  // 0x58b4d8: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
  // 0x58b4dd: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b4e2: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b4e5: jne 0x58b4f1
  if ((fr!=0)) goto L_0058b4f1;
  // 0x58b4e7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b4e9: call 0x4ba9c0
  esp-=4; W32(esp,0x58b4eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b4ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058b4f1:;
  // 0x58b4f1: test dword ptr [0x715d074], esi
  { uint32_t r=R32((uint32_t)(0x715d074u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b4f7: jne 0x58b508
  if ((fr!=0)) goto L_0058b508;
  // 0x58b4f9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58b4fb: call 0x4ba9c0
  esp-=4; W32(esp,0x58b500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b500: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b503: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b504: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b507: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b508:;
  // 0x58b508: push 0xe1
  { uint32_t v=0xe1u; esp-=4; W32(esp,v); }
  // 0x58b50d: call 0x488250
  esp-=4; W32(esp,0x58b512u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b512: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x58b514: push 0xe1
  { uint32_t v=0xe1u; esp-=4; W32(esp,v); }
  // 0x58b519: call 0x4882d0
  esp-=4; W32(esp,0x58b51eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b51e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b521: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b522: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b525: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b526:;
  // 0x58b526: mov eax, dword ptr [0xbc3108]
  eax=(uint32_t)(R32((uint32_t)(0xbc3108u)));
  // 0x58b52b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b52d: je 0x58b55f
  if ((fr==0)) goto L_0058b55f;
  // 0x58b52f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b531: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x58b533: mov dword ptr [0xbc3108], 0
  W32((uint32_t)(0xbc3108u),0x0u);
  // 0x58b53d: call 0x497ad0
  esp-=4; W32(esp,0x58b542u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b542: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b545: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b547: call 0x46a630
  esp-=4; W32(esp,0x58b54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b54c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b54d: call 0x4738e0
  esp-=4; W32(esp,0x58b552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b552: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58b557: call 0x4579f0
  esp-=4; W32(esp,0x58b55cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004579f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b55c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058b55f:;
  // 0x58b55f: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b565: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x58b567: shr eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58b56a: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b56d: mov esi, 0x400
  esi=(uint32_t)(0x400u);
  // 0x58b572: je 0x58b586
  if ((fr==0)) goto L_0058b586;
  // 0x58b574: test esi, ecx
  { uint32_t r=esi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b576: jne 0x58b586
  if ((fr!=0)) goto L_0058b586;
  // 0x58b578: mov ecx, dword ptr [0x715d124]
  ecx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b57e: or ecx, 0x400000
  { uint32_t r=ecx|0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b584: jmp 0x58b592
  goto L_0058b592;
L_0058b586:;
  // 0x58b586: mov ecx, dword ptr [0x715d124]
  ecx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b58c: and ecx, 0xffbfffff
  { uint32_t r=ecx&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058b592:;
  // 0x58b592: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b594: mov dword ptr [0x715d124], ecx
  W32((uint32_t)(0x715d124u),ecx);
  // 0x58b59a: je 0x58b5bb
  if ((fr==0)) goto L_0058b5bb;
  // 0x58b59c: call 0x496b90
  esp-=4; W32(esp,0x58b5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b5a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b5a3: jne 0x58b5bb
  if ((fr!=0)) goto L_0058b5bb;
  // 0x58b5a5: mov ecx, dword ptr [0x715d124]
  ecx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b5ab: mov eax, dword ptr [0x715d128]
  eax=(uint32_t)(R32((uint32_t)(0x715d128u)));
  // 0x58b5b0: and ecx, 0xff7fffff
  { uint32_t r=ecx&0xff7fffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b5b6: and eax, 0xffffffef
  { uint32_t r=eax&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b5b9: jmp 0x58b5cf
  goto L_0058b5cf;
L_0058b5bb:;
  // 0x58b5bb: mov ecx, dword ptr [0x715d124]
  ecx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b5c1: mov eax, dword ptr [0x715d128]
  eax=(uint32_t)(R32((uint32_t)(0x715d128u)));
  // 0x58b5c6: or ecx, 0x800000
  { uint32_t r=ecx|0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b5cc: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058b5cf:;
  // 0x58b5cf: mov dword ptr [0x715d128], eax
  W32((uint32_t)(0x715d128u),eax);
  // 0x58b5d4: mov al, byte ptr [0x715d074]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d074u)))&0xffu);
  // 0x58b5d9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b5db: mov dword ptr [0x715d124], ecx
  W32((uint32_t)(0x715d124u),ecx);
  // 0x58b5e1: jns 0x58b604
  if ((!((fr>>7)&1u))) goto L_0058b604;
  // 0x58b5e3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58b5e5: call 0x4ba9c0
  esp-=4; W32(esp,0x58b5eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b5ea: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b5ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b5f2: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b5f4: jne 0x58b814
  if ((fr!=0)) goto L_0058b814;
  // 0x58b5fa: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58b5ff: jmp 0x58b6a6
  goto L_0058b6a6;
L_0058b604:;
  // 0x58b604: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x58b606: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x58b60a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b60b: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58b60f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b610: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x58b618: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x58b620: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x58b628: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x58b630: mov dword ptr [esp + 0x24], 0x460ca000
  W32((uint32_t)(esp+0x24u),0x460ca000u);
  // 0x58b638: mov dword ptr [esp + 0x28], 0x461c4000
  W32((uint32_t)(esp+0x28u),0x461c4000u);
  // 0x58b640: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x58b648: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x58b650: call 0x4baac0
  esp-=4; W32(esp,0x58b655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b655: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x58b659: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58b65c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x58b65e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x58b662: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x58b665: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x58b669: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x58b66c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x58b670: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x58b673: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b675: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58b679: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58b67a: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x58b67e: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x58b682: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b683: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58b687: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b688: call 0x443b40
  esp-=4; W32(esp,0x58b68du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b68d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58b68f: call 0x4ba9c0
  esp-=4; W32(esp,0x58b694u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b694: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b699: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b69c: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b69e: jne 0x58b814
  if ((fr!=0)) goto L_0058b814;
  // 0x58b6a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_0058b6a6:;
  // 0x58b6a6: call 0x4579f0
  esp-=4; W32(esp,0x58b6abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004579f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b6ab: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b6b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b6b3: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b6b5: jne 0x58b814
  if ((fr!=0)) goto L_0058b814;
  // 0x58b6bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b6bd: call 0x4ba9c0
  esp-=4; W32(esp,0x58b6c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b6c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b6c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b6c6: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b6c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b6ca:;
  // 0x58b6ca: call 0x60c3e0
  esp-=4; W32(esp,0x58b6cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b6cf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b6d1: je 0x58b6fb
  if ((fr==0)) goto L_0058b6fb;
  // 0x58b6d3: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b6d8: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b6db: jne 0x58b6fb
  if ((fr!=0)) goto L_0058b6fb;
  // 0x58b6dd: mov edx, dword ptr [0x715d124]
  edx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b6e3: or edx, 0x100000
  { uint32_t r=edx|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58b6e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b6eb: mov dword ptr [0x715d124], edx
  W32((uint32_t)(0x715d124u),edx);
  // 0x58b6f1: call 0x4ba9c0
  esp-=4; W32(esp,0x58b6f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b6f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b6f9: jmp 0x58b705
  goto L_0058b705;
L_0058b6fb:;
  // 0x58b6fb: and dword ptr [0x715d124], 0xffefffff
  { uint32_t r=R32((uint32_t)(0x715d124u))&0xffefffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
L_0058b705:;
  // 0x58b705: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b70a: mov esi, 0x8000
  esi=(uint32_t)(0x8000u);
  // 0x58b70f: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b711: je 0x58b729
  if ((fr==0)) goto L_0058b729;
  // 0x58b713: and dword ptr [0x715d124], 0xffdfffff
  { uint32_t r=R32((uint32_t)(0x715d124u))&0xffdfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
  // 0x58b71d: mov dword ptr [0xbc30f8], 0x40490fdb
  W32((uint32_t)(0xbc30f8u),0x40490fdbu);
  // 0x58b727: jmp 0x58b777
  goto L_0058b777;
L_0058b729:;
  // 0x58b729: push 0x70cdd8
  { uint32_t v=0x70cdd8u; esp-=4; W32(esp,v); }
  // 0x58b72e: call 0x4acc00
  esp-=4; W32(esp,0x58b733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b733: mov ecx, dword ptr [0x715d124]
  ecx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b739: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b73e: or ecx, 0x200000
  { uint32_t r=ecx|0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b744: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b747: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b74a: mov dword ptr [0x715d124], ecx
  W32((uint32_t)(0x715d124u),ecx);
  // 0x58b750: je 0x58b76d
  if ((fr==0)) goto L_0058b76d;
  // 0x58b752: call 0x58b060
  esp-=4; W32(esp,0x58b757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058b060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b757: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b759: je 0x58b777
  if ((fr==0)) goto L_0058b777;
  // 0x58b75b: or dword ptr [0x715d074], esi
  { uint32_t r=R32((uint32_t)(0x715d074u))|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d074u),r); }
  // 0x58b761: mov dword ptr [0xbc30f8], 0x40490fdb
  W32((uint32_t)(0xbc30f8u),0x40490fdbu);
  // 0x58b76b: jmp 0x58b777
  goto L_0058b777;
L_0058b76d:;
  // 0x58b76d: mov dword ptr [0xbc30f8], 0
  W32((uint32_t)(0xbc30f8u),0x0u);
L_0058b777:;
  // 0x58b777: mov edx, dword ptr [0xbc30f8]
  edx=(uint32_t)(R32((uint32_t)(0xbc30f8u)));
  // 0x58b77d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58b77e: call 0x60bb70
  esp-=4; W32(esp,0x58b783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b783: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x58b789: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x58b78f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x58b793: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58b797: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b798: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b79a: call 0x4510f0
  esp-=4; W32(esp,0x58b79fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004510f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b79f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b7a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b7a3: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b7a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b7a7:;
  // 0x58b7a7: test byte ptr [0x715d064], 4
  { uint32_t r=R8((uint32_t)(0x715d064u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b7ae: je 0x58b7d8
  if ((fr==0)) goto L_0058b7d8;
  // 0x58b7b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58b7b2: call 0x4ba9c0
  esp-=4; W32(esp,0x58b7b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b7b7: push 0x70cc48
  { uint32_t v=0x70cc48u; esp-=4; W32(esp,v); }
  // 0x58b7bc: call 0x4acc00
  esp-=4; W32(esp,0x58b7c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b7c1: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b7c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b7c9: or eax, 0x80000
  { uint32_t r=eax|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b7ce: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
  // 0x58b7d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58b7d4: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b7d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b7d8:;
  // 0x58b7d8: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x58b7dd: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b7e0: jne 0x58b7ec
  if ((fr!=0)) goto L_0058b7ec;
  // 0x58b7e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58b7e4: call 0x4ba9c0
  esp-=4; W32(esp,0x58b7e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b7e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058b7ec:;
  // 0x58b7ec: push 0xdf
  { uint32_t v=0xdfu; esp-=4; W32(esp,v); }
  // 0x58b7f1: call 0x488250
  esp-=4; W32(esp,0x58b7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b7f6: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x58b7f8: push 0xdf
  { uint32_t v=0xdfu; esp-=4; W32(esp,v); }
  // 0x58b7fd: call 0x4882d0
  esp-=4; W32(esp,0x58b802u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b802: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x58b807: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b80a: and eax, 0xfff7ffff
  { uint32_t r=eax&0xfff7ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b80f: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
L_0058b814:;
  // 0x58b814: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0058b815:;
  // 0x58b815: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b818: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058b860(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58b860: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b861: mov eax, dword ptr [0xbc3158]
  eax=(uint32_t)(R32((uint32_t)(0xbc3158u)));
  // 0x58b866: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58b869: je 0x58b870
  if ((fa==fb)) goto L_0058b870;
  // 0x58b86b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b86c: je 0x58b891
  if (zf) goto L_0058b891;
  // 0x58b86e: jmp 0x58b8ca
  goto L_0058b8ca;
L_0058b870:;
  // 0x58b870: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x58b875: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58b877: call 0x4644d0
  esp-=4; W32(esp,0x58b87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b87c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58b87e: call 0x60b360
  esp-=4; W32(esp,0x58b883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b883: mov eax, dword ptr [0xbc3158]
  eax=(uint32_t)(R32((uint32_t)(0xbc3158u)));
  // 0x58b888: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b88b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b88c: mov dword ptr [0xbc3158], eax
  W32((uint32_t)(0xbc3158u),eax);
L_0058b891:;
  // 0x58b891: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58b893: call 0x464480
  esp-=4; W32(esp,0x58b898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b898: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b89b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b89d: je 0x58b93f
  if ((fr==0)) goto L_0058b93f;
  // 0x58b8a3: mov ecx, dword ptr [0x715d064]
  ecx=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x58b8a9: mov eax, dword ptr [0xbc3158]
  eax=(uint32_t)(R32((uint32_t)(0xbc3158u)));
  // 0x58b8ae: or ecx, 0x200
  { uint32_t r=ecx|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58b8b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b8b5: mov dword ptr [0x715d064], ecx
  W32((uint32_t)(0x715d064u),ecx);
  // 0x58b8bb: mov dword ptr [0xbc3154], 0xbc3168
  W32((uint32_t)(0xbc3154u),0xbc3168u);
  // 0x58b8c5: mov dword ptr [0xbc3158], eax
  W32((uint32_t)(0xbc3158u),eax);
L_0058b8ca:;
  // 0x58b8ca: push 0x70ee0c
  { uint32_t v=0x70ee0cu; esp-=4; W32(esp,v); }
  // 0x58b8cf: push 0x70edc0
  { uint32_t v=0x70edc0u; esp-=4; W32(esp,v); }
  // 0x58b8d4: call 0x4ba640
  esp-=4; W32(esp,0x58b8d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b8d9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b8dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b8de: jne 0x58b943
  if ((fr!=0)) goto L_0058b943;
  // 0x58b8e0: call 0x466fc0
  esp-=4; W32(esp,0x58b8e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b8e5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x58b8e9: mov ecx, dword ptr [0xbc3154]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3154u)));
  // 0x58b8ef: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x58b8f1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b8f7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b8f9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b8fc: jne 0x58b93f
  if ((fr!=0)) goto L_0058b93f;
  // 0x58b8fe: mov edi, edi
  edi=(uint32_t)(edi);
L_0058b900:;
  // 0x58b900: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x58b902: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b906: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b908: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b90b: je 0x58b93f
  if ((fr==0)) goto L_0058b93f;
  // 0x58b90d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58b910: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58b915: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58b916: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b918: call 0x5fed50
  esp-=4; W32(esp,0x58b91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b91d: mov ecx, dword ptr [0xbc3154]
  ecx=(uint32_t)(R32((uint32_t)(0xbc3154u)));
  // 0x58b923: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x58b926: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58b929: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b92f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b932: mov dword ptr [0xbc3154], ecx
  W32((uint32_t)(0xbc3154u),ecx);
  // 0x58b938: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b93a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b93d: je 0x58b900
  if ((fr==0)) goto L_0058b900;
L_0058b93f:;
  // 0x58b93f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b941: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58b942: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058b943:;
  // 0x58b943: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x58b948: and eax, 0xfffffdff
  { uint32_t r=eax&0xfffffdffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58b94d: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58b952: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58b954: mov dword ptr [0x715d064], eax
  W32((uint32_t)(0x715d064u),eax);
  // 0x58b959: call 0x4644d0
  esp-=4; W32(esp,0x58b95eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b95e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58b960: call 0x5fee50
  esp-=4; W32(esp,0x58b965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b965: mov al, byte ptr [0x715d1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d1a4u)))&0xffu);
  // 0x58b96a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b96d: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b96f: je 0x58b978
  if ((fr==0)) goto L_0058b978;
  // 0x58b971: or dword ptr [0x715d1a4], 4
  { uint32_t r=R32((uint32_t)(0x715d1a4u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1a4u),r); }
L_0058b978:;
  // 0x58b978: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58b97d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58b97e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058b980(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58b980: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58b981: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58b982: push 0x70ee9c
  { uint32_t v=0x70ee9cu; esp-=4; W32(esp,v); }
  // 0x58b987: push 0x70ee50
  { uint32_t v=0x70ee50u; esp-=4; W32(esp,v); }
  // 0x58b98c: call 0x4ba640
  esp-=4; W32(esp,0x58b991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b991: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58b993: mov eax, dword ptr [0xbc3150]
  eax=(uint32_t)(R32((uint32_t)(0xbc3150u)));
  // 0x58b998: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58b99b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58b99d: jne 0x58b9d4
  if ((fr!=0)) goto L_0058b9d4;
  // 0x58b99f: call 0x5d6df0
  esp-=4; W32(esp,0x58b9a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b9a4: mov dword ptr [0xbc3150], 1
  W32((uint32_t)(0xbc3150u),0x1u);
  // 0x58b9ae: call 0x60bc50
  esp-=4; W32(esp,0x58b9b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58b9b3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58b9b4: mov ecx, 0x1e
  ecx=(uint32_t)(0x1eu);
  // 0x58b9b9: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x58b9b9u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58b9bb: add edx, 0x794
  { uint32_t a=edx, b=0x794u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58b9c1: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x58b9c5: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x58b9c9: fstp dword ptr [0xbc3164]
  W32((uint32_t)(0xbc3164u), rt_u32f((float)y1)); (void)0;
  // 0x58b9cf: jmp 0x58ba76
  goto L_0058ba76;
L_0058b9d4:;
  // 0x58b9d4: call 0x466fc0
  esp-=4; W32(esp,0x58b9d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b9d9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b9df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b9e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b9e4: jne 0x58ba76
  if ((fr!=0)) goto L_0058ba76;
  // 0x58b9ea: call 0x466fc0
  esp-=4; W32(esp,0x58b9efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58b9ef: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x58b9f3: fcomp dword ptr [0x694e68]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58b9f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58b9fb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58b9fe: jne 0x58ba71
  if ((fr!=0)) goto L_0058ba71;
  // 0x58ba00: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x58ba04: fcomp dword ptr [0x694c7c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c7cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ba0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ba0c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ba0f: jp 0x58ba71
  if (pf) goto L_0058ba71;
  // 0x58ba11: fld dword ptr [0xbc3164]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3164u))));
  // 0x58ba17: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ba1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ba1d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ba20: jp 0x58ba71
  if (pf) goto L_0058ba71;
  // 0x58ba22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ba23: mov esi, 0x70ee28
  esi=(uint32_t)(0x70ee28u);
  // 0x58ba28: call 0x60bc50
  esp-=4; W32(esp,0x58ba2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ba2d: and eax, 0x80000003
  { uint32_t r=eax&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ba32: jns 0x58ba39
  if ((!((fr>>31)&1u))) goto L_0058ba39;
  // 0x58ba34: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ba35: or eax, 0xfffffffc
  { uint32_t r=eax|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ba38: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058ba39:;
  // 0x58ba39: je 0x58ba42
  if (zf) goto L_0058ba42;
  // 0x58ba3b: lea esi, [eax*8 + 0x70ee28]
  esi=(uint32_t)((uint32_t)(eax*8u+0x70ee28u));
L_0058ba42:;
  // 0x58ba42: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x58ba45: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58ba4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58ba4b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58ba4d: call 0x5fed50
  esp-=4; W32(esp,0x58ba52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ba52: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ba55: call 0x60bc10
  esp-=4; W32(esp,0x58ba5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58ba5a: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x58ba60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ba61: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x58ba65: fadd dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1+v; }
  // 0x58ba6b: fstp dword ptr [0xbc3164]
  W32((uint32_t)(0xbc3164u), rt_u32f((float)y1)); (void)0;
L_0058ba71:;
  // 0x58ba71: call 0x5d6e10
  esp-=4; W32(esp,0x58ba76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058ba76:;
  // 0x58ba76: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ba78: je 0x58bab4
  if ((fr==0)) goto L_0058bab4;
  // 0x58ba7a: call 0x467090
  esp-=4; W32(esp,0x58ba7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ba7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ba81: je 0x58ba99
  if ((fr==0)) goto L_0058ba99;
  // 0x58ba83: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ba85: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58ba8a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58ba8c: push 0x272c
  { uint32_t v=0x272cu; esp-=4; W32(esp,v); }
  // 0x58ba91: call 0x46db60
  esp-=4; W32(esp,0x58ba96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ba96: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058ba99:;
  // 0x58ba99: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58ba9e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58baa0: call 0x4644d0
  esp-=4; W32(esp,0x58baa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58baa5: call 0x5d6e00
  esp-=4; W32(esp,0x58baaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58baaa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58baac: call 0x5fee50
  esp-=4; W32(esp,0x58bab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58bab1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058bab4:;
  // 0x58bab4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x58bab6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58bab7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58bab8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058bac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58bac0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58bac1: push 0x70ef04
  { uint32_t v=0x70ef04u; esp-=4; W32(esp,v); }
  // 0x58bac6: push 0x70eeb8
  { uint32_t v=0x70eeb8u; esp-=4; W32(esp,v); }
  // 0x58bacb: call 0x4ba640
  esp-=4; W32(esp,0x58bad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bad0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58bad2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bad5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bad7: je 0x58bae8
  if ((fr==0)) goto L_0058bae8;
  // 0x58bad9: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58bade: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58bae0: call 0x4644d0
  esp-=4; W32(esp,0x58bae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bae5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058bae8:;
  // 0x58bae8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58baea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58baeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058baf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58baf0: test byte ptr [0x715d06f], 1
  { uint32_t r=R8((uint32_t)(0x715d06fu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58baf7: jne 0x58bb2b
  if ((fr!=0)) goto L_0058bb2b;
  // 0x58baf9: mov dword ptr [0xbc3170], 0
  W32((uint32_t)(0xbc3170u),0x0u);
  // 0x58bb03: call 0x4ba600
  esp-=4; W32(esp,0x58bb08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb08: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58bb0e: or ecx, 0x1000000
  { uint32_t r=ecx|0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58bb14: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58bb16: mov dword ptr [0x715d06c], ecx
  W32((uint32_t)(0x715d06cu),ecx);
  // 0x58bb1c: call 0x599a00
  esp-=4; W32(esp,0x58bb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb21: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58bb23: call 0x496240
  esp-=4; W32(esp,0x58bb28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb28: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058bb2b:;
  // 0x58bb2b: mov eax, dword ptr [0xbc3170]
  eax=(uint32_t)(R32((uint32_t)(0xbc3170u)));
  // 0x58bb30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bb32: jne 0x58bb91
  if ((fr!=0)) goto L_0058bb91;
  // 0x58bb34: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x58bb36: call 0x4ba500
  esp-=4; W32(esp,0x58bb3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bb3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bb40: je 0x58bb9f
  if ((fr==0)) goto L_0058bb9f;
  // 0x58bb42: call 0x4b7240
  esp-=4; W32(esp,0x58bb47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bb49: jne 0x58bbaf
  if ((fr!=0)) goto L_0058bbaf;
  // 0x58bb4b: call 0x4ba600
  esp-=4; W32(esp,0x58bb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb50: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58bb52: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58bb57: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x58bb59: call 0x46cd50
  esp-=4; W32(esp,0x58bb5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb5e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58bb60: call 0x4972b0
  esp-=4; W32(esp,0x58bb65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb65: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58bb6b: or ecx, 0x2000000
  { uint32_t r=ecx|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58bb71: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x58bb76: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58bb78: mov dword ptr [0x715d06c], ecx
  W32((uint32_t)(0x715d06cu),ecx);
  // 0x58bb7e: call 0x599a60
  esp-=4; W32(esp,0x58bb83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb83: mov eax, dword ptr [0xbc3170]
  eax=(uint32_t)(R32((uint32_t)(0xbc3170u)));
  // 0x58bb88: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bb8b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58bb8c: mov dword ptr [0xbc3170], eax
  W32((uint32_t)(0xbc3170u),eax);
L_0058bb91:;
  // 0x58bb91: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x58bb93: call 0x4ba500
  esp-=4; W32(esp,0x58bb98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bb98: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bb9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bb9d: jne 0x58bba2
  if ((fr!=0)) goto L_0058bba2;
L_0058bb9f:;
  // 0x58bb9f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58bba1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058bba2:;
  // 0x58bba2: push 0x3e4ccccd
  { uint32_t v=0x3e4ccccdu; esp-=4; W32(esp,v); }
  // 0x58bba7: call 0x599a80
  esp-=4; W32(esp,0x58bbacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bbac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058bbaf:;
  // 0x58bbaf: mov edx, dword ptr [0x715d06c]
  edx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58bbb5: and edx, 0xfeffffff
  { uint32_t r=edx&0xfeffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58bbbb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58bbbd: mov dword ptr [0x715d06c], edx
  W32((uint32_t)(0x715d06cu),edx);
  // 0x58bbc3: call 0x496240
  esp-=4; W32(esp,0x58bbc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bbc8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bbcb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58bbd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058bbe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58bbe0: call 0x5f1b50
  esp-=4; W32(esp,0x58bbe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bbe5: call 0x5f1bc0
  esp-=4; W32(esp,0x58bbeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bbea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bbec: jne 0x58bbf8
  if ((fr!=0)) goto L_0058bbf8;
  // 0x58bbee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58bbf0: call 0x496240
  esp-=4; W32(esp,0x58bbf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bbf5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058bbf8:;
  // 0x58bbf8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58bbf9: call 0x5f1b60
  esp-=4; W32(esp,0x58bbfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bbfe: test dword ptr [0x715d06c], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bc08: je 0x58bc16
  if ((fr==0)) goto L_0058bc16;
  // 0x58bc0a: mov esi, 0x3d
  esi=(uint32_t)(0x3du);
  // 0x58bc0f: mov eax, 0x3e
  eax=(uint32_t)(0x3eu);
  // 0x58bc14: jmp 0x58bc47
  goto L_0058bc47;
L_0058bc16:;
  // 0x58bc16: test byte ptr [0x712ca84], 0x20
  { uint32_t r=R8((uint32_t)(0x712ca84u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58bc1d: mov esi, 0x3e
  esi=(uint32_t)(0x3eu);
  // 0x58bc22: je 0x58bc32
  if ((fr==0)) goto L_0058bc32;
  // 0x58bc24: call 0x60c3e0
  esp-=4; W32(esp,0x58bc29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc29: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58bc2b: mov eax, 0x3d
  eax=(uint32_t)(0x3du);
  // 0x58bc30: je 0x58bc37
  if ((fr==0)) goto L_0058bc37;
L_0058bc32:;
  // 0x58bc32: mov eax, 0x3c
  eax=(uint32_t)(0x3cu);
L_0058bc37:;
  // 0x58bc37: test byte ptr [0x715d1a4], 2
  { uint32_t r=R8((uint32_t)(0x715d1a4u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58bc3e: jne 0x58bc47
  if ((fr!=0)) goto L_0058bc47;
  // 0x58bc40: or dword ptr [0x715d1a4], 2
  { uint32_t r=R32((uint32_t)(0x715d1a4u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1a4u),r); }
L_0058bc47:;
  // 0x58bc47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58bc48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58bc49: call 0x4bb2f0
  esp-=4; W32(esp,0x58bc4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc4e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bc51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bc53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58bc54: jne 0x58bc57
  if ((fr!=0)) goto L_0058bc57;
  // 0x58bc56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058bc57:;
  // 0x58bc57: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58bc59: call 0x496240
  esp-=4; W32(esp,0x58bc5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc5e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bc61: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58bc66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058bc70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58bc70: call 0x5f1b50
  esp-=4; W32(esp,0x58bc75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc75: call 0x5f1bc0
  esp-=4; W32(esp,0x58bc7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bc7c: jne 0x58bc88
  if ((fr!=0)) goto L_0058bc88;
  // 0x58bc7e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58bc80: call 0x496240
  esp-=4; W32(esp,0x58bc85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc85: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058bc88:;
  // 0x58bc88: call 0x5f1b60
  esp-=4; W32(esp,0x58bc8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc8d: call 0x60c3e0
  esp-=4; W32(esp,0x58bc92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bc92: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58bc94: mov edx, dword ptr [0x715d110]
  edx=(uint32_t)(R32((uint32_t)(0x715d110u)));
  // 0x58bc9a: jne 0x58bcb6
  if ((fa!=fb)) goto L_0058bcb6;
  // 0x58bc9c: test edx, 0x18000000
  { uint32_t r=edx&0x18000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bca2: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x58bca7: mov ecx, 0x41
  ecx=(uint32_t)(0x41u);
  // 0x58bcac: jne 0x58bcda
  if ((fr!=0)) goto L_0058bcda;
  // 0x58bcae: or edx, 0x8000000
  { uint32_t r=edx|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58bcb4: jmp 0x58bcd4
  goto L_0058bcd4;
L_0058bcb6:;
  // 0x58bcb6: test edx, 0x60000000
  { uint32_t r=edx&0x60000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bcbc: mov eax, 0x41
  eax=(uint32_t)(0x41u);
  // 0x58bcc1: mov ecx, 0x42
  ecx=(uint32_t)(0x42u);
  // 0x58bcc6: jne 0x58bcda
  if ((fr!=0)) goto L_0058bcda;
  // 0x58bcc8: mov edx, dword ptr [0x715d110]
  edx=(uint32_t)(R32((uint32_t)(0x715d110u)));
  // 0x58bcce: or edx, 0x20000000
  { uint32_t r=edx|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0058bcd4:;
  // 0x58bcd4: mov dword ptr [0x715d110], edx
  W32((uint32_t)(0x715d110u),edx);
L_0058bcda:;
  // 0x58bcda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58bcdb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58bcdc: call 0x4bb2f0
  esp-=4; W32(esp,0x58bce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bce1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bce4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bce6: jne 0x58bce9
  if ((fr!=0)) goto L_0058bce9;
  // 0x58bce8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058bce9:;
  // 0x58bce9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58bceb: call 0x496240
  esp-=4; W32(esp,0x58bcf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bcf0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bcf3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58bcf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058bd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58bd00: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bd03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58bd04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58bd05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58bd06: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58bd07: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58bd0c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58bd11: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x58bd15: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58bd17: mov ax, word ptr [esp + 0x52]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x52u)))&0xffffu);
  // 0x58bd1c: or ax, 0x200
  { uint32_t r=(eax&0xffffu)|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x58bd20: or ax, 0x10
  { uint32_t r=(eax&0xffffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x58bd24: or ax, 2
  { uint32_t r=(eax&0xffffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x58bd28: mov word ptr [esp + 0x52], ax
  W16((uint32_t)(esp+0x52u),(eax&0xffffu));
  // 0x58bd2d: xor cl, cl
  { uint32_t r=(ecx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x58bd2f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x58bd33: mov ebx, 0x100
  ebx=(uint32_t)(0x100u);
  // 0x58bd38: mov ebp, 0x700
  ebp=(uint32_t)(0x700u);
  // 0x58bd3d: mov edi, 0xf80
  edi=(uint32_t)(0xf80u);
  // 0x58bd42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58bd43: mov byte ptr [esp + 0x40], cl
  W8((uint32_t)(esp+0x40u),(ecx&0xffu));
  // 0x58bd47: mov byte ptr [esp + 0x41], cl
  W8((uint32_t)(esp+0x41u),(ecx&0xffu));
  // 0x58bd4b: mov byte ptr [esp + 0x42], 0xff
  W8((uint32_t)(esp+0x42u),0xffu);
  // 0x58bd50: mov word ptr [esp + 0x54], 6
  W16((uint32_t)(esp+0x54u),0x6u);
  // 0x58bd57: mov word ptr [esp + 0x20], bp
  W16((uint32_t)(esp+0x20u),(ebp&0xffffu));
  // 0x58bd5c: mov word ptr [esp + 0x22], bx
  W16((uint32_t)(esp+0x22u),(ebx&0xffffu));
  // 0x58bd61: mov word ptr [esp + 0x24], di
  W16((uint32_t)(esp+0x24u),(edi&0xffffu));
  // 0x58bd66: mov word ptr [esp + 0x26], bx
  W16((uint32_t)(esp+0x26u),(ebx&0xffffu));
  // 0x58bd6b: call 0x4dc770
  esp-=4; W32(esp,0x58bd70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bd70: or byte ptr [esp + 0x56], 2
  { uint32_t r=R8((uint32_t)(esp+0x56u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esp+0x56u),r); }
  // 0x58bd75: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58bd79: mov esi, 0x980
  esi=(uint32_t)(0x980u);
  // 0x58bd7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58bd7f: mov word ptr [esp + 0x24], di
  W16((uint32_t)(esp+0x24u),(edi&0xffffu));
  // 0x58bd84: mov word ptr [esp + 0x26], bx
  W16((uint32_t)(esp+0x26u),(ebx&0xffffu));
  // 0x58bd89: mov word ptr [esp + 0x28], di
  W16((uint32_t)(esp+0x28u),(edi&0xffffu));
  // 0x58bd8e: mov word ptr [esp + 0x2a], si
  W16((uint32_t)(esp+0x2au),(esi&0xffffu));
  // 0x58bd93: call 0x4dc770
  esp-=4; W32(esp,0x58bd98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bd98: mov word ptr [esp + 0x24], di
  W16((uint32_t)(esp+0x24u),(edi&0xffffu));
  // 0x58bd9d: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58bda1: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x58bda6: or word ptr [esp + 0x5a], di
  { uint32_t r=R16((uint32_t)(esp+0x5au))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x5au),r); }
  // 0x58bdab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58bdac: mov word ptr [esp + 0x2a], si
  W16((uint32_t)(esp+0x2au),(esi&0xffffu));
  // 0x58bdb1: mov word ptr [esp + 0x2c], bp
  W16((uint32_t)(esp+0x2cu),(ebp&0xffffu));
  // 0x58bdb6: mov word ptr [esp + 0x2e], si
  W16((uint32_t)(esp+0x2eu),(esi&0xffffu));
  // 0x58bdbb: call 0x4dc770
  esp-=4; W32(esp,0x58bdc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bdc0: or word ptr [esp + 0x5e], di
  { uint32_t r=R16((uint32_t)(esp+0x5eu))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x5eu),r); }
  // 0x58bdc5: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x58bdc9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58bdca: mov word ptr [esp + 0x2c], bp
  W16((uint32_t)(esp+0x2cu),(ebp&0xffffu));
  // 0x58bdcf: mov word ptr [esp + 0x2e], si
  W16((uint32_t)(esp+0x2eu),(esi&0xffffu));
  // 0x58bdd4: mov word ptr [esp + 0x30], bp
  W16((uint32_t)(esp+0x30u),(ebp&0xffffu));
  // 0x58bdd9: mov word ptr [esp + 0x32], bx
  W16((uint32_t)(esp+0x32u),(ebx&0xffffu));
  // 0x58bdde: call 0x4dc770
  esp-=4; W32(esp,0x58bde3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bde3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bde6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58bde7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58bde8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58bde9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58bdea: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058bdf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58bdf0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58bdf1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58bdf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58bdf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58bdf4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58bdf6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58bdf8: lea ebx, [esi + 0x20]
  ebx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x58bdfb: call 0x4dc530
  esp-=4; W32(esp,0x58be00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58be00: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58be03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58be04: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x58be06: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x58be09: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x58be0c: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x58be12: call 0x4dc550
  esp-=4; W32(esp,0x58be17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58be17: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58be1c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58be21: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x58be23: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58be25: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x58be2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58be2b: call 0x4dc530
  esp-=4; W32(esp,0x58be30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58be30: or word ptr [ebx + 0x42], si
  { uint32_t r=R16((uint32_t)(ebx+0x42u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x42u),r); }
  // 0x58be34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58be35: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x58be37: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x58be3a: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x58be3d: mov word ptr [ebx + 0x40], si
  W16((uint32_t)(ebx+0x40u),(esi&0xffffu));
  // 0x58be41: call 0x4dc770
  esp-=4; W32(esp,0x58be46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58be46: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58be49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58be4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58be4b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58be4c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58be4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058be80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58be80: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58be83: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58be87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58be89: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x58be91: je 0x58c10a
  if ((fr==0)) goto L_0058c10a;
  // 0x58be97: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58be9b: mov edx, dword ptr [ecx + eax*4 + 0xad0]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0xad0u)));
  // 0x58bea2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bea4: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x58bea8: je 0x58c10a
  if ((fr==0)) goto L_0058c10a;
  // 0x58beae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58beaf: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x58beb1: imul eax, eax, 0xcc
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xccu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x58beb7: imul ebx, ebx, 0x2a
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x2au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x58beba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58bebb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58bebc: lea ebp, [eax + ecx - 0x68]
  ebp=(uint32_t)((uint32_t)(eax+ecx+0xffffff98u));
  // 0x58bec0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58bec1: sub ebx, 0x96
  { uint32_t a=ebx, b=0x96u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x58bec7: lea edx, [ebx + 0x30]
  edx=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x58beca: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58becf: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58bed4: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x58bed6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58bed8: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x58bedc: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x58bee0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58bee2: call 0x4dc530
  esp-=4; W32(esp,0x58bee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bee7: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x58beeb: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x58beee: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58bef1: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x58bef4: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x58bef7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58bef9: mov dx, word ptr [ebp + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x58befd: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x58bf00: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58bf03: lea ecx, [eax - 0x300]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffd00u));
  // 0x58bf09: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x58bf0c: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x58bf0f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58bf13: mov ecx, 0xfffff6c0
  ecx=(uint32_t)(0xfffff6c0u);
  // 0x58bf18: and edx, 0xfffffff7
  { uint32_t r=edx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58bf1b: mov word ptr [ebp + 0xe], cx
  W16((uint32_t)(ebp+0xeu),(ecx&0xffffu));
  // 0x58bf1f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58bf22: mov word ptr [ebp + 0x12], cx
  W16((uint32_t)(ebp+0x12u),(ecx&0xffffu));
  // 0x58bf26: mov ecx, 0x9c0
  ecx=(uint32_t)(0x9c0u);
  // 0x58bf2b: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58bf2e: or edx, 0xa7
  { uint32_t r=edx|0xa7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58bf34: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58bf36: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58bf37: mov byte ptr [ebp + 0x2f], 0x80
  W8((uint32_t)(ebp+0x2fu),0x80u);
  // 0x58bf3b: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x58bf3f: mov byte ptr [ebp + 0x31], 1
  W8((uint32_t)(ebp+0x31u),0x1u);
  // 0x58bf43: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x58bf47: mov byte ptr [ebp + 0x33], 1
  W8((uint32_t)(ebp+0x33u),0x1u);
  // 0x58bf4b: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x58bf4f: mov dword ptr [ebp + 0x20], edi
  W32((uint32_t)(ebp+0x20u),edi);
  // 0x58bf52: mov dword ptr [ebp + 0x28], 0x1300
  W32((uint32_t)(ebp+0x28u),0x1300u);
  // 0x58bf59: mov word ptr [ebp + 0xc], bx
  W16((uint32_t)(ebp+0xcu),(ebx&0xffffu));
  // 0x58bf5d: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x58bf61: mov word ptr [ebp + 0x14], bx
  W16((uint32_t)(ebp+0x14u),(ebx&0xffffu));
  // 0x58bf65: mov word ptr [ebp + 0x16], cx
  W16((uint32_t)(ebp+0x16u),(ecx&0xffffu));
  // 0x58bf69: mov word ptr [ebp + 0x18], ax
  W16((uint32_t)(ebp+0x18u),(eax&0xffffu));
  // 0x58bf6d: mov word ptr [ebp + 0x1a], cx
  W16((uint32_t)(ebp+0x1au),(ecx&0xffffu));
  // 0x58bf71: mov word ptr [ebp + 0x42], dx
  W16((uint32_t)(ebp+0x42u),(edx&0xffffu));
  // 0x58bf75: mov word ptr [ebp + 0x40], 3
  W16((uint32_t)(ebp+0x40u),0x3u);
  // 0x58bf7b: call 0x4dc770
  esp-=4; W32(esp,0x58bf80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58bf80: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58bf84: mov ecx, dword ptr [eax + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb18u)));
  // 0x58bf8a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58bf8d: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58bf90: jge 0x58c106
  if (((int32_t)fa>=(int32_t)fb)) goto L_0058c106;
  // 0x58bf96: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58bf98: lea edx, [eax + 0xac0]
  edx=(uint32_t)((uint32_t)(eax+0xac0u));
  // 0x58bf9e: mov edi, edi
  edi=(uint32_t)(edi);
L_0058bfa0:;
  // 0x58bfa0: cmp esi, dword ptr [edx]
  { uint32_t a=esi, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58bfa2: je 0x58bfaf
  if ((fa==fb)) goto L_0058bfaf;
  // 0x58bfa4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58bfa5: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58bfa8: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58bfab: jl 0x58bfa0
  if (((int32_t)fa<(int32_t)fb)) goto L_0058bfa0;
  // 0x58bfad: jmp 0x58bfb3
  goto L_0058bfb3;
L_0058bfaf:;
  // 0x58bfaf: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_0058bfb3:;
  // 0x58bfb3: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
L_0058bfb7:;
  // 0x58bfb7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bfb9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58bfbd: jne 0x58bfc3
  if ((fr!=0)) goto L_0058bfc3;
  // 0x58bfbf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58bfc1: jmp 0x58bfc6
  goto L_0058bfc6;
L_0058bfc3:;
  // 0x58bfc3: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0058bfc6:;
  // 0x58bfc6: je 0x58c0f8
  if (zf) goto L_0058c0f8;
  // 0x58bfcc: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58bfd0: lea edx, [edi + ecx]
  edx=(uint32_t)((uint32_t)(edi+ecx));
  // 0x58bfd3: mov eax, dword ptr [eax + edx*4 + 0xae4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u+0xae4u)));
  // 0x58bfda: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58bfdb: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x58bfe0: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x58bfe0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58bfe2: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58bfe6: lea ecx, [edi + edi*2]
  ecx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x58bfe9: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58bfec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58bfee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58bff0: lea ebx, [edx + edx*2 + 0xf]
  ebx=(uint32_t)((uint32_t)(edx+edx*2u+0xfu));
  // 0x58bff4: mov eax, 0x30
  eax=(uint32_t)(0x30u);
  // 0x58bff9: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58bffb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58bffc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58bffe: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c000: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58c003: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x58c005: lea eax, [esi + esi*8]
  eax=(uint32_t)((uint32_t)(esi+esi*8u));
  // 0x58c008: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c00b: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x58c00f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x58c011: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58c012: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c014: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x58c018: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c01a: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c01c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x58c020: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c023: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x58c027: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58c02b: lea ecx, [edi + eax*2]
  ecx=(uint32_t)((uint32_t)(edi+eax*2u));
  // 0x58c02e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c030: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x58c033: lea ebp, [eax + edx - 0x24]
  ebp=(uint32_t)((uint32_t)(eax+edx+0xffffffdcu));
  // 0x58c037: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58c03c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58c041: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x58c043: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58c045: call 0x4dc530
  esp-=4; W32(esp,0x58c04au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c04a: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x58c04d: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c050: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x58c053: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x58c056: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x58c058: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c05b: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x58c05e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58c062: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x58c064: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c069: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c06c: mov edx, 0xc0
  edx=(uint32_t)(0xc0u);
  // 0x58c071: mov word ptr [ebp + 0xe], dx
  W16((uint32_t)(ebp+0xeu),(edx&0xffffu));
  // 0x58c075: mov word ptr [ebp + 0x12], dx
  W16((uint32_t)(ebp+0x12u),(edx&0xffffu));
  // 0x58c079: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58c07c: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x58c07f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x58c083: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c085: mov dx, word ptr [ebp + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x58c089: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c08c: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x58c08f: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58c093: add ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x58c096: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58c099: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58c09c: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x58c0a0: mov word ptr [ebp + 0x14], ax
  W16((uint32_t)(ebp+0x14u),(eax&0xffffu));
  // 0x58c0a4: mov eax, 0x9c0
  eax=(uint32_t)(0x9c0u);
  // 0x58c0a9: mov byte ptr [ebp + 0x2f], 0x80
  W8((uint32_t)(ebp+0x2fu),0x80u);
  // 0x58c0ad: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x58c0b1: mov byte ptr [ebp + 0x31], 1
  W8((uint32_t)(ebp+0x31u),0x1u);
  // 0x58c0b5: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x58c0b9: mov byte ptr [ebp + 0x33], 1
  W8((uint32_t)(ebp+0x33u),0x1u);
  // 0x58c0bd: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x58c0c1: mov dword ptr [ebp + 0x24], ebx
  W32((uint32_t)(ebp+0x24u),ebx);
  // 0x58c0c4: mov word ptr [ebp + 0x10], cx
  W16((uint32_t)(ebp+0x10u),(ecx&0xffffu));
  // 0x58c0c8: mov word ptr [ebp + 0x16], ax
  W16((uint32_t)(ebp+0x16u),(eax&0xffffu));
  // 0x58c0cc: mov word ptr [ebp + 0x18], cx
  W16((uint32_t)(ebp+0x18u),(ecx&0xffffu));
  // 0x58c0d0: mov word ptr [ebp + 0x1a], ax
  W16((uint32_t)(ebp+0x1au),(eax&0xffffu));
  // 0x58c0d4: and edx, 0xfffffff7
  { uint32_t r=edx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c0d7: or edx, 0xa7
  { uint32_t r=edx|0xa7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c0dd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c0de: mov word ptr [ebp + 0x42], dx
  W16((uint32_t)(ebp+0x42u),(edx&0xffffu));
  // 0x58c0e2: mov word ptr [ebp + 0x40], 4
  W16((uint32_t)(ebp+0x40u),0x4u);
  // 0x58c0e8: call 0x4dc770
  esp-=4; W32(esp,0x58c0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c0ed: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58c0f1: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58c0f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058c0f8:;
  // 0x58c0f8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58c0f9: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c0fc: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x58c100: jl 0x58bfb7
  if (((int32_t)fa<(int32_t)fb)) goto L_0058bfb7;
L_0058c106:;
  // 0x58c106: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c107: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c108: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58c109: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0058c10a:;
  // 0x58c10a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c10d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058c110(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58c110: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c113: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c115: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c116: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58c118: je 0x58c27e
  if ((fr==0)) goto L_0058c27e;
  // 0x58c11e: mov eax, dword ptr [esi + ebx*4 + 0xaf4]
  eax=(uint32_t)(R32((uint32_t)(esi+ebx*4u+0xaf4u)));
  // 0x58c125: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c127: je 0x58c27e
  if ((fr==0)) goto L_0058c27e;
  // 0x58c12d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c12e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58c12f: mov edi, dword ptr [esi + 0xb1c]
  edi=(uint32_t)(R32((uint32_t)(esi+0xb1cu)));
  // 0x58c135: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c137: jne 0x58c17d
  if ((fa!=fb)) goto L_0058c17d;
  // 0x58c139: fld dword ptr [esi + 0xb28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb28u))));
  // 0x58c13f: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58c145: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58c147: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58c14a: jp 0x58c15a
  if (pf) goto L_0058c15a;
  // 0x58c14c: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x58c152: fsub dword ptr [esi + 0xb28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb28u))); y1=y1-v; }
  // 0x58c158: jmp 0x58c166
  goto L_0058c166;
L_0058c15a:;
  // 0x58c15a: fld dword ptr [esi + 0xb28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb28u))));
  // 0x58c160: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
L_0058c166:;
  // 0x58c166: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x58c16c: fadd dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1+v; }
  // 0x58c172: call 0x662c40
  esp-=4; W32(esp,0x58c177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c177: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x58c17b: jmp 0x58c185
  goto L_0058c185;
L_0058c17d:;
  // 0x58c17d: mov dword ptr [esp + 0x10], 0x80
  W32((uint32_t)(esp+0x10u),0x80u);
L_0058c185:;
  // 0x58c185: lea eax, [ebx + ebx*2 + 0xc]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u+0xcu));
  // 0x58c189: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c18c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c18e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x58c192: mov dword ptr [esp + 0xc], 0x30
  W32((uint32_t)(esp+0xcu),0x30u);
  // 0x58c19a: jne 0x58c1a4
  if ((fa!=fb)) goto L_0058c1a4;
  // 0x58c19c: mov dword ptr [esp + 0xc], 0x18
  W32((uint32_t)(esp+0xcu),0x18u);
L_0058c1a4:;
  // 0x58c1a4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x58c1a6: imul ecx, ecx, 0x44
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x58c1a9: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c1ac: lea ebp, [ecx + esi + 0x8a0]
  ebp=(uint32_t)((uint32_t)(ecx+esi+0x8a0u));
  // 0x58c1b3: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x58c1b7: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58c1bb: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c1be: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58c1c3: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58c1c8: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x58c1ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58c1cc: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x58c1d0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58c1d2: call 0x4dc530
  esp-=4; W32(esp,0x58c1d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c1d7: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x58c1db: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x58c1de: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c1e1: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x58c1e4: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x58c1e7: mov byte ptr [ebp + 0x2f], dl
  W8((uint32_t)(ebp+0x2fu),(edx&0xffu));
  // 0x58c1ea: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58c1ee: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58c1f1: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x58c1f3: mov byte ptr [ebp + 0x31], al
  W8((uint32_t)(ebp+0x31u),(eax&0xffu));
  // 0x58c1f6: mov byte ptr [ebp + 0x33], al
  W8((uint32_t)(ebp+0x33u),(eax&0xffu));
  // 0x58c1f9: mov word ptr [ebp + 0x10], dx
  W16((uint32_t)(ebp+0x10u),(edx&0xffffu));
  // 0x58c1fd: mov word ptr [ebp + 0x18], dx
  W16((uint32_t)(ebp+0x18u),(edx&0xffffu));
  // 0x58c201: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c203: mov dx, word ptr [ebp + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x58c207: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x58c20a: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c20d: lea ecx, [eax - 0x300]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffd00u));
  // 0x58c213: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x58c216: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x58c21a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c21d: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x58c220: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58c224: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x58c228: mov word ptr [ebp + 0x14], ax
  W16((uint32_t)(ebp+0x14u),(eax&0xffffu));
  // 0x58c22c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58c230: and edx, 0xfffffff7
  { uint32_t r=edx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c233: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58c236: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c239: or edx, 0xa7
  { uint32_t r=edx|0xa7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c23f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c240: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x58c244: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x58c248: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x58c24c: mov dword ptr [ebp + 0x20], 0
  W32((uint32_t)(ebp+0x20u),0x0u);
  // 0x58c253: mov dword ptr [ebp + 0x28], 0x1300
  W32((uint32_t)(ebp+0x28u),0x1300u);
  // 0x58c25a: mov word ptr [ebp + 0xe], cx
  W16((uint32_t)(ebp+0xeu),(ecx&0xffffu));
  // 0x58c25e: mov word ptr [ebp + 0x12], cx
  W16((uint32_t)(ebp+0x12u),(ecx&0xffffu));
  // 0x58c262: mov word ptr [ebp + 0x16], ax
  W16((uint32_t)(ebp+0x16u),(eax&0xffffu));
  // 0x58c266: mov word ptr [ebp + 0x1a], ax
  W16((uint32_t)(ebp+0x1au),(eax&0xffffu));
  // 0x58c26a: mov word ptr [ebp + 0x42], dx
  W16((uint32_t)(ebp+0x42u),(edx&0xffffu));
  // 0x58c26e: mov word ptr [ebp + 0x40], 5
  W16((uint32_t)(ebp+0x40u),0x5u);
  // 0x58c274: call 0x4dc770
  esp-=4; W32(esp,0x58c279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c279: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c27c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c27d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0058c27e:;
  // 0x58c27e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c27f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058c290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58c290: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58c291: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c292: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58c293: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58c297: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x58c299: call 0x58bdf0
  esp-=4; W32(esp,0x58c29eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058bdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c29e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58c2a0: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x58c2a3: call 0x4dc530
  esp-=4; W32(esp,0x58c2a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c2a8: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x58c2aa: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c2ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c2ae: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x58c2b1: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x58c2b4: mov word ptr [esi + 0xc], 2
  W16((uint32_t)(esi+0xcu),0x2u);
  // 0x58c2ba: call 0x4dc550
  esp-=4; W32(esp,0x58c2bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c2bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c2c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058c2c4:;
  // 0x58c2c4: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x58c2c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c2c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58c2c9: call 0x58be80
  esp-=4; W32(esp,0x58c2ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c2ce: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58c2d0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c2d3: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c2d6: jl 0x58c2c4
  if (((int32_t)fa<(int32_t)fb)) goto L_0058c2c4;
  // 0x58c2d8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c2da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0058c2e0:;
  // 0x58c2e0: lea ebx, [eax + 1]
  ebx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x58c2e3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x58c2e5: call 0x58c110
  esp-=4; W32(esp,0x58c2eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c2ea: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x58c2ec: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c2ef: jl 0x58c2e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0058c2e0;
  // 0x58c2f1: lea ecx, [edi + 0xaf8]
  ecx=(uint32_t)((uint32_t)(edi+0xaf8u));
  // 0x58c2f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c2f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c2f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c2fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58c2fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0058c300:;
  // 0x58c300: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c303: jne 0x58c30f
  if ((fa!=fb)) goto L_0058c30f;
  // 0x58c305: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c306: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58c309: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c30c: jl 0x58c300
  if (((int32_t)fa<(int32_t)fb)) goto L_0058c300;
  // 0x58c30e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058c30f:;
  // 0x58c30f: jmp 0x58bd00
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058bd00(c); return;
}

void F_0058c370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58c370: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c373: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c374: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c375: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58c377: mov eax, dword ptr [esi + 0xb14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58c37d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58c37f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c381: jne 0x58c3a8
  if ((fa!=fb)) goto L_0058c3a8;
  // 0x58c383: mov esi, dword ptr [esi + 0xb18]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c389: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58c38b: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58c38d: and esi, 0xfffffffd
  { uint32_t r=esi&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58c390: add esi, 0x46
  { uint32_t a=esi, b=0x46u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58c393: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c394: call 0x4ba500
  esp-=4; W32(esp,0x58c399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c399: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c39c: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c39e: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c3a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c3a1: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c3a3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58c3a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c3a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058c3a8:;
  // 0x58c3a8: call 0x4db370
  esp-=4; W32(esp,0x58c3adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c3ad: cmp dword ptr [esi + 0xb1c], ebp
  { uint32_t a=R32((uint32_t)(esi+0xb1cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c3b3: je 0x58c3d3
  if ((fa==fb)) goto L_0058c3d3;
  // 0x58c3b5: call 0x60d8e0
  esp-=4; W32(esp,0x58c3bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58c3ba: fadd dword ptr [esi + 0xb28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb28u))); y1=y1+v; }
  // 0x58c3c0: fst dword ptr [esi + 0xb28]
  W32((uint32_t)(esi+0xb28u), rt_u32f((float)y1));
  // 0x58c3c6: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58c3cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58c3ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58c3d1: jne 0x58c3d9
  if ((fr!=0)) goto L_0058c3d9;
L_0058c3d3:;
  // 0x58c3d3: mov dword ptr [esi + 0xb28], ebp
  W32((uint32_t)(esi+0xb28u),ebp);
L_0058c3d9:;
  // 0x58c3d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58c3da: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x58c3de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58c3df: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58c3e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58c3e4: call 0x4dccd0
  esp-=4; W32(esp,0x58c3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c3e9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x58c3ed: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x58c3f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58c3f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58c3f3: call 0x5d6720
  esp-=4; W32(esp,0x58c3f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c3f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58c3fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58c3fc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c3fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c3fe: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x58c401: call 0x5fe970
  esp-=4; W32(esp,0x58c406u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c406: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c409: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c40b: je 0x58c41b
  if ((fr==0)) goto L_0058c41b;
  // 0x58c40d: cmp dword ptr [esi + 0xb1c], ebp
  { uint32_t a=R32((uint32_t)(esi+0xb1cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c413: je 0x58c437
  if ((fa==fb)) goto L_0058c437;
  // 0x58c415: mov dword ptr [esi + 0xb1c], ebp
  W32((uint32_t)(esi+0xb1cu),ebp);
L_0058c41b:;
  // 0x58c41b: mov eax, dword ptr [esi + 0xb1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb1cu)));
  // 0x58c421: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c423: je 0x58c448
  if ((fa==fb)) goto L_0058c448;
  // 0x58c425: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x58c428: mov edx, dword ptr [ecx*8 + 0x70ef1c]
  edx=(uint32_t)(R32((uint32_t)(ecx*8u+0x70ef1cu)));
  // 0x58c42f: mov dword ptr [esi + 0xb20], edx
  W32((uint32_t)(esi+0xb20u),edx);
  // 0x58c435: jmp 0x58c495
  goto L_0058c495;
L_0058c437:;
  // 0x58c437: call 0x5faad0
  esp-=4; W32(esp,0x58c43cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c43c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c43d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c43e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58c443: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58c444: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c447: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058c448:;
  // 0x58c448: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c44a: jle 0x58c46e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0058c46e;
  // 0x58c44c: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c44f: jg 0x58c473
  if (((int32_t)fa>(int32_t)fb)) goto L_0058c473;
  // 0x58c451: mov eax, dword ptr [esi + edi*4 + 0xad0]
  eax=(uint32_t)(R32((uint32_t)(esi+edi*4u+0xad0u)));
  // 0x58c458: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c45a: je 0x58c46e
  if ((fa==fb)) goto L_0058c46e;
  // 0x58c45c: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x58c45f: mov ecx, dword ptr [eax*8 + 0x70ef1c]
  ecx=(uint32_t)(R32((uint32_t)(eax*8u+0x70ef1cu)));
  // 0x58c466: mov dword ptr [esi + 0xb20], ecx
  W32((uint32_t)(esi+0xb20u),ecx);
  // 0x58c46c: jmp 0x58c495
  goto L_0058c495;
L_0058c46e:;
  // 0x58c46e: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c471: jle 0x58c48f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0058c48f;
L_0058c473:;
  // 0x58c473: cmp dword ptr [esi + edi*4 + 0xae0], ebp
  { uint32_t a=R32((uint32_t)(esi+edi*4u+0xae0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c47a: je 0x58c48f
  if ((fa==fb)) goto L_0058c48f;
  // 0x58c47c: lea edx, [edi + edi*2 - 0x12]
  edx=(uint32_t)((uint32_t)(edi+edi*2u+0xffffffeeu));
  // 0x58c480: mov eax, dword ptr [edx*8 + 0x70ef34]
  eax=(uint32_t)(R32((uint32_t)(edx*8u+0x70ef34u)));
  // 0x58c487: mov dword ptr [esi + 0xb20], eax
  W32((uint32_t)(esi+0xb20u),eax);
  // 0x58c48d: jmp 0x58c495
  goto L_0058c495;
L_0058c48f:;
  // 0x58c48f: mov dword ptr [esi + 0xb20], ebp
  W32((uint32_t)(esi+0xb20u),ebp);
L_0058c495:;
  // 0x58c495: call 0x5faad0
  esp-=4; W32(esp,0x58c49au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c49a: mov eax, dword ptr [esi + 0xb20]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb20u)));
  // 0x58c4a0: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c4a2: je 0x58c4c7
  if ((fa==fb)) goto L_0058c4c7;
  // 0x58c4a4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c4a6: mov cx, ax
  ecx=(ecx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x58c4a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58c4aa: call 0x4968f0
  esp-=4; W32(esp,0x58c4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c4af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58c4b0: call 0x5fa400
  esp-=4; W32(esp,0x58c4b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c4b5: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x58c4b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c4ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58c4bb: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x58c4bf: call 0x5fda10
  esp-=4; W32(esp,0x58c4c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fda10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c4c4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058c4c7:;
  // 0x58c4c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58c4c9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58c4cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c4cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c4cd: call 0x5fe970
  esp-=4; W32(esp,0x58c4d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c4d2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c4d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c4d7: je 0x58c565
  if ((fr==0)) goto L_0058c565;
  // 0x58c4dd: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c4df: je 0x58c565
  if ((fa==fb)) goto L_0058c565;
  // 0x58c4e5: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c4e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58c4e9: jg 0x58c542
  if (((int32_t)fa>(int32_t)fb)) goto L_0058c542;
  // 0x58c4eb: mov eax, dword ptr [esi + 0xb1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb1cu)));
  // 0x58c4f1: mov ebx, dword ptr [esi + edi*4 + 0xad0]
  ebx=(uint32_t)(R32((uint32_t)(esi+edi*4u+0xad0u)));
  // 0x58c4f8: mov dword ptr [esi + edi*4 + 0xad0], eax
  W32((uint32_t)(esi+edi*4u+0xad0u),eax);
  // 0x58c4ff: cmp dword ptr [esi + 0xb1c], ebp
  { uint32_t a=R32((uint32_t)(esi+0xb1cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c505: je 0x58c52d
  if ((fa==fb)) goto L_0058c52d;
  // 0x58c507: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c508: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58c50d: push 0x89
  { uint32_t v=0x89u; esp-=4; W32(esp,v); }
  // 0x58c512: call 0x46cd50
  esp-=4; W32(esp,0x58c517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c517: mov ecx, dword ptr [esi + 0xb1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb1cu)));
  // 0x58c51d: mov dword ptr [esi + ecx*4 + 0xaf4], ebp
  W32((uint32_t)(esi+ecx*4u+0xaf4u),ebp);
  // 0x58c524: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c527: mov dword ptr [esi + 0xb1c], ebp
  W32((uint32_t)(esi+0xb1cu),ebp);
L_0058c52d:;
  // 0x58c52d: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c52f: je 0x58c564
  if ((fa==fb)) goto L_0058c564;
  // 0x58c531: mov dword ptr [esi + ebx*4 + 0xaf4], ebx
  W32((uint32_t)(esi+ebx*4u+0xaf4u),ebx);
  // 0x58c538: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58c539: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c53a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c53b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c53d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58c53e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c541: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058c542:;
  // 0x58c542: cmp dword ptr [esi + edi*4 + 0xae0], ebp
  { uint32_t a=R32((uint32_t)(esi+edi*4u+0xae0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c549: je 0x58c564
  if ((fa==fb)) goto L_0058c564;
  // 0x58c54b: mov ebx, dword ptr [esi + 0xb1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xb1cu)));
  // 0x58c551: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c553: lea eax, [edi - 5]
  eax=(uint32_t)((uint32_t)(edi+0xfffffffbu));
  // 0x58c556: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c558: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x58c55b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c55c: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c55e: mov dword ptr [esi + 0xb1c], edx
  W32((uint32_t)(esi+0xb1cu),edx);
L_0058c564:;
  // 0x58c564: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0058c565:;
  // 0x58c565: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c566: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58c567: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c569: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58c56a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c56d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058c570(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58c570: push 0xb2c
  { uint32_t v=0xb2cu; esp-=4; W32(esp,v); }
  // 0x58c575: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c576: call 0x60bb20
  esp-=4; W32(esp,0x58c57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c57b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c57e: call 0x60c3e0
  esp-=4; W32(esp,0x58c583u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c583: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x58c586: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c589: mov dword ptr [esi + 0xb18], eax
  W32((uint32_t)(esi+0xb18u),eax);
  // 0x58c58f: ja 0x58c5d7
  if ((fa>fb)) goto L_0058c5d7;
  // 0x58c591: jmp dword ptr [eax*4 + 0x58c91c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58c91cu)); switch (t) { case 0x58c598u: goto L_0058c598; case 0x58c5a4u: goto L_0058c5a4; case 0x58c5bcu: goto L_0058c5bc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058c598:;
  // 0x58c598: mov eax, dword ptr [0x715d110]
  eax=(uint32_t)(R32((uint32_t)(0x715d110u)));
  // 0x58c59d: or eax, 0x4000000
  { uint32_t r=eax|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c5a2: jmp 0x58c5d2
  goto L_0058c5d2;
L_0058c5a4:;
  // 0x58c5a4: mov eax, dword ptr [0x715d110]
  eax=(uint32_t)(R32((uint32_t)(0x715d110u)));
  // 0x58c5a9: test eax, 0x8000000
  { uint32_t r=eax&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c5ae: je 0x58c5d7
  if ((fr==0)) goto L_0058c5d7;
  // 0x58c5b0: and eax, 0xf7ffffff
  { uint32_t r=eax&0xf7ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c5b5: or eax, 0x10000000
  { uint32_t r=eax|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c5ba: jmp 0x58c5d2
  goto L_0058c5d2;
L_0058c5bc:;
  // 0x58c5bc: mov eax, dword ptr [0x715d110]
  eax=(uint32_t)(R32((uint32_t)(0x715d110u)));
  // 0x58c5c1: test eax, 0x20000000
  { uint32_t r=eax&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c5c6: je 0x58c5d7
  if ((fr==0)) goto L_0058c5d7;
  // 0x58c5c8: and eax, 0xdfffffff
  { uint32_t r=eax&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c5cd: or eax, 0x40000000
  { uint32_t r=eax|0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058c5d2:;
  // 0x58c5d2: mov dword ptr [0x715d110], eax
  W32((uint32_t)(0x715d110u),eax);
L_0058c5d7:;
  // 0x58c5d7: mov eax, dword ptr [0x715d2e8]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58c5dc: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c5df: mov dword ptr [esi + 0xaf4], eax
  W32((uint32_t)(esi+0xaf4u),eax);
  // 0x58c5e5: mov ecx, dword ptr [0x715d2e8]
  ecx=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58c5eb: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58c5ee: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c5f1: mov dword ptr [esi + 0xaf0], ecx
  W32((uint32_t)(esi+0xaf0u),ecx);
  // 0x58c5f7: mov edx, dword ptr [0x715d2e8]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58c5fd: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58c600: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c603: mov dword ptr [esi + 0xaec], edx
  W32((uint32_t)(esi+0xaecu),edx);
  // 0x58c609: mov eax, dword ptr [0x715d2e8]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58c60e: shr eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c611: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c614: mov dword ptr [esi + 0xae8], eax
  W32((uint32_t)(esi+0xae8u),eax);
  // 0x58c61a: mov ecx, dword ptr [0x715d2e4]
  ecx=(uint32_t)(R32((uint32_t)(0x715d2e4u)));
  // 0x58c620: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c623: mov dword ptr [esi + 0xad0], ecx
  W32((uint32_t)(esi+0xad0u),ecx);
  // 0x58c629: mov edx, dword ptr [0x715d2e0]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58c62f: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c632: mov dword ptr [esi + 0xae4], edx
  W32((uint32_t)(esi+0xae4u),edx);
  // 0x58c638: mov eax, dword ptr [0x715d2e4]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e4u)));
  // 0x58c63d: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c640: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c643: mov dword ptr [esi + 0xacc], eax
  W32((uint32_t)(esi+0xaccu),eax);
  // 0x58c649: mov ecx, dword ptr [0x715d2e0]
  ecx=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58c64f: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58c652: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c655: mov dword ptr [esi + 0xae0], ecx
  W32((uint32_t)(esi+0xae0u),ecx);
  // 0x58c65b: mov edx, dword ptr [0x715d2e4]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e4u)));
  // 0x58c661: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58c664: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c667: mov dword ptr [esi + 0xac8], edx
  W32((uint32_t)(esi+0xac8u),edx);
  // 0x58c66d: mov eax, dword ptr [0x715d2e0]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58c672: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58c675: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c678: mov dword ptr [esi + 0xadc], eax
  W32((uint32_t)(esi+0xadcu),eax);
  // 0x58c67e: mov ecx, dword ptr [0x715d2e4]
  ecx=(uint32_t)(R32((uint32_t)(0x715d2e4u)));
  // 0x58c684: shr ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58c687: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c68a: mov dword ptr [esi + 0xac4], ecx
  W32((uint32_t)(esi+0xac4u),ecx);
  // 0x58c690: mov edx, dword ptr [0x715d2e0]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58c696: shr edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58c699: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c69c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c69e: mov dword ptr [esi + 0xad8], edx
  W32((uint32_t)(esi+0xad8u),edx);
  // 0x58c6a4: mov al, byte ptr [0x715d2e6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d2e6u)))&0xffu);
  // 0x58c6a9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c6ab: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58c6ae: mov dword ptr [esi + 0xac0], eax
  W32((uint32_t)(esi+0xac0u),eax);
  // 0x58c6b4: mov cl, byte ptr [0x715d2e2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d2e2u)))&0xffu);
  // 0x58c6ba: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c6bd: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x58c6bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c6c1: mov dword ptr [esi + 0xad4], ecx
  W32((uint32_t)(esi+0xad4u),ecx);
  // 0x58c6c7: je 0x58c6e3
  if ((fr==0)) goto L_0058c6e3;
  // 0x58c6c9: mov ecx, dword ptr [esi + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c6cf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c6d1: jne 0x58c6dd
  if ((fr!=0)) goto L_0058c6dd;
  // 0x58c6d3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c6d6: je 0x58c6dd
  if ((fa==fb)) goto L_0058c6dd;
  // 0x58c6d8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c6db: jne 0x58c6e3
  if ((fa!=fb)) goto L_0058c6e3;
L_0058c6dd:;
  // 0x58c6dd: inc dword ptr [esi + 0xb10]
  { uint32_t r=(R32((uint32_t)(esi+0xb10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xb10u),r); }
L_0058c6e3:;
  // 0x58c6e3: mov eax, dword ptr [esi + 0xad8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xad8u)));
  // 0x58c6e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c6eb: je 0x58c707
  if ((fr==0)) goto L_0058c707;
  // 0x58c6ed: mov ecx, dword ptr [esi + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c6f3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c6f5: jne 0x58c701
  if ((fr!=0)) goto L_0058c701;
  // 0x58c6f7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c6fa: je 0x58c701
  if ((fa==fb)) goto L_0058c701;
  // 0x58c6fc: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c6ff: jne 0x58c707
  if ((fa!=fb)) goto L_0058c707;
L_0058c701:;
  // 0x58c701: inc dword ptr [esi + 0xb10]
  { uint32_t r=(R32((uint32_t)(esi+0xb10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xb10u),r); }
L_0058c707:;
  // 0x58c707: mov eax, dword ptr [esi + 0xadc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xadcu)));
  // 0x58c70d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c70f: je 0x58c72b
  if ((fr==0)) goto L_0058c72b;
  // 0x58c711: mov ecx, dword ptr [esi + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c717: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c719: jne 0x58c725
  if ((fr!=0)) goto L_0058c725;
  // 0x58c71b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c71e: je 0x58c725
  if ((fa==fb)) goto L_0058c725;
  // 0x58c720: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c723: jne 0x58c72b
  if ((fa!=fb)) goto L_0058c72b;
L_0058c725:;
  // 0x58c725: inc dword ptr [esi + 0xb10]
  { uint32_t r=(R32((uint32_t)(esi+0xb10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xb10u),r); }
L_0058c72b:;
  // 0x58c72b: mov eax, dword ptr [esi + 0xae0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xae0u)));
  // 0x58c731: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c733: je 0x58c74f
  if ((fr==0)) goto L_0058c74f;
  // 0x58c735: mov ecx, dword ptr [esi + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c73b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c73d: jne 0x58c749
  if ((fr!=0)) goto L_0058c749;
  // 0x58c73f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c742: je 0x58c749
  if ((fa==fb)) goto L_0058c749;
  // 0x58c744: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c747: jne 0x58c74f
  if ((fa!=fb)) goto L_0058c74f;
L_0058c749:;
  // 0x58c749: inc dword ptr [esi + 0xb10]
  { uint32_t r=(R32((uint32_t)(esi+0xb10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xb10u),r); }
L_0058c74f:;
  // 0x58c74f: mov eax, dword ptr [esi + 0xae4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xae4u)));
  // 0x58c755: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c757: je 0x58c773
  if ((fr==0)) goto L_0058c773;
  // 0x58c759: mov ecx, dword ptr [esi + 0xb18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c75f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c761: jne 0x58c76d
  if ((fr!=0)) goto L_0058c76d;
  // 0x58c763: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c766: je 0x58c76d
  if ((fa==fb)) goto L_0058c76d;
  // 0x58c768: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c76b: jne 0x58c773
  if ((fa!=fb)) goto L_0058c773;
L_0058c76d:;
  // 0x58c76d: inc dword ptr [esi + 0xb10]
  { uint32_t r=(R32((uint32_t)(esi+0xb10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xb10u),r); }
L_0058c773:;
  // 0x58c773: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58c777: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c779: jne 0x58c791
  if ((fr!=0)) goto L_0058c791;
  // 0x58c77b: mov eax, dword ptr [esi + 0xb10]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb10u)));
  // 0x58c781: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c783: jne 0x58c791
  if ((fr!=0)) goto L_0058c791;
  // 0x58c785: mov dword ptr [esi + 0xb14], 0
  W32((uint32_t)(esi+0xb14u),0x0u);
  // 0x58c78f: jmp 0x58c7d1
  goto L_0058c7d1;
L_0058c791:;
  // 0x58c791: mov eax, dword ptr [esi + 0xb18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c797: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c799: mov dword ptr [esi + 0xb14], 3
  W32((uint32_t)(esi+0xb14u),0x3u);
  // 0x58c7a3: jne 0x58c7b0
  if ((fr!=0)) goto L_0058c7b0;
  // 0x58c7a5: cmp dword ptr [esi + 0xb10], 2
  { uint32_t a=R32((uint32_t)(esi+0xb10u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c7ac: je 0x58c7bb
  if ((fa==fb)) goto L_0058c7bb;
  // 0x58c7ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_0058c7b0:;
  // 0x58c7b0: jl 0x58c7c7
  if ((sf!=of)) goto L_0058c7c7;
  // 0x58c7b2: cmp dword ptr [esi + 0xb10], 5
  { uint32_t a=R32((uint32_t)(esi+0xb10u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c7b9: jne 0x58c7c7
  if ((fa!=fb)) goto L_0058c7c7;
L_0058c7bb:;
  // 0x58c7bb: mov dword ptr [esi + 0xb20], 0x45
  W32((uint32_t)(esi+0xb20u),0x45u);
  // 0x58c7c5: jmp 0x58c7d1
  goto L_0058c7d1;
L_0058c7c7:;
  // 0x58c7c7: mov dword ptr [esi + 0xb20], 0x44
  W32((uint32_t)(esi+0xb20u),0x44u);
L_0058c7d1:;
  // 0x58c7d1: mov eax, dword ptr [esi + 0xb14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58c7d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c7d9: je 0x58c918
  if ((fr==0)) goto L_0058c918;
  // 0x58c7df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58c7e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58c7e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58c7e2: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x58c7e7: mov edi, 0x70ef20
  edi=(uint32_t)(0x70ef20u);
  // 0x58c7ec: lea eax, [esi + 0xaf8]
  eax=(uint32_t)((uint32_t)(esi+0xaf8u));
  // 0x58c7f2: mov edx, 5
  edx=(uint32_t)(0x5u);
L_0058c7f7:;
  // 0x58c7f7: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x58c7f9: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x58c7fb: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58c7fe: mov ebx, dword ptr [ebx*4 + 0x712ca80]
  ebx=(uint32_t)(R32((uint32_t)(ebx*4u+0x712ca80u)));
  // 0x58c805: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c808: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58c80a: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58c80d: je 0x58c825
  if ((fr==0)) goto L_0058c825;
  // 0x58c80f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58c813: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c815: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x58c817: je 0x58c82b
  if ((fr==0)) goto L_0058c82b;
  // 0x58c819: cmp dword ptr [edi], ecx
  { uint32_t a=R32((uint32_t)(edi)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c81b: jne 0x58c82b
  if ((fa!=fb)) goto L_0058c82b;
  // 0x58c81d: mov dword ptr [esi + 0xb1c], ebp
  W32((uint32_t)(esi+0xb1cu),ebp);
  // 0x58c823: jmp 0x58c82b
  goto L_0058c82b;
L_0058c825:;
  // 0x58c825: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_0058c82b:;
  // 0x58c82b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58c82e: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x58c831: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58c832: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58c833: jne 0x58c7f7
  if (!zf) goto L_0058c7f7;
  // 0x58c835: call 0x4dd270
  esp-=4; W32(esp,0x58c83au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c83a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x58c83c: call 0x4dcd90
  esp-=4; W32(esp,0x58c841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dcd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c841: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c844: call 0x5d65c0
  esp-=4; W32(esp,0x58c849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d65c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c849: mov ebp, 0x97
  ebp=(uint32_t)(0x97u);
  // 0x58c84e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58c850: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x58c854: lea ebx, [esi + 0xad4]
  ebx=(uint32_t)((uint32_t)(esi+0xad4u));
  // 0x58c85a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0058c860:;
  // 0x58c860: mov eax, dword ptr [esi + 0xb18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c866: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c868: jne 0x58c87b
  if ((fr!=0)) goto L_0058c87b;
  // 0x58c86a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x58c86c: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c86f: je 0x58c89e
  if ((fa==fb)) goto L_0058c89e;
  // 0x58c871: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c874: je 0x58c89e
  if ((fa==fb)) goto L_0058c89e;
  // 0x58c876: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c879: je 0x58c89e
  if ((fa==fb)) goto L_0058c89e;
L_0058c87b:;
  // 0x58c87b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x58c87f: push 0x438c0000
  { uint32_t v=0x438c0000u; esp-=4; W32(esp,v); }
  // 0x58c884: push 0x42280000
  { uint32_t v=0x42280000u; esp-=4; W32(esp,v); }
  // 0x58c889: push 0x42f00000
  { uint32_t v=0x42f00000u; esp-=4; W32(esp,v); }
  // 0x58c88e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58c88f: lea edx, [edi + 1]
  edx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x58c892: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x58c895: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58c896: call 0x5d65e0
  esp-=4; W32(esp,0x58c89bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d65e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c89b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058c89e:;
  // 0x58c89e: add ebp, 0x2a
  { uint32_t a=ebp, b=0x2au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x58c8a1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58c8a2: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x58c8a5: cmp ebp, 0x169
  { uint32_t a=ebp, b=0x169u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c8ab: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x58c8af: jl 0x58c860
  if (((int32_t)fa<(int32_t)fb)) goto L_0058c860;
  // 0x58c8b1: mov edi, 0x178
  edi=(uint32_t)(0x178u);
  // 0x58c8b6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x58c8b8: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x58c8bc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0058c8c0:;
  // 0x58c8c0: mov eax, dword ptr [esi + 0xb18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb18u)));
  // 0x58c8c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c8c8: jne 0x58c8e2
  if ((fr!=0)) goto L_0058c8e2;
  // 0x58c8ca: cmp edi, 0x190
  { uint32_t a=edi, b=0x190u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c8d0: je 0x58c905
  if ((fa==fb)) goto L_0058c905;
  // 0x58c8d2: cmp edi, 0x1c0
  { uint32_t a=edi, b=0x1c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c8d8: je 0x58c905
  if ((fa==fb)) goto L_0058c905;
  // 0x58c8da: cmp edi, 0x1d8
  { uint32_t a=edi, b=0x1d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c8e0: je 0x58c905
  if ((fa==fb)) goto L_0058c905;
L_0058c8e2:;
  // 0x58c8e2: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x58c8e6: push 0x42f00000
  { uint32_t v=0x42f00000u; esp-=4; W32(esp,v); }
  // 0x58c8eb: push 0x41c00000
  { uint32_t v=0x41c00000u; esp-=4; W32(esp,v); }
  // 0x58c8f0: push 0x438c0000
  { uint32_t v=0x438c0000u; esp-=4; W32(esp,v); }
  // 0x58c8f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58c8f6: lea eax, [ebx + 6]
  eax=(uint32_t)((uint32_t)(ebx+0x6u));
  // 0x58c8f9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x58c8fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58c8fd: call 0x5d65e0
  esp-=4; W32(esp,0x58c902u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d65e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58c902: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058c905:;
  // 0x58c905: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x58c908: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x58c909: cmp edi, 0x1f0
  { uint32_t a=edi, b=0x1f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c90f: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x58c913: jl 0x58c8c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0058c8c0;
  // 0x58c915: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58c916: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58c917: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0058c918:;
  // 0x58c918: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058c930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58c930: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58c931: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58c932: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x58c934: call 0x5f60e0
  esp-=4; W32(esp,0x58c939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c939: mov cl, byte ptr [0x715d070]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d070u)))&0xffu);
  // 0x58c93f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58c941: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x58c946: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c949: test al, cl
  { uint32_t r=(eax&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58c94b: jne 0x58c96f
  if ((fr!=0)) goto L_0058c96f;
  // 0x58c94d: mov ecx, dword ptr [0x715d070]
  ecx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58c953: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58c955: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58c959: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58c95a: mov dword ptr [0x715d070], ecx
  W32((uint32_t)(0x715d070u),ecx);
  // 0x58c960: call 0x58c570
  esp-=4; W32(esp,0x58c965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c965: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58c967: call 0x496240
  esp-=4; W32(esp,0x58c96cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c96c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058c96f:;
  // 0x58c96f: mov eax, dword ptr [esi + 0xb0c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb0cu)));
  // 0x58c975: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58c978: ja 0x58cb26
  if ((fa>fb)) goto L_0058cb26;
  // 0x58c97e: jmp dword ptr [eax*4 + 0x58cd74]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58cd74u)); switch (t) { case 0x58c985u: goto L_0058c985; case 0x58c9dau: goto L_0058c9da; case 0x58ca1eu: goto L_0058ca1e; case 0x58ca55u: goto L_0058ca55; case 0x58ca97u: goto L_0058ca97; case 0x58cad0u: goto L_0058cad0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058c985:;
  // 0x58c985: call 0x4ba4c0
  esp-=4; W32(esp,0x58c98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c98a: call 0x4ba4e0
  esp-=4; W32(esp,0x58c98fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c98f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58c991: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x58c993: call 0x4dc560
  esp-=4; W32(esp,0x58c998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c998: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58c99a: push 0x43
  { uint32_t v=0x43u; esp-=4; W32(esp,v); }
  // 0x58c99c: call 0x4dc560
  esp-=4; W32(esp,0x58c9a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c9a1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58c9a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58c9a5: call 0x5ff1c0
  esp-=4; W32(esp,0x58c9aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c9aa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c9ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c9af: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x58c9b7: jne 0x58c9c1
  if ((fr!=0)) goto L_0058c9c1;
  // 0x58c9b9: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0058c9c1:;
  // 0x58c9c1: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58c9c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58c9c6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58c9c8: call 0x4644d0
  esp-=4; W32(esp,0x58c9cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c9cd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c9d0: mov dword ptr [esi + 0xb0c], 1
  W32((uint32_t)(esi+0xb0cu),0x1u);
L_0058c9da:;
  // 0x58c9da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58c9dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58c9de: call 0x5ff1c0
  esp-=4; W32(esp,0x58c9e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c9e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c9e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c9e8: je 0x58cb21
  if ((fr==0)) goto L_0058cb21;
  // 0x58c9ee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58c9f0: call 0x464480
  esp-=4; W32(esp,0x58c9f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58c9f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58c9f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58c9fa: je 0x58cb21
  if ((fr==0)) goto L_0058cb21;
  // 0x58ca00: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58ca05: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58ca07: call 0x4644d0
  esp-=4; W32(esp,0x58ca0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ca0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ca0f: mov dword ptr [esi + 0xb0c], 2
  W32((uint32_t)(esi+0xb0cu),0x2u);
  // 0x58ca19: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ca1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ca1c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58ca1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ca1e:;
  // 0x58ca1e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ca20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ca21: push 0x58c290
  { uint32_t v=0x58c290u; esp-=4; W32(esp,v); }
  // 0x58ca26: call 0x4de180
  esp-=4; W32(esp,0x58ca2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ca2b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58ca2d: call 0x464480
  esp-=4; W32(esp,0x58ca32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ca32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ca35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ca37: je 0x58cb21
  if ((fr==0)) goto L_0058cb21;
  // 0x58ca3d: mov edx, dword ptr [esi + 0xb14]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58ca43: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58ca45: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58ca47: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58ca4a: mov dword ptr [esi + 0xb0c], edx
  W32((uint32_t)(esi+0xb0cu),edx);
  // 0x58ca50: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ca52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ca53: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58ca54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ca55:;
  // 0x58ca55: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ca57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ca58: push 0x58c290
  { uint32_t v=0x58c290u; esp-=4; W32(esp,v); }
  // 0x58ca5d: call 0x4de180
  esp-=4; W32(esp,0x58ca62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ca62: mov eax, dword ptr [esi + 0xb20]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb20u)));
  // 0x58ca68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58ca69: call 0x4ba500
  esp-=4; W32(esp,0x58ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ca6e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ca71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ca73: je 0x58cb21
  if ((fr==0)) goto L_0058cb21;
  // 0x58ca79: call 0x4ba600
  esp-=4; W32(esp,0x58ca7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ca7e: mov dword ptr [esi + 0xb20], 0
  W32((uint32_t)(esi+0xb20u),0x0u);
  // 0x58ca88: mov dword ptr [esi + 0xb0c], 4
  W32((uint32_t)(esi+0xb0cu),0x4u);
  // 0x58ca92: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ca94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ca95: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58ca96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ca97:;
  // 0x58ca97: mov eax, dword ptr [esi + 0xb14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58ca9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ca9f: je 0x58caa6
  if ((fr==0)) goto L_0058caa6;
  // 0x58caa1: call 0x4dd2f0
  esp-=4; W32(esp,0x58caa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0058caa6:;
  // 0x58caa6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58caa8: call 0x58c370
  esp-=4; W32(esp,0x58caadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58caad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58caaf: je 0x58cabb
  if ((fr==0)) goto L_0058cabb;
  // 0x58cab1: mov dword ptr [esi + 0xb0c], 5
  W32((uint32_t)(esi+0xb0cu),0x5u);
L_0058cabb:;
  // 0x58cabb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58cabd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58cabe: push 0x58c290
  { uint32_t v=0x58c290u; esp-=4; W32(esp,v); }
  // 0x58cac3: call 0x4de180
  esp-=4; W32(esp,0x58cac8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cac8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cacb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cacd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58cace: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58cacf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058cad0:;
  // 0x58cad0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58cad2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58cad3: push 0x58c290
  { uint32_t v=0x58c290u; esp-=4; W32(esp,v); }
  // 0x58cad8: call 0x4de180
  esp-=4; W32(esp,0x58caddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cadd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58cadf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58cae1: call 0x5ff1c0
  esp-=4; W32(esp,0x58cae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cae6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cae9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58caeb: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x58caf3: jne 0x58cafd
  if ((fr!=0)) goto L_0058cafd;
  // 0x58caf5: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0058cafd:;
  // 0x58cafd: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58cb01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58cb02: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58cb04: call 0x4644d0
  esp-=4; W32(esp,0x58cb09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cb09: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58cb0b: call 0x464480
  esp-=4; W32(esp,0x58cb10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cb10: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cb13: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cb15: je 0x58cb21
  if ((fr==0)) goto L_0058cb21;
  // 0x58cb17: mov dword ptr [esi + 0xb0c], 6
  W32((uint32_t)(esi+0xb0cu),0x6u);
L_0058cb21:;
  // 0x58cb21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cb23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58cb24: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58cb25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058cb26:;
  // 0x58cb26: mov eax, dword ptr [0x715d2e0]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58cb2b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cb2e: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cb33: add eax, dword ptr [esi + 0xad4]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xad4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cb39: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cb3e: mov ecx, dword ptr [esi + 0xb14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58cb44: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cb46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58cb47: je 0x58cb96
  if ((fr==0)) goto L_0058cb96;
  // 0x58cb49: mov ecx, dword ptr [esi + 0xaf8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xaf8u)));
  // 0x58cb4f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cb51: mov ecx, dword ptr [0x70ef20]
  ecx=(uint32_t)(R32((uint32_t)(0x70ef20u)));
  // 0x58cb57: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x58cb5c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58cb5e: je 0x58cb7a
  if ((fr==0)) goto L_0058cb7a;
  // 0x58cb60: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cb63: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cb66: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cb68: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58cb6f: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58cb76: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cb78: jmp 0x58cb94
  goto L_0058cb94;
L_0058cb7a:;
  // 0x58cb7a: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cb7d: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cb7f: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cb82: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58cb89: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58cb90: not edi
  edi=(uint32_t)(~edi);
  // 0x58cb92: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058cb94:;
  // 0x58cb94: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_0058cb96:;
  // 0x58cb96: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cb99: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cb9e: add eax, dword ptr [esi + 0xad8]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xad8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cba4: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cba9: mov ecx, dword ptr [esi + 0xb14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58cbaf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cbb1: je 0x58cc00
  if ((fr==0)) goto L_0058cc00;
  // 0x58cbb3: mov ecx, dword ptr [esi + 0xafc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xafcu)));
  // 0x58cbb9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cbbb: mov ecx, dword ptr [0x70ef38]
  ecx=(uint32_t)(R32((uint32_t)(0x70ef38u)));
  // 0x58cbc1: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x58cbc6: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58cbc8: je 0x58cbe4
  if ((fr==0)) goto L_0058cbe4;
  // 0x58cbca: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cbcd: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cbd0: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cbd2: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58cbd9: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58cbe0: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cbe2: jmp 0x58cbfe
  goto L_0058cbfe;
L_0058cbe4:;
  // 0x58cbe4: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cbe7: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cbe9: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cbec: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58cbf3: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58cbfa: not edi
  edi=(uint32_t)(~edi);
  // 0x58cbfc: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058cbfe:;
  // 0x58cbfe: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_0058cc00:;
  // 0x58cc00: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cc03: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cc08: add eax, dword ptr [esi + 0xadc]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xadcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cc0e: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cc13: mov ecx, dword ptr [esi + 0xb14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58cc19: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cc1b: je 0x58cc6a
  if ((fr==0)) goto L_0058cc6a;
  // 0x58cc1d: mov ecx, dword ptr [esi + 0xb00]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb00u)));
  // 0x58cc23: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cc25: mov ecx, dword ptr [0x70ef50]
  ecx=(uint32_t)(R32((uint32_t)(0x70ef50u)));
  // 0x58cc2b: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x58cc30: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58cc32: je 0x58cc4e
  if ((fr==0)) goto L_0058cc4e;
  // 0x58cc34: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cc37: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cc3a: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cc3c: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58cc43: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58cc4a: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cc4c: jmp 0x58cc68
  goto L_0058cc68;
L_0058cc4e:;
  // 0x58cc4e: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cc51: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cc53: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cc56: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58cc5d: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58cc64: not edi
  edi=(uint32_t)(~edi);
  // 0x58cc66: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058cc68:;
  // 0x58cc68: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_0058cc6a:;
  // 0x58cc6a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cc6d: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cc72: add eax, dword ptr [esi + 0xae0]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xae0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cc78: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cc7d: mov ecx, dword ptr [esi + 0xb14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58cc83: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cc85: je 0x58ccd4
  if ((fr==0)) goto L_0058ccd4;
  // 0x58cc87: mov ecx, dword ptr [esi + 0xb04]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb04u)));
  // 0x58cc8d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cc8f: mov ecx, dword ptr [0x70ef68]
  ecx=(uint32_t)(R32((uint32_t)(0x70ef68u)));
  // 0x58cc95: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x58cc9a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58cc9c: je 0x58ccb8
  if ((fr==0)) goto L_0058ccb8;
  // 0x58cc9e: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cca1: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cca4: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58cca6: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58ccad: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58ccb4: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58ccb6: jmp 0x58ccd2
  goto L_0058ccd2;
L_0058ccb8:;
  // 0x58ccb8: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58ccbb: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x58ccbd: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58ccc0: mov ecx, dword ptr [edx*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x58ccc7: lea edx, [edx*4 + 0x712ca80]
  edx=(uint32_t)((uint32_t)(edx*4u+0x712ca80u));
  // 0x58ccce: not edi
  edi=(uint32_t)(~edi);
  // 0x58ccd0: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058ccd2:;
  // 0x58ccd2: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_0058ccd4:;
  // 0x58ccd4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58ccd7: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58ccdc: add eax, dword ptr [esi + 0xae4]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xae4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cce2: mov dword ptr [0x715d2e0], eax
  W32((uint32_t)(0x715d2e0u),eax);
  // 0x58cce7: mov eax, dword ptr [esi + 0xb14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x58cced: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ccef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58ccf0: je 0x58cd3f
  if ((fr==0)) goto L_0058cd3f;
  // 0x58ccf2: mov eax, dword ptr [esi + 0xb08]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb08u)));
  // 0x58ccf8: mov ecx, dword ptr [0x70ef80]
  ecx=(uint32_t)(R32((uint32_t)(0x70ef80u)));
  // 0x58ccfe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58cd00: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x58cd05: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x58cd07: je 0x58cd23
  if ((fr==0)) goto L_0058cd23;
  // 0x58cd09: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cd0c: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cd0f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cd11: mov ecx, dword ptr [eax*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x58cd18: lea eax, [eax*4 + 0x712ca80]
  eax=(uint32_t)((uint32_t)(eax*4u+0x712ca80u));
  // 0x58cd1f: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cd21: jmp 0x58cd3d
  goto L_0058cd3d;
L_0058cd23:;
  // 0x58cd23: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58cd26: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cd28: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cd2b: mov ecx, dword ptr [eax*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x58cd32: lea eax, [eax*4 + 0x712ca80]
  eax=(uint32_t)((uint32_t)(eax*4u+0x712ca80u));
  // 0x58cd39: not edx
  edx=(uint32_t)(~edx);
  // 0x58cd3b: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058cd3d:;
  // 0x58cd3d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0058cd3f:;
  // 0x58cd3f: call 0x4ba4f0
  esp-=4; W32(esp,0x58cd44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cd44: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58cd49: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58cd4b: call 0x4644d0
  esp-=4; W32(esp,0x58cd50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cd50: mov edx, dword ptr [0x715d070]
  edx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58cd56: and edx, 0xffffffef
  { uint32_t r=edx&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58cd59: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58cd5b: mov dword ptr [0x715d070], edx
  W32((uint32_t)(0x715d070u),edx);
  // 0x58cd61: call 0x496240
  esp-=4; W32(esp,0x58cd66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cd66: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cd69: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58cd6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58cd6f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58cd70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cd90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cd90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58cd92: call 0x58c930
  esp-=4; W32(esp,0x58cd97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cd97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cd9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cda0: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x58cda2: call 0x58c930
  esp-=4; W32(esp,0x58cda7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cda7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cdaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cdb0: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x58cdb2: call 0x58c930
  esp-=4; W32(esp,0x58cdb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cdb7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cdba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cdc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cdc0: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x58cdc2: call 0x58c930
  esp-=4; W32(esp,0x58cdc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cdc7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cdca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cdd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cdd0: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x58cdd2: call 0x58c930
  esp-=4; W32(esp,0x58cdd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cdd7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cdda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cde0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cde0: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x58cde2: call 0x58c930
  esp-=4; W32(esp,0x58cde7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058c930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cde7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cdea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058cdf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cdf0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58cdf1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58cdf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58cdf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58cdf4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58cdf6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58cdf8: lea ebx, [esi + 0x20]
  ebx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x58cdfb: call 0x4dc530
  esp-=4; W32(esp,0x58ce00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ce00: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58ce03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ce04: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x58ce06: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x58ce09: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x58ce0c: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x58ce12: call 0x4dccb0
  esp-=4; W32(esp,0x58ce17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ce17: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58ce1c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58ce21: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x58ce23: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58ce25: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x58ce2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ce2b: call 0x4dc530
  esp-=4; W32(esp,0x58ce30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ce30: or word ptr [ebx + 0x42], si
  { uint32_t r=R16((uint32_t)(ebx+0x42u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x42u),r); }
  // 0x58ce34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58ce35: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x58ce37: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x58ce3a: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x58ce3d: mov word ptr [ebx + 0x40], si
  W16((uint32_t)(ebx+0x40u),(esi&0xffffu));
  // 0x58ce41: call 0x4dccc0
  esp-=4; W32(esp,0x58ce46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ce46: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ce49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58ce4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ce4b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58ce4c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58ce4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058ce80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ce80: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ce83: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58ce84: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58ce88: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ce8a: jl 0x58cfc5
  if ((((fr>>31)&1u))) goto L_0058cfc5;
  // 0x58ce90: cmp ebp, 0xa
  { uint32_t a=ebp, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ce93: jg 0x58cfc5
  if (((int32_t)fa>(int32_t)fb)) goto L_0058cfc5;
  // 0x58ce99: mov ecx, 0x70ef98
  ecx=(uint32_t)(0x70ef98u);
  // 0x58ce9e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058cea0:;
  // 0x58cea0: cmp dword ptr [ecx], ebp
  { uint32_t a=R32((uint32_t)(ecx)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58cea2: je 0x58cead
  if ((fa==fb)) goto L_0058cead;
  // 0x58cea4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cea5: add ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58cea8: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ceab: jl 0x58cea0
  if (((int32_t)fa<(int32_t)fb)) goto L_0058cea0;
L_0058cead:;
  // 0x58cead: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x58ceaf: imul ebp, ebp, 0x44
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x58ceb2: add eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ceb5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58ceb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58ceb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ceb8: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x58cebd: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x58cebdu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58cebf: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x58cec4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58cec5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58cec7: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x58cec9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58ceca: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x58cecau); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58cecc: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x58ced1: lea ebx, [eax + eax*2]
  ebx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x58ced4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58ced7: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x58ceda: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cedf: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x58cee3: sub ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58cee9: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ceec: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x58cef0: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x58cef4: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58cef8: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58cefb: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x58ceff: lea ebp, [eax + ebp + 0x64]
  ebp=(uint32_t)((uint32_t)(eax+ebp+0x64u));
  // 0x58cf03: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cf06: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x58cf0b: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x58cf0d: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x58cf11: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58cf14: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58cf16: call 0x4dc530
  esp-=4; W32(esp,0x58cf1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cf1b: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x58cf1e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cf21: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x58cf24: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x58cf27: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x58cf29: mov byte ptr [ebp + 0x31], al
  W8((uint32_t)(ebp+0x31u),(eax&0xffu));
  // 0x58cf2c: mov byte ptr [ebp + 0x33], al
  W8((uint32_t)(ebp+0x33u),(eax&0xffu));
  // 0x58cf2f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x58cf33: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x58cf35: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58cf38: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cf3b: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x58cf3e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x58cf42: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cf45: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x58cf49: mov word ptr [ebp + 0x14], ax
  W16((uint32_t)(ebp+0x14u),(eax&0xffffu));
  // 0x58cf4d: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58cf51: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58cf54: mov word ptr [ebp + 0x16], ax
  W16((uint32_t)(ebp+0x16u),(eax&0xffffu));
  // 0x58cf58: mov word ptr [ebp + 0x1a], ax
  W16((uint32_t)(ebp+0x1au),(eax&0xffffu));
  // 0x58cf5c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cf5e: mov ax, word ptr [ebp + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x58cf62: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x58cf64: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58cf67: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cf6a: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x58cf6d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x58cf71: mov dword ptr [ebp + 0x20], edx
  W32((uint32_t)(ebp+0x20u),edx);
  // 0x58cf74: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58cf78: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x58cf7b: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58cf7e: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58cf81: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58cf84: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cf87: or eax, 0xa7
  { uint32_t r=eax|0xa7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cf8c: mov byte ptr [ebp + 0x2f], 0x80
  W8((uint32_t)(ebp+0x2fu),0x80u);
  // 0x58cf90: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x58cf94: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x58cf98: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x58cf9c: mov dword ptr [ebp + 0x28], ebx
  W32((uint32_t)(ebp+0x28u),ebx);
  // 0x58cf9f: mov word ptr [ebp + 0xe], cx
  W16((uint32_t)(ebp+0xeu),(ecx&0xffffu));
  // 0x58cfa3: mov word ptr [ebp + 0x10], dx
  W16((uint32_t)(ebp+0x10u),(edx&0xffffu));
  // 0x58cfa7: mov word ptr [ebp + 0x12], cx
  W16((uint32_t)(ebp+0x12u),(ecx&0xffffu));
  // 0x58cfab: mov word ptr [ebp + 0x18], dx
  W16((uint32_t)(ebp+0x18u),(edx&0xffffu));
  // 0x58cfaf: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x58cfb3: mov word ptr [ebp + 0x40], 3
  W16((uint32_t)(ebp+0x40u),0x3u);
  // 0x58cfb9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58cfba: call 0x4dccc0
  esp-=4; W32(esp,0x58cfbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58cfbf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cfc2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58cfc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58cfc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0058cfc5:;
  // 0x58cfc5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58cfc6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cfc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
