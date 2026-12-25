#include "x86rt.h"
#include "x86_funcs.h"

void F_0048d110(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48d110: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x48d116: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48d118: push 0x68910e
  { uint32_t v=0x68910eu; esp-=4; W32(esp,v); }
  // 0x48d11d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d11e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d122: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x48d129: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48d12c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48d12d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48d12f: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48d131: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48d132: je 0x48d140
  if ((fa==fb)) goto L_0048d140;
  // 0x48d134: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48d135: jne 0x48d149
  if (!zf) goto L_0048d149;
  // 0x48d137: call 0x44fe00
  esp-=4; W32(esp,0x48d13cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044fe00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d13c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x48d13e: jmp 0x48d14d
  goto L_0048d14d;
L_0048d140:;
  // 0x48d140: call 0x44fd80
  esp-=4; W32(esp,0x48d145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044fd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d145: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x48d147: jmp 0x48d14d
  goto L_0048d14d;
L_0048d149:;
  // 0x48d149: mov edi, dword ptr [esp + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_0048d14d:;
  // 0x48d14d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d152: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x48d156: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48d157: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x48d15b: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x48d15f: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x48d163: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x48d167: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x48d16b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d16d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d16e: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x48d172: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x48d176: call dword ptr [ecx + 0x84]
  { uint32_t t=R32((uint32_t)(ecx+0x84u)); esp-=4; W32(esp,0x48d17cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d17c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d17e: jge 0x48d1a3
  if ((!((fr>>31)&1u))) goto L_0048d1a3;
  // 0x48d180: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x48d184: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d186: je 0x48e12b
  if ((fa==fb)) goto L_0048e12b;
  // 0x48d18c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d18e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d18f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d192: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48d193: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48d194: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d198: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x48d19f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48d1a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048d1a3:;
  // 0x48d1a3: call 0x402b30
  esp-=4; W32(esp,0x48d1a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d1a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d1aa: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x48d1ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d1af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48d1b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d1b1: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x48d1b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d1b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d1b6: jge 0x48d1ed
  if ((!((fr>>31)&1u))) goto L_0048d1ed;
  // 0x48d1b8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x48d1bc: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d1be: je 0x48d1ca
  if ((fa==fb)) goto L_0048d1ca;
  // 0x48d1c0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d1c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d1c3: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d1c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d1c6: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
L_0048d1ca:;
  // 0x48d1ca: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x48d1ce: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d1d0: je 0x48e12b
  if ((fa==fb)) goto L_0048e12b;
  // 0x48d1d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d1d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d1d9: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d1dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d1dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48d1dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48d1de: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d1e2: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x48d1e9: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48d1ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048d1ed:;
  // 0x48d1ed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48d1ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d1ef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48d1f1: call 0x48b190
  esp-=4; W32(esp,0x48d1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048b190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d1f6: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x48d1f8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48d1fd: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x48d201: call 0x48b190
  esp-=4; W32(esp,0x48d206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048b190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d206: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x48d208: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x48d20d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48d20f: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x48d213: je 0x48d258
  if ((fr==0)) goto L_0048d258;
  // 0x48d215: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d217: je 0x48d21d
  if ((fr==0)) goto L_0048d21d;
  // 0x48d219: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d21b: jne 0x48d282
  if ((fr!=0)) goto L_0048d282;
L_0048d21d:;
  // 0x48d21d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d221: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d223: je 0x48d233
  if ((fr==0)) goto L_0048d233;
  // 0x48d225: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d227: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d228: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d22bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d22b: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_0048d233:;
  // 0x48d233: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48d237: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d239: je 0x48e129
  if ((fr==0)) goto L_0048e129;
  // 0x48d23f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d241: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d242: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d245: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48d246: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48d247: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48d248: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48d249: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d24d: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x48d254: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48d257: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048d258:;
  // 0x48d258: call 0x402b50
  esp-=4; W32(esp,0x48d25du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d25d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d25f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x48d263: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d264: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d266: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d267: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x48d26au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d26a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d26c: jl 0x48e0ef
  if ((((fr>>31)&1u))) goto L_0048e0ef;
  // 0x48d272: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d274: je 0x48e0ef
  if ((fr==0)) goto L_0048e0ef;
  // 0x48d27a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d27c: je 0x48e0ef
  if ((fr==0)) goto L_0048e0ef;
L_0048d282:;
  // 0x48d282: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x48d285: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x48d289: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d28a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48d28c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d28d: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x48d290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d290: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d292: jge 0x48d2d7
  if ((!((fr>>31)&1u))) goto L_0048d2d7;
  // 0x48d294: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d298: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48d29a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d29c: je 0x48d2a8
  if ((fa==fb)) goto L_0048d2a8;
  // 0x48d29e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d2a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d2a1: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d2a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d2a4: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
L_0048d2a8:;
  // 0x48d2a8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48d2ac: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d2ae: je 0x48d2ba
  if ((fa==fb)) goto L_0048d2ba;
  // 0x48d2b0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d2b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d2b3: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d2b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d2b6: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
L_0048d2ba:;
  // 0x48d2ba: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48d2be: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d2c0: je 0x48d2cc
  if ((fa==fb)) goto L_0048d2cc;
  // 0x48d2c2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d2c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d2c5: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d2c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d2c8: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
L_0048d2cc:;
  // 0x48d2cc: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48d2d0: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d2d2: jmp 0x48e121
  goto L_0048e121;
L_0048d2d7:;
  // 0x48d2d7: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48d2d9: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x48d2dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d2de: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48d2e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d2e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48d2e2: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x48d2e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d2e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d2e7: jge 0x48d33c
  if ((!((fr>>31)&1u))) goto L_0048d33c;
  // 0x48d2e9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d2ed: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d2ef: je 0x48d2fb
  if ((fa==fb)) goto L_0048d2fb;
  // 0x48d2f1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d2f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d2f4: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d2f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d2f7: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_0048d2fb:;
  // 0x48d2fb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48d2ff: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d301: je 0x48d30d
  if ((fa==fb)) goto L_0048d30d;
  // 0x48d303: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d305: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d306: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d309: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
L_0048d30d:;
  // 0x48d30d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48d311: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d313: je 0x48d31f
  if ((fa==fb)) goto L_0048d31f;
  // 0x48d315: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d317: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d318: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d31bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d31b: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
L_0048d31f:;
  // 0x48d31f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48d323: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d325: je 0x48d331
  if ((fa==fb)) goto L_0048d331;
  // 0x48d327: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d32a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d32du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d32d: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
L_0048d331:;
  // 0x48d331: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48d335: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d337: jmp 0x48e121
  goto L_0048e121;
L_0048d33c:;
  // 0x48d33c: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x48d341: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48d343: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d348: je 0x48d3c2
  if ((fr==0)) goto L_0048d3c2;
  // 0x48d34a: mov edx, dword ptr [0xb54470]
  edx=(uint32_t)(R32((uint32_t)(0xb54470u)));
  // 0x48d350: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d352: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48d353: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48d357: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48d358: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d359: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48d35cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d35c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d35e: jge 0x48d42e
  if ((!((fr>>31)&1u))) goto L_0048d42e;
  // 0x48d364: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d368: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d36d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d36f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48d370: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48d374: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48d375: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d376: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48d379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d379: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d37d: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d37f: je 0x48d38b
  if ((fa==fb)) goto L_0048d38b;
  // 0x48d381: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d383: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d384: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d387: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_0048d38b:;
  // 0x48d38b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48d38f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d391: je 0x48d39d
  if ((fa==fb)) goto L_0048d39d;
  // 0x48d393: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d395: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d396: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d399u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d399: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
L_0048d39d:;
  // 0x48d39d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48d3a1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d3a3: je 0x48e129
  if ((fa==fb)) goto L_0048e129;
  // 0x48d3a9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d3ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d3ac: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d3afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d3af: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48d3b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48d3b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48d3b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48d3b3: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d3b7: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x48d3be: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48d3c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048d3c2:;
  // 0x48d3c2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d3c6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d3c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d3c9: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48d3cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d3ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d3cf: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x48d3d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d3d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48d3d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d3d9: jge 0x48d41a
  if ((!((fr>>31)&1u))) goto L_0048d41a;
  // 0x48d3db: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d3df: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d3e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d3e2: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48d3e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48d3e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d3e8: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x48d3ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d3eb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48d3ef: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d3f1: je 0x48d3fd
  if ((fa==fb)) goto L_0048d3fd;
  // 0x48d3f3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d3f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d3f6: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48d3f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d3f9: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_0048d3fd:;
  // 0x48d3fd: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48d401: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d403: je 0x48d40f
  if ((fa==fb)) goto L_0048d40f;
  // 0x48d405: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d407: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d408: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48d40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d40b: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
L_0048d40f:;
  // 0x48d40f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48d413: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d415: jmp 0x48e121
  goto L_0048e121;
L_0048d41a:;
  // 0x48d41a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d41c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d41d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x48d422: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d423: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d425: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d426: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d427: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d428: call dword ptr [ecx + 0x90]
  { uint32_t t=R32((uint32_t)(ecx+0x90u)); esp-=4; W32(esp,0x48d42eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0048d42e:;
  // 0x48d42e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d433: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d435: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d436: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48d438: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d439: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d43fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d43f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d444: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d446: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d447: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48d449: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d44a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d450: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d455: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d457: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x48d459: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48d45b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d45c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d462: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d467: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d469: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d46b: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48d46d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d46e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d474: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d479: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d47b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d47c: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48d47e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d47f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d485: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d48a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d48c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d48e: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48d490: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d491: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d497: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d49c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d49e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d4a0: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x48d4a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d4a3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d4a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d4a9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d4ae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d4b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d4b2: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x48d4b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d4b5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d4bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d4bb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d4c0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d4c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d4c4: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x48d4c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d4c7: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d4cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d4cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d4d2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d4d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d4d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d4d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d4d7: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x48d4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d4dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d4e2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d4e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d4e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d4e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d4e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d4e9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d4efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d4ef: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d4f4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d4f6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d4f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d4fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d4fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d4fc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d502: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d507: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d509: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d50a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48d50c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d50d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d50e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d514: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d519: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d51b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d51d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48d51f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d520: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d521: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d527: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d52c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d52e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d530: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d532: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d534: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d535: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d53bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d53b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d540: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d542: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d544: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48d546: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d548: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d549: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d54fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d54f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d554: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d556: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x48d558: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48d55a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d55b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d561: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d566: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d568: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48d56a: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x48d56c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d56d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d573: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d578: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d57a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48d57c: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x48d57e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d57f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d585: fild dword ptr [0xb54490]
  y1=((double)(int32_t)R32((uint32_t)(0xb54490u)));
  // 0x48d58b: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x48d58e: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48d594: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x48d598: shl edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x48d59a: cmp edi, 0xff
  { uint32_t a=edi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d5a0: fild dword ptr [0xb54494]
  y1=((double)(int32_t)R32((uint32_t)(0xb54494u)));
  // 0x48d5a6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x48d5aa: jbe 0x48d5b1
  if ((fa<=fb)) goto L_0048d5b1;
  // 0x48d5ac: mov edi, 0xff
  edi=(uint32_t)(0xffu);
L_0048d5b1:;
  // 0x48d5b1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48d5b3: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48d5b6: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48d5b8: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48d5bb: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48d5bd: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48d5c0: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48d5c2: test byte ptr [0xb55d18], 1
  { uint32_t r=R8((uint32_t)(0xb55d18u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48d5c9: jne 0x48d5f1
  if ((fr!=0)) goto L_0048d5f1;
  // 0x48d5cb: or dword ptr [0xb55d18], 1
  { uint32_t r=R32((uint32_t)(0xb55d18u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xb55d18u),r); }
  // 0x48d5d2: push 0x48c280
  { uint32_t v=0x48c280u; esp-=4; W32(esp,v); }
  // 0x48d5d7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48d5d9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x48d5db: push 0xb55cc8
  { uint32_t v=0xb55cc8u; esp-=4; W32(esp,v); }
  // 0x48d5e0: mov dword ptr [esp + 0x5c], ebp
  W32((uint32_t)(esp+0x5cu),ebp);
  // 0x48d5e4: call 0x4142c0
  esp-=4; W32(esp,0x48d5e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d5e9: mov dword ptr [esp + 0x4c], 0xffffffff
  W32((uint32_t)(esp+0x4cu),0xffffffffu);
L_0048d5f1:;
  // 0x48d5f1: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x48d5f6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48d5f8: mov dword ptr [0xb55cec], edi
  W32((uint32_t)(0xb55cecu),edi);
  // 0x48d5fe: mov dword ptr [0xb55cd8], edi
  W32((uint32_t)(0xb55cd8u),edi);
  // 0x48d604: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d60c: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d614: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48d61c: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x48d624: je 0x48d72a
  if ((fr==0)) goto L_0048d72a;
  // 0x48d62a: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d62e: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48d632: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d636: mov dword ptr [0xb55cc8], ecx
  W32((uint32_t)(0xb55cc8u),ecx);
  // 0x48d63c: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d640: mov dword ptr [0xb55ccc], edx
  W32((uint32_t)(0xb55cccu),edx);
  // 0x48d646: mov dword ptr [0xb55cd0], eax
  W32((uint32_t)(0xb55cd0u),eax);
  // 0x48d64b: mov dword ptr [0xb55cd4], ecx
  W32((uint32_t)(0xb55cd4u),ecx);
  // 0x48d651: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x48d659: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d65d: mov dword ptr [esp + 0x38], 0x43800000
  W32((uint32_t)(esp+0x38u),0x43800000u);
  // 0x48d665: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48d669: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d671: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d675: mov dword ptr [0xb55cdc], edx
  W32((uint32_t)(0xb55cdcu),edx);
  // 0x48d67b: mov dword ptr [0xb55ce0], eax
  W32((uint32_t)(0xb55ce0u),eax);
  // 0x48d680: mov dword ptr [0xb55ce4], ecx
  W32((uint32_t)(0xb55ce4u),ecx);
  // 0x48d686: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d68e: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d692: mov dword ptr [esp + 0x34], 0x43800000
  W32((uint32_t)(esp+0x34u),0x43800000u);
  // 0x48d69a: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d69e: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48d6a6: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48d6aa: mov dword ptr [0xb55ce8], edx
  W32((uint32_t)(0xb55ce8u),edx);
  // 0x48d6b0: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d6b8: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d6bc: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d6c4: mov dword ptr [0xb55cf0], eax
  W32((uint32_t)(0xb55cf0u),eax);
  // 0x48d6c9: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d6cd: mov dword ptr [0xb55cf4], ecx
  W32((uint32_t)(0xb55cf4u),ecx);
  // 0x48d6d3: mov dword ptr [esp + 0x34], 0x43800000
  W32((uint32_t)(esp+0x34u),0x43800000u);
  // 0x48d6db: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d6df: mov dword ptr [0xb55cf8], edx
  W32((uint32_t)(0xb55cf8u),edx);
  // 0x48d6e5: mov dword ptr [0xb55cfc], eax
  W32((uint32_t)(0xb55cfcu),eax);
  // 0x48d6ea: mov dword ptr [esp + 0x38], 0x43800000
  W32((uint32_t)(esp+0x38u),0x43800000u);
  // 0x48d6f2: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48d6f6: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d6fe: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d702: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d70a: mov dword ptr [0xb55d04], ecx
  W32((uint32_t)(0xb55d04u),ecx);
  // 0x48d710: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d714: mov dword ptr [0xb55d08], edx
  W32((uint32_t)(0xb55d08u),edx);
  // 0x48d71a: mov dword ptr [0xb55d0c], eax
  W32((uint32_t)(0xb55d0cu),eax);
  // 0x48d71f: mov dword ptr [0xb55d10], ecx
  W32((uint32_t)(0xb55d10u),ecx);
  // 0x48d725: jmp 0x48d81c
  goto L_0048d81c;
L_0048d72a:;
  // 0x48d72a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d72e: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48d732: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d736: mov dword ptr [0xb55cc8], edx
  W32((uint32_t)(0xb55cc8u),edx);
  // 0x48d73c: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d740: mov dword ptr [0xb55ccc], eax
  W32((uint32_t)(0xb55cccu),eax);
  // 0x48d745: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48d749: mov dword ptr [0xb55cd0], ecx
  W32((uint32_t)(0xb55cd0u),ecx);
  // 0x48d74f: mov dword ptr [0xb55cd4], edx
  W32((uint32_t)(0xb55cd4u),edx);
  // 0x48d755: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x48d757: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x48d75b: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x48d763: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48d767: mov dword ptr [0xb55cdc], ecx
  W32((uint32_t)(0xb55cdcu),ecx);
  // 0x48d76d: mov dword ptr [0xb55ce0], edx
  W32((uint32_t)(0xb55ce0u),edx);
  // 0x48d773: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48d777: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d77f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d783: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d78b: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d78f: mov dword ptr [0xb55ce4], eax
  W32((uint32_t)(0xb55ce4u),eax);
  // 0x48d794: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x48d796: mov dword ptr [0xb55ce8], ecx
  W32((uint32_t)(0xb55ce8u),ecx);
  // 0x48d79c: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x48d7a0: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x48d7a8: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48d7ac: mov dword ptr [0xb55cf0], eax
  W32((uint32_t)(0xb55cf0u),eax);
  // 0x48d7b1: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d7b9: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d7bd: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d7c5: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d7c9: mov dword ptr [0xb55cf4], ecx
  W32((uint32_t)(0xb55cf4u),ecx);
  // 0x48d7cf: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48d7d3: mov dword ptr [0xb55cf8], edx
  W32((uint32_t)(0xb55cf8u),edx);
  // 0x48d7d9: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48d7dd: mov dword ptr [0xb55cfc], eax
  W32((uint32_t)(0xb55cfcu),eax);
  // 0x48d7e2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x48d7e4: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x48d7e8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x48d7ea: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x48d7ee: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48d7f6: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48d7fa: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x48d802: mov dword ptr [0xb55d04], eax
  W32((uint32_t)(0xb55d04u),eax);
  // 0x48d807: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48d80b: mov dword ptr [0xb55d08], ecx
  W32((uint32_t)(0xb55d08u),ecx);
  // 0x48d811: mov dword ptr [0xb55d0c], edx
  W32((uint32_t)(0xb55d0cu),edx);
  // 0x48d817: mov dword ptr [0xb55d10], eax
  W32((uint32_t)(0xb55d10u),eax);
L_0048d81c:;
  // 0x48d81c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d821: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x48d823: mov dword ptr [0xb55d00], edi
  W32((uint32_t)(0xb55d00u),edi);
  // 0x48d829: mov dword ptr [0xb55d14], edi
  W32((uint32_t)(0xb55d14u),edi);
  // 0x48d82f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d831: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d832: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x48d838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d838: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d83d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d83f: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x48d841: push 0xb55cc8
  { uint32_t v=0xb55cc8u; esp-=4; W32(esp,v); }
  // 0x48d846: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d848: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48d84a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d84b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x48d851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d851: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x48d856: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48d858: jne 0x48db40
  if ((fr!=0)) goto L_0048db40;
  // 0x48d85e: mov ebx, dword ptr [esp + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48d862: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d865: jle 0x48d870
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048d870;
  // 0x48d867: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48d869: not esi
  esi=(uint32_t)(~esi);
  // 0x48d86b: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48d86e: jmp 0x48d872
  goto L_0048d872;
L_0048d870:;
  // 0x48d870: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0048d872:;
  // 0x48d872: mov edx, dword ptr [esp + esi*4 + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x24u)));
  // 0x48d876: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d87b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d87d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d87e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48d87f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d880: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48d883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d883: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d888: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d889: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48d88b: mov dword ptr [0x6b86c8], 0x43800000
  W32((uint32_t)(0x6b86c8u),0x43800000u);
  // 0x48d895: mov dword ptr [0x6b86f8], 0x43800000
  W32((uint32_t)(0x6b86f8u),0x43800000u);
  // 0x48d89f: mov dword ptr [0x6b86fc], 0x43800000
  W32((uint32_t)(0x6b86fcu),0x43800000u);
  // 0x48d8a9: mov dword ptr [0x6b8714], 0x43800000
  W32((uint32_t)(0x6b8714u),0x43800000u);
  // 0x48d8b3: mov dword ptr [0x6b8728], 0x43800000
  W32((uint32_t)(0x6b8728u),0x43800000u);
  // 0x48d8bd: mov dword ptr [0x6b8758], 0x43800000
  W32((uint32_t)(0x6b8758u),0x43800000u);
  // 0x48d8c7: mov dword ptr [0x6b875c], 0x43800000
  W32((uint32_t)(0x6b875cu),0x43800000u);
  // 0x48d8d1: mov dword ptr [0x6b8774], 0x43800000
  W32((uint32_t)(0x6b8774u),0x43800000u);
  // 0x48d8db: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d8dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d8de: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d8e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d8e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d8e9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d8eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d8ec: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48d8ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d8ef: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48d8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d8f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d8fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d8fc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d8fd: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48d8ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d900: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48d906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d906: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d90c: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x48d90e: call 0x402b50
  esp-=4; W32(esp,0x48d913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48d913: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d914: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d919: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d91a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d91b: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x48d921u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d921: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d926: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d928: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d929: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x48d92b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d92c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d92d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d933: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d938: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d93a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48d93c: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x48d93e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d93f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d940: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d946: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d94b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d94d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48d94f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48d951: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d952: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d953: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d959: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48d95b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d960: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d962: jne 0x48d974
  if ((fa!=fb)) goto L_0048d974;
  // 0x48d964: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d966: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48d968: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d969: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d96a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d970: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d972: jmp 0x48d982
  goto L_0048d982;
L_0048d974:;
  // 0x48d974: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d976: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48d978: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d979: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d97a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d980: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0048d982:;
  // 0x48d982: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d987: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d989: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48d98b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d98c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d98d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d993: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d998: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d99a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d99c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d99e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d99f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d9a0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d9a6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d9ab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d9ad: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d9af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d9b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d9b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d9b3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d9b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d9b9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d9be: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d9c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d9c2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48d9c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d9c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d9c6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d9ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d9cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d9d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d9d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48d9d5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48d9d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48d9d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d9d9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48d9dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d9df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d9e4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d9e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d9e8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d9ea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d9ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48d9ed: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48d9f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48d9f3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48d9f8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48d9fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48d9fc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48d9fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48da00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da01: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48da07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48da07: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48da0c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48da0e: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x48da13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da14: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48da1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48da1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48da1f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48da21: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x48da23: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48da26: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48da29: add edx, 0x6b86c8
  { uint32_t a=edx, b=0x6b86c8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48da2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48da30: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48da32: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48da34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da35: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48da3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48da3b: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48da3e: jle 0x48dce9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048dce9;
  // 0x48da44: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x48da46: xor edi, 1
  { uint32_t r=edi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48da49: lea ebp, [ebx - 2]
  ebp=(uint32_t)((uint32_t)(ebx+0xfffffffeu));
  // 0x48da4c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0048da50:;
  // 0x48da50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48da55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48da57: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x48da59: mov edx, dword ptr [esp + esi*4 + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x24u)));
  // 0x48da5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48da5f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48da60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da61: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48da64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48da64: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48da69: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48da6b: xor edi, 1
  { uint32_t r=edi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48da6e: mov edx, dword ptr [esp + edi*4 + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x2cu)));
  // 0x48da72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48da73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48da75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da76: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x48da7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48da7c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48da81: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48da83: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48da85: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x48da87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48da89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da8a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48da90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48da90: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48da95: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48da97: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48da99: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48da9b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48da9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48da9e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48daa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48daa4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48daa9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48daab: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48daad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48daaf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dab1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dab2: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dab8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dabd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dabf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dac1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48dac3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dac5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dac6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48daccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dacc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dad1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dad3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dad5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48dad7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dada: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dae0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dae5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dae7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dae9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48daeb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48daed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48daee: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48daf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48daf4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48daf9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dafb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dafd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48daff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48db01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48db02: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48db08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48db08: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48db0d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48db0f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x48db14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48db15: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48db1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48db1b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48db20: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48db22: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x48db24: push 0x6b8728
  { uint32_t v=0x6b8728u; esp-=4; W32(esp,v); }
  // 0x48db29: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48db2b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48db2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48db2e: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48db34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48db34: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48db35: jne 0x48da50
  if (!zf) goto L_0048da50;
  // 0x48db3b: jmp 0x48dce9
  goto L_0048dce9;
L_0048db40:;
  // 0x48db40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48db45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48db46: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48db48: mov dword ptr [0x6b8608], 0x43800000
  W32((uint32_t)(0x6b8608u),0x43800000u);
  // 0x48db52: mov dword ptr [0x6b8638], 0x43800000
  W32((uint32_t)(0x6b8638u),0x43800000u);
  // 0x48db5c: mov dword ptr [0x6b863c], 0x43800000
  W32((uint32_t)(0x6b863cu),0x43800000u);
  // 0x48db66: mov dword ptr [0x6b8654], 0x43800000
  W32((uint32_t)(0x6b8654u),0x43800000u);
  // 0x48db70: mov dword ptr [0x6b8668], 0x43800000
  W32((uint32_t)(0x6b8668u),0x43800000u);
  // 0x48db7a: mov dword ptr [0x6b8698], 0x43800000
  W32((uint32_t)(0x6b8698u),0x43800000u);
  // 0x48db84: mov dword ptr [0x6b869c], 0x43800000
  W32((uint32_t)(0x6b869cu),0x43800000u);
  // 0x48db8e: mov dword ptr [0x6b86b4], 0x43800000
  W32((uint32_t)(0x6b86b4u),0x43800000u);
  // 0x48db98: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48db9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48db9b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48dba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dba1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dba6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dba8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48dba9: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48dbab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dbac: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48dbb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dbb2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dbb7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dbb9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48dbba: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48dbbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dbbd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48dbc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dbc3: mov ebx, dword ptr [esp + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48dbc7: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48dbc9: jle 0x48dce9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048dce9;
  // 0x48dbcf: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x48dbd4: mov ebp, ebx
  ebp=(uint32_t)(ebx);
L_0048dbd6:;
  // 0x48dbd6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dbdb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dbdd: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x48dbdf: mov edx, dword ptr [esp + esi*4 + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x24u)));
  // 0x48dbe3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dbe5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48dbe6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dbe7: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48dbeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dbea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dbef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dbf1: xor edi, 1
  { uint32_t r=edi^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48dbf4: mov edx, dword ptr [esp + edi*4 + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x2cu)));
  // 0x48dbf8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48dbf9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dbfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dbfc: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x48dc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc02: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc07: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc09: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc0b: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x48dc0d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc10: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dc16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc16: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc1b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc1d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc1f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48dc21: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc24: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48dc2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc2a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc31: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc33: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48dc35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc38: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dc3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc45: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc47: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc49: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc4c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48dc52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc57: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc59: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc5b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dc5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc60: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dc66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc6b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc6d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc6f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48dc71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc74: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48dc7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc7a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc7f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc81: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dc83: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48dc85: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dc87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc88: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dc8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dc8e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dc93: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dc95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dc97: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dc99: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dc9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dc9c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48dca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dca2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dca7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dca9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dcab: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48dcad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dcaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dcb0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dcb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dcb6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dcbb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dcbd: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x48dcc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dcc3: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x48dcc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dcc9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dcce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dcd0: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x48dcd2: push 0x6b8668
  { uint32_t v=0x6b8668u; esp-=4; W32(esp,v); }
  // 0x48dcd7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dcd9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48dcdb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dcdc: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x48dce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dce2: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48dce3: jne 0x48dbd6
  if (!zf) goto L_0048dbd6;
L_0048dce9:;
  // 0x48dce9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48dced: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dcf2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dcf4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48dcf5: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48dcf9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48dcfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dcfb: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x48dcfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dcfe: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48dd01: jge 0x48dd0b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048dd0b;
  // 0x48dd03: fld dword ptr [0x68f80c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f80cu))));
  // 0x48dd09: jmp 0x48dd11
  goto L_0048dd11;
L_0048dd0b:;
  // 0x48dd0b: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0048dd11:;
  // 0x48dd11: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48dd13: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48dd17: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x48dd19: fst dword ptr [0x6b85a8]
  W32((uint32_t)(0x6b85a8u), rt_u32f((float)y2));
  // 0x48dd1f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x48dd21: fstp dword ptr [0x6b85ac]
  W32((uint32_t)(0x6b85acu), rt_u32f((float)y3)); (void)0;
  // 0x48dd27: fld st(1)
  { double v=y1; y3=(v); }
  // 0x48dd29: fstp dword ptr [0x6b85c0]
  W32((uint32_t)(0x6b85c0u), rt_u32f((float)y3)); (void)0;
  // 0x48dd2f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x48dd31: fstp dword ptr [0x6b85c4]
  W32((uint32_t)(0x6b85c4u), rt_u32f((float)y3)); (void)0;
  // 0x48dd37: fstp dword ptr [0x6b85d8]
  W32((uint32_t)(0x6b85d8u), rt_u32f((float)y2)); (void)0;
  // 0x48dd3d: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x48dd41: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x48dd43: fst dword ptr [0x6b85dc]
  W32((uint32_t)(0x6b85dcu), rt_u32f((float)y2));
  // 0x48dd49: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48dd4b: fstp dword ptr [0x6b85f0]
  W32((uint32_t)(0x6b85f0u), rt_u32f((float)y2)); (void)0;
  // 0x48dd51: fstp dword ptr [0x6b85f4]
  W32((uint32_t)(0x6b85f4u), rt_u32f((float)y1)); (void)0;
  // 0x48dd57: je 0x48ddab
  if ((fr==0)) goto L_0048ddab;
  // 0x48dd59: mov dword ptr [0x6b85e8], 0
  W32((uint32_t)(0x6b85e8u),0x0u);
  // 0x48dd63: mov dword ptr [0x6b85b8], 0
  W32((uint32_t)(0x6b85b8u),0x0u);
  // 0x48dd6d: mov dword ptr [0x6b8600], 0x3f800000
  W32((uint32_t)(0x6b8600u),0x3f800000u);
  // 0x48dd77: mov dword ptr [0x6b85d0], 0x3f800000
  W32((uint32_t)(0x6b85d0u),0x3f800000u);
  // 0x48dd81: mov dword ptr [0x6b85d4], 0x3f800000
  W32((uint32_t)(0x6b85d4u),0x3f800000u);
  // 0x48dd8b: mov dword ptr [0x6b85bc], 0x3f800000
  W32((uint32_t)(0x6b85bcu),0x3f800000u);
  // 0x48dd95: mov dword ptr [0x6b8604], 0
  W32((uint32_t)(0x6b8604u),0x0u);
  // 0x48dd9f: mov dword ptr [0x6b85ec], 0
  W32((uint32_t)(0x6b85ecu),0x0u);
  // 0x48dda9: jmp 0x48ddfb
  goto L_0048ddfb;
L_0048ddab:;
  // 0x48ddab: mov dword ptr [0x6b85e8], 0x3f800000
  W32((uint32_t)(0x6b85e8u),0x3f800000u);
  // 0x48ddb5: mov dword ptr [0x6b85b8], 0x3f800000
  W32((uint32_t)(0x6b85b8u),0x3f800000u);
  // 0x48ddbf: mov dword ptr [0x6b8600], 0
  W32((uint32_t)(0x6b8600u),0x0u);
  // 0x48ddc9: mov dword ptr [0x6b85d0], 0
  W32((uint32_t)(0x6b85d0u),0x0u);
  // 0x48ddd3: mov dword ptr [0x6b85d4], 0
  W32((uint32_t)(0x6b85d4u),0x0u);
  // 0x48dddd: mov dword ptr [0x6b85bc], 0
  W32((uint32_t)(0x6b85bcu),0x0u);
  // 0x48dde7: mov dword ptr [0x6b8604], 0x3f800000
  W32((uint32_t)(0x6b8604u),0x3f800000u);
  // 0x48ddf1: mov dword ptr [0x6b85ec], 0x3f800000
  W32((uint32_t)(0x6b85ecu),0x3f800000u);
L_0048ddfb:;
  // 0x48ddfb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de00: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de02: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48de04: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48de06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de07: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48de0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48de0d: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48de11: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48de14: je 0x48de2f
  if ((fa==fb)) goto L_0048de2f;
  // 0x48de16: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48de17: jne 0x48de53
  if (!zf) goto L_0048de53;
  // 0x48de19: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de1e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de20: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x48de22: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x48de24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de25: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48de2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48de2b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48de2d: jmp 0x48de43
  goto L_0048de43;
L_0048de2f:;
  // 0x48de2f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de34: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de36: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48de38: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x48de3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de3b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48de41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48de41: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_0048de43:;
  // 0x48de43: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de48: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de4a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x48de4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de4d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48de53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0048de53:;
  // 0x48de53: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de58: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de5a: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48de5c: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x48de61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de62: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48de68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48de68: mov ecx, dword ptr [esp + esi*4 + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x2cu)));
  // 0x48de6c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de71: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48de74: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48de76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de77: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x48de7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48de7d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de82: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de84: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48de86: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x48de88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48de8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de8b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48de91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48de91: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48de96: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48de98: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48de9a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x48de9c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48de9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48de9f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48dea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dea5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48deaa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48deac: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x48deae: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48deb0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48deb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48deb3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48deb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48deb9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48debe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dec0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48dec2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48dec4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dec7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48decdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48decd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48ded2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48ded4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48ded6: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48ded8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48deda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dedb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48dee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dee1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dee6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dee8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48deea: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48deec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48deee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48deef: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48def5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48def5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48defa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48defc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48defe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48df02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df03: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48df09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df09: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df0e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48df12: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48df14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48df16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df17: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48df1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df1d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df22: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df24: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48df26: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48df28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48df2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df2b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48df31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df31: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df36: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df38: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df3a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df3c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df3f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48df45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df45: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df4a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df4c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df4e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48df50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df53: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48df59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df59: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df5e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df60: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x48df65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df66: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x48df6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df6c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df71: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df73: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x48df75: push 0x6b85a8
  { uint32_t v=0x6b85a8u; esp-=4; W32(esp,v); }
  // 0x48df7a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48df7c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x48df7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df7f: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x48df85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df8a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df8c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48df8e: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x48df90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48df91: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48df97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48df97: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48df9c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48df9e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dfa0: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x48dfa2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dfa3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48dfa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dfa9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dfae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dfb0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48dfb2: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48dfb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dfb5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48dfbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dfbb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dfc0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dfc2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x48dfc4: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x48dfc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dfc7: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48dfcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dfcd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dfd2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dfd4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dfd6: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x48dfd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dfd9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48dfdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dfdf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dfe4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dfe6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dfe8: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x48dfea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dfeb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48dff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48dff1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48dff6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48dff8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48dffa: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x48dffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48dffd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48e003u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e003: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e008: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e00a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x48e00c: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x48e00e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e00f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48e015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e015: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e01a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e01c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48e01e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48e020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e021: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x48e027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e027: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e02c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e02e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x48e030: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x48e035: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e036: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x48e03cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e03c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e041: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e043: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48e045: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x48e047: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48e049: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e04a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48e050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e050: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e055: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e057: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x48e059: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x48e05b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48e05d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e05e: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48e064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e064: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e069: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e06b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48e06d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x48e06f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48e071: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e072: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x48e078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e078: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e07d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e07f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48e081: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x48e083: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x48e085: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e086: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x48e08cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e08c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48e090: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e095: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e097: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e098: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48e09c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e09d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e09e: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x48e0a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e0a1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e0a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e0a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e0a8: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48e0abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e0ab: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48e0af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e0b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e0b2: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48e0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e0b5: mov al, byte ptr [0xb544c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb544c0u)))&0xffu);
  // 0x48e0ba: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48e0bc: jne 0x48e0c8
  if ((fr!=0)) goto L_0048e0c8;
  // 0x48e0be: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48e0c2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e0c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e0c5: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48e0c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0048e0c8:;
  // 0x48e0c8: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e0cc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e0ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e0cf: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48e0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e0d2: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48e0d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e0d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e0d9: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48e0dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e0dc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48e0dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48e0de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48e0df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48e0e0: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48e0e4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x48e0eb: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e0ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0048e0ef:;
  // 0x48e0ef: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48e0f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e0f5: je 0x48e105
  if ((fr==0)) goto L_0048e105;
  // 0x48e0f7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e0f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e0fa: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48e0fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e0fd: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_0048e105:;
  // 0x48e105: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e109: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e10b: je 0x48e11b
  if ((fr==0)) goto L_0048e11b;
  // 0x48e10d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e10f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e110: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x48e113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e113: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_0048e11b:;
  // 0x48e11b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48e11f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_0048e121:;
  // 0x48e121: je 0x48e129
  if (zf) goto L_0048e129;
  // 0x48e123: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e125: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e126: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x48e129u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0048e129:;
  // 0x48e129: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48e12a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0048e12b:;
  // 0x48e12b: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48e12f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48e130: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48e131: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x48e138: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e13b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048e140(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48e140: sub esp, 0x134
  { uint32_t a=esp, b=0x134u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e146: movsx eax, byte ptr [0xb544be]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xb544beu)));
  // 0x48e14d: mov ecx, dword ptr [0x8e439c]
  ecx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x48e153: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48e155: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48e159: mov eax, dword ptr [esp + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x48e160: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x48e163: mov edx, dword ptr [eax + ecx + 0x50]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx+0x50u)));
  // 0x48e167: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48e168: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48e16a: mov ecx, dword ptr [esp + 0x13c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x48e171: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e172: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e173: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48e174: movsx edi, word ptr [ecx]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x48e177: lea esi, [eax + 0x40]
  esi=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x48e17a: lea ebx, [ecx + 0x10]
  ebx=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x48e17d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48e181: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x48e185: lea edx, [esp + 0x104]
  edx=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x48e18c: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x48e18f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e190: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x48e194: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e199: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e19b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48e19d: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x48e1a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e1a3: mov dword ptr [esp + 0x68], esi
  W32((uint32_t)(esp+0x68u),esi);
  // 0x48e1a7: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48e1aa: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x48e1b2: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x48e1b6: call dword ptr [ecx + 0x98]
  { uint32_t t=R32((uint32_t)(ecx+0x98u)); esp-=4; W32(esp,0x48e1bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e1bc: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48e1c0: lea eax, [esp + 0x104]
  eax=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x48e1c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e1c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e1c9: lea edx, [esp + 0xcc]
  edx=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x48e1d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e1d1: call 0x62af9c
  esp-=4; W32(esp,0x48e1d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e1d6: lea eax, [esp + 0xc4]
  eax=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e1dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e1de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e1df: lea ecx, [esp + 0xbc]
  ecx=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x48e1e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e1e7: call 0x62a874
  esp-=4; W32(esp,0x48e1ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e1ec: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e1ee: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x48e1f5: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x48e1fc: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x48e203: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x48e207: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x48e20b: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x48e20f: jle 0x48e7f2
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e7f2;
  // 0x48e215: jmp 0x48e220
  goto L_0048e220;
L_0048e217:;
  // 0x48e217: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x48e21b: mov esi, dword ptr [esp + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x48e21f: nop 
L_0048e220:;
  // 0x48e220: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x48e228: lea ecx, [ebx + 0xc]
  ecx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x48e22b: jmp 0x48e230
  goto L_0048e230;
L_0048e230:;
  // 0x48e230: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x48e233: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x48e236: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48e237: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e23a: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x48e23e: jle 0x48e24c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048e24c;
  // 0x48e240: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x48e248: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0048e24c:;
  // 0x48e24c: movsx edx, word ptr [ebx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x48e24f: movsx eax, word ptr [ecx - 0xa]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffff6u)));
  // 0x48e253: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e257: movsx edx, word ptr [ecx - 8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffff8u)));
  // 0x48e25b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e25f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48e263: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x48e265: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48e268: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e26c: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e270: movsx edx, word ptr [ecx - 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffcu)));
  // 0x48e274: fild dword ptr [esp + 0x10]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e278: lea eax, [esp + eax + 0x84]
  eax=(uint32_t)((uint32_t)(esp+eax+0x84u));
  // 0x48e27f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e283: movsx edx, word ptr [ecx - 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffeu)));
  // 0x48e287: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e28b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e28f: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x48e292: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x48e294: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e298: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e29c: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48e29d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x48e2a0: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e2a4: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x48e2a7: fld dword ptr [eax]
  y4=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x48e2a9: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4-v; }
  // 0x48e2ab: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48e2ae: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y5=y5-v; }
  // 0x48e2b1: fld dword ptr [eax + 8]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48e2b4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48e2b8: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y6=y6-v; }
  // 0x48e2bb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48e2bc: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x48e2c0: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48e2c4: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x48e2c6: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48e2c8: fxch st(1)
  { double v=y6; y6=y5; y5=v; }
  // 0x48e2ca: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e2ce: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x48e2d0: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x48e2d2: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x48e2d4: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x48e2d6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x48e2d8: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x48e2dc: fstp st(0)
  y3=y3; (void)0;
  // 0x48e2de: fstp st(0)
  y2=y2; (void)0;
  // 0x48e2e0: fstp st(0)
  y1=y1; (void)0;
  // 0x48e2e2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48e2e6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48e2ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48e2ee: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48e2f1: jp 0x48e303
  if (pf) goto L_0048e303;
  // 0x48e2f3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e2f5: jle 0x48e303
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e303;
  // 0x48e2f7: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48e2fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e2fd: je 0x48e230
  if ((fr==0)) goto L_0048e230;
L_0048e303:;
  // 0x48e303: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e306: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x48e30a: lea esi, [ebp - 2]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffffeu));
  // 0x48e30d: jg 0x48e312
  if (((int32_t)fa>(int32_t)fb)) goto L_0048e312;
  // 0x48e30f: lea esi, [ebp + 1]
  esi=(uint32_t)((uint32_t)(ebp+0x1u));
L_0048e312:;
  // 0x48e312: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e314: lea edi, [ebp - 1]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x48e317: jg 0x48e31c
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0048e31c;
  // 0x48e319: lea edi, [ebp + 2]
  edi=(uint32_t)((uint32_t)(ebp+0x2u));
L_0048e31c:;
  // 0x48e31c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x48e31e: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48e321: lea eax, [esp + ecx + 0x84]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x84u));
  // 0x48e328: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e32f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e330: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e331: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e332: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x48e336: call 0x62a874
  esp-=4; W32(esp,0x48e33bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e33b: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e33f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48e343: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e344: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e345: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48e349: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48e34d: lea eax, [esp + eax*4 + 0x68]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x68u));
  // 0x48e351: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e352: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e353: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x48e357: call 0x48c290
  esp-=4; W32(esp,0x48e35cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e35c: mov dword ptr [esp + ebp*4 + 0x50], eax
  W32((uint32_t)(esp+ebp*4u+0x50u),eax);
  // 0x48e360: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x48e364: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e367: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e369: jne 0x48e564
  if ((fa!=fb)) goto L_0048e564;
  // 0x48e36f: movsx ecx, word ptr [ebx - 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xfffffff0u)));
  // 0x48e373: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48e375: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e378: lea eax, [esp + edx + 0x84]
  eax=(uint32_t)((uint32_t)(esp+edx+0x84u));
  // 0x48e37f: movsx edx, word ptr [ebx - 0xe]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xfffffff2u)));
  // 0x48e383: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48e387: movsx ecx, word ptr [ebx - 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xfffffff4u)));
  // 0x48e38b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e38f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e393: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e39a: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x48e39c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e39d: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48e3a1: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x48e3a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e3a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e3a7: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48e3aa: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e3ae: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48e3b2: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48e3b5: call 0x62a874
  esp-=4; W32(esp,0x48e3bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e3ba: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e3be: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e3c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e3c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e3c4: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48e3c8: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48e3cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e3cc: lea ecx, [esp + eax*4 + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x6cu));
  // 0x48e3d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e3d1: call 0x48c290
  esp-=4; W32(esp,0x48e3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e3d6: movsx ecx, word ptr [ebx - 8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xfffffff8u)));
  // 0x48e3da: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x48e3dc: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e3df: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x48e3e3: movsx ecx, word ptr [ebx - 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xfffffffcu)));
  // 0x48e3e7: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x48e3eb: mov dword ptr [esp + esi*4 + 0x50], eax
  W32((uint32_t)(esp+esi*4u+0x50u),eax);
  // 0x48e3ef: lea eax, [esp + edx + 0x94]
  eax=(uint32_t)((uint32_t)(esp+edx+0x94u));
  // 0x48e3f6: movsx edx, word ptr [ebx - 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xfffffffau)));
  // 0x48e3fa: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x48e3fc: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x48e400: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e403: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e40a: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e40e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48e412: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e413: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e414: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48e417: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e418: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48e41c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e420: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48e423: call 0x62a874
  esp-=4; W32(esp,0x48e428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e428: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e42c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e430: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e431: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e432: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48e436: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e439: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e43a: lea ecx, [esp + eax*4 + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x6cu));
  // 0x48e43e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e43f: call 0x48c290
  esp-=4; W32(esp,0x48e444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e444: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e447: mov dword ptr [esp + edi*4 + 0x40], eax
  W32((uint32_t)(esp+edi*4u+0x40u),eax);
L_0048e44b:;
  // 0x48e44b: cmp dword ptr [esp + 0x18], 1
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e450: jle 0x48e4e3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048e4e3;
L_0048e456:;
  // 0x48e456: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x48e458: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e45b: lea eax, [esp + edx + 0x84]
  eax=(uint32_t)((uint32_t)(esp+edx+0x84u));
  // 0x48e462: lea ecx, [esp + 0xc4]
  ecx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e469: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e46a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e46b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e46c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e470: call 0x62a874
  esp-=4; W32(esp,0x48e475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e475: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e479: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e47d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e47e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e47f: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48e483: lea edx, [edi + edi*2]
  edx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e486: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e487: lea eax, [esp + edx*4 + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+edx*4u+0x6cu));
  // 0x48e48b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e48c: call 0x48c290
  esp-=4; W32(esp,0x48e491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e491: mov dword ptr [esp + edi*4 + 0x50], eax
  W32((uint32_t)(esp+edi*4u+0x50u),eax);
  // 0x48e495: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48e499: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e49c: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e49f: jle 0x48e4e3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048e4e3;
  // 0x48e4a1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x48e4a3: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48e4a6: lea eax, [esp + ecx + 0x84]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x84u));
  // 0x48e4ad: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e4b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e4b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e4b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e4b7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e4bb: call 0x62a874
  esp-=4; W32(esp,0x48e4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e4c0: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e4c4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e4c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e4c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e4ca: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48e4ce: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48e4d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e4d2: lea ecx, [esp + eax*4 + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x6cu));
  // 0x48e4d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e4d7: call 0x48c290
  esp-=4; W32(esp,0x48e4dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e4dc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e4df: mov dword ptr [esp + esi*4 + 0x40], eax
  W32((uint32_t)(esp+esi*4u+0x40u),eax);
L_0048e4e3:;
  // 0x48e4e3: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48e4e7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48e4ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48e4ef: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48e4f2: jne 0x48e74a
  if ((fr!=0)) goto L_0048e74a;
  // 0x48e4f8: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48e4fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e4fe: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48e500: jle 0x48e5ed
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e5ed;
  // 0x48e506: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e509: lea ebp, [esp + edx + 0x84]
  ebp=(uint32_t)((uint32_t)(esp+edx+0x84u));
  // 0x48e510: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48e513: lea edx, [esp + ecx*4 + 0x60]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0x60u));
  // 0x48e517: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x48e51b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48e51f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e520: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e521: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48e523: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48e526: lea eax, [esp + eax + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+eax+0x8cu));
  // 0x48e52d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e52e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e532: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48e536: mov edx, dword ptr [esp + eax*4 + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x4cu)));
  // 0x48e53a: mov eax, dword ptr [esp + esi*4 + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x4cu)));
  // 0x48e53e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e53f: mov edx, dword ptr [esp + edi*4 + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x50u)));
  // 0x48e543: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e544: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e545: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48e549: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x48e54d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e54e: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48e552: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e553: lea ecx, [edi + edi*2]
  ecx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e556: lea ecx, [esp + ecx*4 + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+ecx*4u+0x80u));
  // 0x48e55d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e55e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e55f: jmp 0x48e646
  goto L_0048e646;
L_0048e564:;
  // 0x48e564: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48e567: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e569: jne 0x48e44b
  if ((fa!=fb)) goto L_0048e44b;
  // 0x48e56f: cmp dword ptr [esp + 0x18], 2
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48e574: jne 0x48e44b
  if ((fa!=fb)) goto L_0048e44b;
  // 0x48e57a: movsx ecx, word ptr [ebx - 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xffffffe8u)));
  // 0x48e57e: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x48e580: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e583: lea eax, [esp + edx + 0x84]
  eax=(uint32_t)((uint32_t)(esp+edx+0x84u));
  // 0x48e58a: movsx edx, word ptr [ebx - 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xffffffeau)));
  // 0x48e58e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48e592: movsx ecx, word ptr [ebx - 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0xffffffecu)));
  // 0x48e596: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e59a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e59e: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x48e5a5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x48e5a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e5a8: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48e5ac: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x48e5b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e5b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e5b2: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48e5b5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48e5b9: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48e5bd: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48e5c0: call 0x62a874
  esp-=4; W32(esp,0x48e5c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e5c5: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e5c9: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e5cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e5ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e5cf: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x48e5d3: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48e5d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e5d7: lea ecx, [esp + eax*4 + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x6cu));
  // 0x48e5db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e5dc: call 0x48c290
  esp-=4; W32(esp,0x48e5e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e5e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e5e4: mov dword ptr [esp + esi*4 + 0x40], eax
  W32((uint32_t)(esp+esi*4u+0x40u),eax);
  // 0x48e5e8: jmp 0x48e456
  goto L_0048e456;
L_0048e5ed:;
  // 0x48e5ed: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x48e5ef: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48e5f2: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e5f5: lea ebp, [esp + edx + 0x84]
  ebp=(uint32_t)((uint32_t)(esp+edx+0x84u));
  // 0x48e5fc: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48e5ff: lea edx, [esp + edx*4 + 0x60]
  edx=(uint32_t)((uint32_t)(esp+edx*4u+0x60u));
  // 0x48e603: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x48e607: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48e60b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e60c: lea eax, [esp + ecx + 0x88]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x88u));
  // 0x48e613: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e614: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x48e618: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e61c: mov edx, dword ptr [esp + eax*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x48u)));
  // 0x48e620: mov eax, dword ptr [esp + edi*4 + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x48u)));
  // 0x48e624: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e625: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e626: mov edx, dword ptr [esp + esi*4 + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x50u)));
  // 0x48e62a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e62b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e62c: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48e630: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x48e634: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e635: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48e639: lea ecx, [edi + edi*2]
  ecx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e63c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e63d: lea ecx, [esp + ecx*4 + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+ecx*4u+0x80u));
  // 0x48e644: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e645: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0048e646:;
  // 0x48e646: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x48e64a: call 0x48c5b0
  esp-=4; W32(esp,0x48e64fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e64f: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x48e653: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48e659: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e65c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48e65e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48e661: jne 0x48e746
  if ((fr!=0)) goto L_0048e746;
  // 0x48e667: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48e66b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e66d: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48e671: jle 0x48e686
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e686;
  // 0x48e673: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48e677: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48e67b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e67c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e67d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e67e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e67f: call 0x48c4e0
  esp-=4; W32(esp,0x48e684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e684: jmp 0x48e69b
  goto L_0048e69b;
L_0048e686:;
  // 0x48e686: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48e68a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48e68e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e68f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e690: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e691: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e692: call 0x48c4e0
  esp-=4; W32(esp,0x48e697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e697: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_0048e69b:;
  // 0x48e69b: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x48e69f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e6a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e6a4: je 0x48e6e0
  if ((fr==0)) goto L_0048e6e0;
  // 0x48e6a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48e6aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e6ac: jle 0x48e6bc
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e6bc;
  // 0x48e6ae: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48e6b2: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e6b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e6b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e6b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e6b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e6ba: jmp 0x48e6c8
  goto L_0048e6c8;
L_0048e6bc:;
  // 0x48e6bc: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48e6c0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e6c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e6c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e6c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e6c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_0048e6c8:;
  // 0x48e6c8: call 0x48c4e0
  esp-=4; W32(esp,0x48e6cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e6cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e6d0: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x48e6d8: mov dword ptr [esp + 0x28], 1
  W32((uint32_t)(esp+0x28u),0x1u);
L_0048e6e0:;
  // 0x48e6e0: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0048e6e4:;
  // 0x48e6e4: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x48e6e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e6ea: jg 0x48e217
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0048e217;
  // 0x48e6f0: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48e6f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e6f6: je 0x48e7f2
  if ((fr==0)) goto L_0048e7f2;
  // 0x48e6fc: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48e700: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48e706: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48e708: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48e70b: jne 0x48e7f2
  if ((fr!=0)) goto L_0048e7f2;
  // 0x48e711: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48e715: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e717: jle 0x48e7c3
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e7c3;
  // 0x48e71d: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48e721: lea edx, [edi + edi*2]
  edx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e724: lea ecx, [esp + eax*4 + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x60u));
  // 0x48e728: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x48e72b: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x48e72e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e72f: lea eax, [esp + edx*4 + 0x64]
  eax=(uint32_t)((uint32_t)(esp+edx*4u+0x64u));
  // 0x48e733: lea ecx, [esp + edi + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+edi+0x88u));
  // 0x48e73a: lea edx, [esp + ebp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+ebp+0x88u));
  // 0x48e741: jmp 0x48e7e7
  goto L_0048e7e7;
L_0048e746:;
  // 0x48e746: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0048e74a:;
  // 0x48e74a: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48e74e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e750: je 0x48e6e4
  if ((fr==0)) goto L_0048e6e4;
  // 0x48e752: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48e756: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48e759: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x48e75c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e75e: jle 0x48e784
  if (((fr==0||((fr>>31)&1u)))) goto L_0048e784;
  // 0x48e760: lea edx, [esp + ecx*4 + 0x60]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0x60u));
  // 0x48e764: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e765: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e768: lea ecx, [esp + eax*4 + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x64u));
  // 0x48e76c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x48e76e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e76f: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48e772: lea eax, [esp + edx + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+edx+0x8cu));
  // 0x48e779: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e77a: lea ecx, [esp + esi + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x90u));
  // 0x48e781: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e782: jmp 0x48e7a6
  goto L_0048e7a6;
L_0048e784:;
  // 0x48e784: lea edx, [edi + edi*2]
  edx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e787: lea eax, [esp + edx*4 + 0x60]
  eax=(uint32_t)((uint32_t)(esp+edx*4u+0x60u));
  // 0x48e78b: lea edx, [esp + ecx*4 + 0x60]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0x60u));
  // 0x48e78f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e790: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e791: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x48e793: lea eax, [esp + esi + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+esi+0x8cu));
  // 0x48e79a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48e79d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e79e: lea edx, [esp + ecx + 0x90]
  edx=(uint32_t)((uint32_t)(esp+ecx+0x90u));
  // 0x48e7a5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0048e7a6:;
  // 0x48e7a6: call 0x48c4e0
  esp-=4; W32(esp,0x48e7abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e7ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e7ae: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x48e7b6: mov dword ptr [esp + 0x3c], 1
  W32((uint32_t)(esp+0x3cu),0x1u);
  // 0x48e7be: jmp 0x48e6e4
  goto L_0048e6e4;
L_0048e7c3:;
  // 0x48e7c3: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48e7c6: lea edx, [ebp + ebp*2]
  edx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48e7ca: lea ecx, [esp + eax*4 + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x60u));
  // 0x48e7ce: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x48e7d1: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x48e7d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e7d5: lea eax, [esp + edx*4 + 0x64]
  eax=(uint32_t)((uint32_t)(esp+edx*4u+0x64u));
  // 0x48e7d9: lea ecx, [esp + ebp + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+ebp+0x88u));
  // 0x48e7e0: lea edx, [esp + edi + 0x88]
  edx=(uint32_t)((uint32_t)(esp+edi+0x88u));
L_0048e7e7:;
  // 0x48e7e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e7e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e7e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e7ea: call 0x48c4e0
  esp-=4; W32(esp,0x48e7efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e7ef: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048e7f2:;
  // 0x48e7f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48e7f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48e7f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48e7f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48e7f6: add esp, 0x134
  { uint32_t a=esp, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e7fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048e800(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48e800: sub esp, 0x128
  { uint32_t a=esp, b=0x128u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e806: mov ecx, dword ptr [esp + 0x130]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x130u)));
  // 0x48e80d: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x48e813: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x48e816: mov eax, dword ptr [esp + 0x12c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x48e81d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48e81e: lea ebx, [ecx + edx]
  ebx=(uint32_t)((uint32_t)(ecx+edx));
  // 0x48e821: movsx edx, word ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x48e824: mov ecx, dword ptr [ebx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x48e827: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48e828: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e829: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48e82a: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x48e82e: lea edx, [esp + 0xf8]
  edx=(uint32_t)((uint32_t)(esp+0xf8u));
  // 0x48e835: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e836: lea edi, [eax + 0x10]
  edi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x48e839: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48e83e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48e840: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x48e844: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48e846: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e847: lea esi, [ebx + 0x40]
  esi=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x48e84a: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x48e84f: call dword ptr [ecx + 0x98]
  { uint32_t t=R32((uint32_t)(ecx+0x98u)); esp-=4; W32(esp,0x48e855u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48e855: lea eax, [esp + 0xf8]
  eax=(uint32_t)((uint32_t)(esp+0xf8u));
  // 0x48e85c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e85d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48e85e: lea ecx, [esp + 0xc0]
  ecx=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x48e865: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e866: call 0x62af9c
  esp-=4; W32(esp,0x48e86bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e86b: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x48e872: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e873: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48e874: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x48e87b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e87c: call 0x62a874
  esp-=4; W32(esp,0x48e881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e881: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48e888: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48e88f: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x48e896: mov dword ptr [esp + 0x68], ecx
  W32((uint32_t)(esp+0x68u),ecx);
  // 0x48e89a: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x48e89d: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x48e8a1: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x48e8a5: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x48e8a9: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x48e8ad: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48e8b1: movsx ecx, word ptr [edi + 8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x8u)));
  // 0x48e8b5: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e8b9: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48e8bc: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e8c0: movsx edx, word ptr [edi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x48e8c4: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e8c8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48e8cc: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x48e8d0: fild dword ptr [esp + 0x10]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e8d4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48e8d8: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e8dc: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48e8e0: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y4)); (void)0;
  // 0x48e8e4: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e8e8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48e8ec: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48e8f0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48e8f1: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y4)); (void)0;
  // 0x48e8f5: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x48e8f9: fild dword ptr [esp + 0x10]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x48e8fd: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y4)); (void)0;
  // 0x48e901: fld dword ptr [esp + 0x58]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x48e905: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4-v; }
  // 0x48e907: fld dword ptr [esp + 0x5c]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x48e90b: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y5=y5-v; }
  // 0x48e90e: fld dword ptr [esp + 0x60]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x48e912: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y6=y6-v; }
  // 0x48e915: fxch st(1)
  { double v=y6; y6=y5; y5=v; }
  // 0x48e917: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x48e919: fxch st(2)
  { double v=y6; y6=y4; y4=v; }
  // 0x48e91b: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x48e91d: faddp st(2)
  y4=y4+y6; (void)0;
  // 0x48e91f: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x48e921: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x48e923: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v); (void)0; }
  // 0x48e929: fstp st(0)
  y3=y3; (void)0;
  // 0x48e92b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48e92d: fstp st(0)
  y2=y2; (void)0;
  // 0x48e92f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48e932: fstp st(0)
  y1=y1; (void)0;
  // 0x48e934: jne 0x48f02f
  if ((fr!=0)) goto L_0048f02f;
  // 0x48e93a: lea ecx, [esp + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x48e941: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e942: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x48e946: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e947: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x48e94b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e94c: call 0x62a874
  esp-=4; W32(esp,0x48e951u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e951: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e955: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e956: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x48e95a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48e95b: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x48e95f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48e960: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x48e967: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48e968: call 0x48c290
  esp-=4; W32(esp,0x48e96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48e96d: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x48e971: mov ebx, dword ptr [esp + 0x68]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x48e975: mov esi, dword ptr [esp + 0xac]
  esi=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x48e97c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x48e980: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x48e984: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x48e988: mov dword ptr [0xb544c8], ebx
  W32((uint32_t)(0xb544c8u),ebx);
  // 0x48e98e: mov ebx, dword ptr [esp + 0x6c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x48e992: mov dword ptr [0x8e2388], eax
  W32((uint32_t)(0x8e2388u),eax);
  // 0x48e997: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48e99b: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x48e99f: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x48e9a6: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x48e9aa: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48e9b1: mov dword ptr [esp + 0x94], esi
  W32((uint32_t)(esp+0x94u),esi);
  // 0x48e9b8: mov dword ptr [0xb544cc], ebx
  W32((uint32_t)(0xb544ccu),ebx);
  // 0x48e9be: mov ebx, dword ptr [esp + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x48e9c2: mov dword ptr [0x8e2b98], esi
  W32((uint32_t)(0x8e2b98u),esi);
  // 0x48e9c8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48e9cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48e9cd: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x48e9cf: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x48e9d3: mov dword ptr [esp + 0x80], edx
  W32((uint32_t)(esp+0x80u),edx);
  // 0x48e9da: mov dword ptr [0xb544d0], ebx
  W32((uint32_t)(0xb544d0u),ebx);
  // 0x48e9e0: mov dword ptr [0x8e2b90], ecx
  W32((uint32_t)(0x8e2b90u),ecx);
  // 0x48e9e6: mov dword ptr [0x8e2b94], edx
  W32((uint32_t)(0x8e2b94u),edx);
  // 0x48e9ec: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x48e9f0: jle 0x48ecb0
  if (((fr==0||((fr>>31)&1u)))) goto L_0048ecb0;
  // 0x48e9f6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48e9fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0048ea00:;
  // 0x48ea00: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48ea03: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48ea04: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48ea07: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x48ea0b: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x48ea0f: jle 0x48ea1d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048ea1d;
  // 0x48ea11: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x48ea19: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_0048ea1d:;
  // 0x48ea1d: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x48ea20: movsx ecx, word ptr [edi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x2u)));
  // 0x48ea24: movsx edx, word ptr [edi + 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x48ea28: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x48ea2c: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x48ea2e: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x48ea31: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48ea35: lea esi, [esp + ebx + 0x48]
  esi=(uint32_t)((uint32_t)(esp+ebx+0x48u));
  // 0x48ea39: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48ea3d: lea eax, [esp + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x48ea44: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x48ea46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ea47: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48ea4b: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x48ea4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ea50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ea51: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48ea54: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x48ea58: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48ea5b: call 0x62a874
  esp-=4; W32(esp,0x48ea60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ea60: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48ea64: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ea65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ea66: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x48ea6a: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48ea6e: lea eax, [esp + eax*4 + 0x90]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x90u));
  // 0x48ea75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ea76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ea77: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x48ea7b: call 0x48c290
  esp-=4; W32(esp,0x48ea80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ea80: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x48ea85: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x48ea87: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x48ea89: mov dword ptr [esp + ebp*4 + 0xb0], eax
  W32((uint32_t)(esp+ebp*4u+0xb0u),eax);
  // 0x48ea90: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48ea93: fld dword ptr [esp + ecx + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+ecx+0x58u))));
  // 0x48ea97: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x48ea9b: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x48ea9d: lea eax, [esp + ecx + 0x58]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x58u));
  // 0x48eaa1: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x48eaa4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x48eaa8: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x48eaab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48eaae: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x48eab1: mov dword ptr [esp + 0xa0], edx
  W32((uint32_t)(esp+0xa0u),edx);
  // 0x48eab8: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x48eabb: fld st(2)
  { double v=y1; y4=(v); }
  // 0x48eabd: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x48eabf: fld st(1)
  { double v=y3; y5=(v); }
  // 0x48eac1: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x48eac3: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x48eac5: fld st(2)
  { double v=y2; y5=(v); }
  // 0x48eac7: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x48eac9: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x48eacb: fcomp dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y4, v); (void)0; }
  // 0x48ead1: fstp st(0)
  y3=y3; (void)0;
  // 0x48ead3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48ead5: fstp st(0)
  y2=y2; (void)0;
  // 0x48ead7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48eada: fstp st(0)
  y1=y1; (void)0;
  // 0x48eadc: jne 0x48ec37
  if ((fr!=0)) goto L_0048ec37;
  // 0x48eae2: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48eae6: lea eax, [ebp + 3]
  eax=(uint32_t)((uint32_t)(ebp+0x3u));
  // 0x48eae9: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48eaeb: mov dword ptr [esp + 0x14], 0x3e800000
  W32((uint32_t)(esp+0x14u),0x3e800000u);
  // 0x48eaf3: jge 0x48ec09
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048ec09;
  // 0x48eaf9: lea eax, [esp + ecx + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x4cu));
  // 0x48eafd: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x48eb01: lea eax, [esp + ecx + 0x50]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x50u));
  // 0x48eb05: lea edx, [esp + ebx + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+ebx+0x4cu));
  // 0x48eb09: lea ecx, [esp + ebx + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x50u));
  // 0x48eb0d: lea edi, [ebp + ebp*2]
  edi=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48eb11: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x48eb15: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x48eb19: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48eb1d: lea edi, [edi*4 - 0xc]
  edi=(uint32_t)((uint32_t)(edi*4u+0xfffffff4u));
  // 0x48eb24: jmp 0x48eb30
  goto L_0048eb30;
L_0048eb30:;
  // 0x48eb30: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x48eb36: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48eb3a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x48eb3e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x48eb42: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48eb46: lea ebx, [edi + 0xb544d4]
  ebx=(uint32_t)((uint32_t)(edi+0xb544d4u));
  // 0x48eb4c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x48eb4e: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x48eb50: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x48eb54: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48eb58: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x48eb5a: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48eb5c: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x48eb5e: fld st(0)
  { double v=y1; y2=(v); }
  // 0x48eb60: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x48eb62: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48eb66: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48eb6a: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x48eb6c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48eb70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48eb71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48eb72: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48eb74: fstp dword ptr [edi + 0xb544d8]
  W32((uint32_t)(edi+0xb544d8u), rt_u32f((float)y2)); (void)0;
  // 0x48eb7a: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x48eb7c: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x48eb80: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x48eb84: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48eb85: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x48eb87: lea eax, [edi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(edi+0x8e2b9cu));
  // 0x48eb8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48eb8e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48eb90: fstp dword ptr [edi + 0xb544dc]
  W32((uint32_t)(edi+0xb544dcu), rt_u32f((float)y1)); (void)0;
  // 0x48eb96: call 0x48c290
  esp-=4; W32(esp,0x48eb9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48eb9b: mov dword ptr [ebp*4 + 0x8e2388], eax
  W32((uint32_t)(ebp*4u+0x8e2388u),eax);
  // 0x48eba2: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48eba6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48eba9: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48ebab: lea eax, [edi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(edi+0x8e2b9cu));
  // 0x48ebb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ebb2: jne 0x48ebcd
  if ((fa!=fb)) goto L_0048ebcd;
  // 0x48ebb4: mov eax, dword ptr [esp + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x48ebbb: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48ebbf: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x48ebc2: lea ecx, [esp + eax*4 + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x8cu));
  // 0x48ebc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ebca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ebcb: jmp 0x48ebdb
  goto L_0048ebdb;
L_0048ebcd:;
  // 0x48ebcd: lea eax, [edi + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(edi+0x8e2b90u));
  // 0x48ebd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ebd4: lea ecx, [edi + 0xb544c8]
  ecx=(uint32_t)((uint32_t)(edi+0xb544c8u));
  // 0x48ebda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0048ebdb:;
  // 0x48ebdb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ebdc: call 0x48c4e0
  esp-=4; W32(esp,0x48ebe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ebe1: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48ebe5: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48ebe9: fadd dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1+v; }
  // 0x48ebef: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48ebf2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48ebf3: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48ebf6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x48ebfa: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48ebfd: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48ebff: jl 0x48eb30
  if (((int32_t)fa<(int32_t)fb)) goto L_0048eb30;
  // 0x48ec05: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_0048ec09:;
  // 0x48ec09: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48ec0d: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48ec11: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48ec14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ec15: lea ecx, [eax + 0x8e2b84]
  ecx=(uint32_t)((uint32_t)(eax+0x8e2b84u));
  // 0x48ec1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ec1c: lea edx, [eax + 0xb544bc]
  edx=(uint32_t)((uint32_t)(eax+0xb544bcu));
  // 0x48ec22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ec23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ec24: call 0x48c4e0
  esp-=4; W32(esp,0x48ec29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ec29: mov ebx, dword ptr [esp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x48ec2d: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x48ec31: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48ec35: jmp 0x48ec52
  goto L_0048ec52;
L_0048ec37:;
  // 0x48ec37: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48ec3b: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x48ec3e: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48ec42: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ec43: lea ecx, [esp + eax*4 + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x8cu));
  // 0x48ec4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ec4b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ec4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48ec4d: call 0x48c4e0
  esp-=4; W32(esp,0x48ec52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0048ec52:;
  // 0x48ec52: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48ec56: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48ec58: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x48ec5b: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48ec5e: mov dword ptr [eax + 0xb544c8], edx
  W32((uint32_t)(eax+0xb544c8u),edx);
  // 0x48ec64: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x48ec67: mov dword ptr [eax + 0xb544cc], edx
  W32((uint32_t)(eax+0xb544ccu),edx);
  // 0x48ec6d: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x48ec70: mov dword ptr [eax + 0xb544d0], edx
  W32((uint32_t)(eax+0xb544d0u),edx);
  // 0x48ec76: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x48ec78: lea eax, [eax + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(eax+0x8e2b90u));
  // 0x48ec7e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x48ec80: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x48ec83: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x48ec86: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x48ec89: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x48ec8c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x48ec90: mov dword ptr [ecx*4 + 0x8e2388], eax
  W32((uint32_t)(ecx*4u+0x8e2388u),eax);
  // 0x48ec97: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48ec9b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48ec9e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48ec9f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48eca0: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x48eca4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48eca8: jne 0x48ea00
  if (!zf) goto L_0048ea00;
  // 0x48ecae: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0048ecb0:;
  // 0x48ecb0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x48ecb2: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48ecb5: fld dword ptr [esp + ecx + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+ecx+0x48u))));
  // 0x48ecb9: lea edx, [esp + ecx + 0x48]
  edx=(uint32_t)((uint32_t)(esp+ecx+0x48u));
  // 0x48ecbd: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x48ecc1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48ecc5: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x48ecc8: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2-v; }
  // 0x48eccc: fld dword ptr [edx + 8]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x48eccf: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y3=y3-v; }
  // 0x48ecd3: fld st(2)
  { double v=y1; y4=(v); }
  // 0x48ecd5: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x48ecd7: fld st(1)
  { double v=y3; y5=(v); }
  // 0x48ecd9: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x48ecdb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x48ecdd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x48ecdf: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x48ece1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x48ece3: fcomp dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y4, v); (void)0; }
  // 0x48ece9: fstp st(0)
  y3=y3; (void)0;
  // 0x48eceb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x48eced: fstp st(0)
  y2=y2; (void)0;
  // 0x48ecef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48ecf2: fstp st(0)
  y1=y1; (void)0;
  // 0x48ecf4: jne 0x48ee28
  if ((fr!=0)) goto L_0048ee28;
  // 0x48ecfa: lea eax, [esi + 3]
  eax=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x48ecfd: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48ecff: mov dword ptr [esp + 0x14], 0x3e800000
  W32((uint32_t)(esp+0x14u),0x3e800000u);
  // 0x48ed07: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x48ed09: jge 0x48edfd
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048edfd;
  // 0x48ed0f: lea edx, [esp + ecx + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+ecx+0x4cu));
  // 0x48ed13: lea eax, [esp + ecx + 0x50]
  eax=(uint32_t)((uint32_t)(esp+ecx+0x50u));
  // 0x48ed17: lea esi, [esi + esi*2]
  esi=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48ed1a: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x48ed1e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x48ed22: lea esi, [esi*4 - 0xc]
  esi=(uint32_t)((uint32_t)(esi*4u+0xfffffff4u));
  // 0x48ed29: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0048ed30:;
  // 0x48ed30: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x48ed36: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48ed3a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x48ed3e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48ed42: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48ed46: lea edi, [esi + 0xb544d4]
  edi=(uint32_t)((uint32_t)(esi+0xb544d4u));
  // 0x48ed4c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x48ed4e: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x48ed50: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48ed54: fld dword ptr [esp + 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x48ed58: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ed59: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x48ed5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48ed5e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48ed60: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x48ed62: fld st(0)
  { double v=y1; y2=(v); }
  // 0x48ed64: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x48ed66: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x48ed6a: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x48ed6e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ed6f: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x48ed73: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48ed75: fstp dword ptr [esi + 0xb544d8]
  W32((uint32_t)(esi+0xb544d8u), rt_u32f((float)y2)); (void)0;
  // 0x48ed7b: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x48ed7d: lea eax, [esi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b9cu));
  // 0x48ed83: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x48ed87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ed88: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x48ed8c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48ed8e: fstp dword ptr [esi + 0xb544dc]
  W32((uint32_t)(esi+0xb544dcu), rt_u32f((float)y1)); (void)0;
  // 0x48ed94: call 0x48c290
  esp-=4; W32(esp,0x48ed99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ed99: mov dword ptr [ebx*4 + 0x8e2388], eax
  W32((uint32_t)(ebx*4u+0x8e2388u),eax);
  // 0x48eda0: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48eda4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48eda7: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48eda9: lea eax, [esi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b9cu));
  // 0x48edaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48edb0: jne 0x48edc5
  if ((fa!=fb)) goto L_0048edc5;
  // 0x48edb2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48edb6: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48edba: lea ecx, [esp + eax*4 + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x8cu));
  // 0x48edc1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48edc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48edc3: jmp 0x48edd3
  goto L_0048edd3;
L_0048edc5:;
  // 0x48edc5: lea eax, [esi + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b90u));
  // 0x48edcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48edcc: lea ecx, [esi + 0xb544c8]
  ecx=(uint32_t)((uint32_t)(esi+0xb544c8u));
  // 0x48edd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0048edd3:;
  // 0x48edd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48edd4: call 0x48c4e0
  esp-=4; W32(esp,0x48edd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48edd9: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48eddd: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48ede1: fadd dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1+v; }
  // 0x48ede7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48edea: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48edeb: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48edee: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x48edf2: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48edf5: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48edf7: jl 0x48ed30
  if (((int32_t)fa<(int32_t)fb)) goto L_0048ed30;
L_0048edfd:;
  // 0x48edfd: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x48ee00: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48ee03: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x48ee07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ee08: lea ecx, [eax + 0x8e2b84]
  ecx=(uint32_t)((uint32_t)(eax+0x8e2b84u));
  // 0x48ee0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ee0f: lea edx, [eax + 0xb544bc]
  edx=(uint32_t)((uint32_t)(eax+0xb544bcu));
  // 0x48ee15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ee16: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x48ee1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ee1b: call 0x48c4e0
  esp-=4; W32(esp,0x48ee20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ee20: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x48ee24: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48ee26: jmp 0x48ee44
  goto L_0048ee44;
L_0048ee28:;
  // 0x48ee28: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x48ee2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ee2d: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48ee31: lea ecx, [esp + eax*4 + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0x8cu));
  // 0x48ee38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ee39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ee3a: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x48ee3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ee3f: call 0x48c4e0
  esp-=4; W32(esp,0x48ee44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0048ee44:;
  // 0x48ee44: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x48ee4a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x48ee4c: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x48ee52: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48ee53: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48ee55: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48ee57: lea ebx, [esi - 1]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x48ee5a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48ee5d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48ee5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48ee61: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x48ee65: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x48ee67: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x48ee6b: jle 0x48eeaa
  if (((fr==0||((fr>>31)&1u)))) goto L_0048eeaa;
  // 0x48ee6d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x48ee6f: nop 
L_0048ee70:;
  // 0x48ee70: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48ee73: fld dword ptr [eax*4 + 0x8e2b94]
  y3=((double)rt_f32(R32((uint32_t)(eax*4u+0x8e2b94u))));
  // 0x48ee7a: lea ecx, [ebp + ebp*2]
  ecx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48ee7e: fsub dword ptr [ecx*4 + 0x8e2b94]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0x8e2b94u))); y3=y3-v; }
  // 0x48ee85: call 0x662c40
  esp-=4; W32(esp,0x48ee8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x48ee8a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48ee8b: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48ee8d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48ee8f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48ee90: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48ee92: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48ee96: fiadd dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y2=y2+v; }
  // 0x48ee9a: jle 0x48ee9e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048ee9e;
  // 0x48ee9c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0048ee9e:;
  // 0x48ee9e: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48ee9f: jns 0x48eea3
  if (!sf) goto L_0048eea3;
  // 0x48eea1: mov ebp, ebx
  ebp=(uint32_t)(ebx);
L_0048eea3:;
  // 0x48eea3: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48eea4: jne 0x48ee70
  if (!zf) goto L_0048ee70;
  // 0x48eea6: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_0048eeaa:;
  // 0x48eeaa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48eeac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48eeae: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x48eeb3: jle 0x48eef7
  if (((fr==0||((fr>>31)&1u)))) goto L_0048eef7;
  // 0x48eeb5: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x48eeb7: jmp 0x48eec0
  goto L_0048eec0;
L_0048eec0:;
  // 0x48eec0: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48eec3: fld dword ptr [edx*4 + 0x8e2b94]
  y3=((double)rt_f32(R32((uint32_t)(edx*4u+0x8e2b94u))));
  // 0x48eeca: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48eecd: fsub dword ptr [eax*4 + 0x8e2b94]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x8e2b94u))); y3=y3-v; }
  // 0x48eed4: call 0x662c40
  esp-=4; W32(esp,0x48eed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x48eed9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48eeda: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48eedc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48eede: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48eee2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48eee3: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48eee5: fild dword ptr [esp + 0x20]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x48eee9: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x48eeeb: jle 0x48eeef
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048eeef;
  // 0x48eeed: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0048eeef:;
  // 0x48eeef: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48eef0: jns 0x48eef4
  if (!sf) goto L_0048eef4;
  // 0x48eef2: mov edi, ebx
  edi=(uint32_t)(ebx);
L_0048eef4:;
  // 0x48eef4: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48eef5: jne 0x48eec0
  if (!zf) goto L_0048eec0;
L_0048eef7:;
  // 0x48eef7: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x48eef9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x48eefb: fstp st(0)
  y1=y1; (void)0;
  // 0x48eefd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48ef00: jp 0x48ef08
  if (pf) goto L_0048ef08;
  // 0x48ef02: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48ef04: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48ef06: jmp 0x48ef0f
  goto L_0048ef0f;
L_0048ef08:;
  // 0x48ef08: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48ef0a: mov edi, 1
  edi=(uint32_t)(0x1u);
L_0048ef0f:;
  // 0x48ef0f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48ef13: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48ef16: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48ef18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48ef1a: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48ef1e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48ef22: jle 0x48f02f
  if (((fr==0||((fr>>31)&1u)))) goto L_0048f02f;
L_0048ef28:;
  // 0x48ef28: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48ef2b: jne 0x48efa8
  if ((fr!=0)) goto L_0048efa8;
  // 0x48ef2d: lea ebp, [edi + 1]
  ebp=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x48ef30: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48ef32: jle 0x48ef36
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048ef36;
  // 0x48ef34: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0048ef36:;
  // 0x48ef36: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48ef3a: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48ef3d: lea ebx, [eax + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(eax+0xb544c8u));
  // 0x48ef43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ef44: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48ef47: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48ef4a: lea edx, [edi + edi*2]
  edx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48ef4d: mov edi, dword ptr [edi*4 + 0x8e2388]
  edi=(uint32_t)(R32((uint32_t)(edi*4u+0x8e2388u)));
  // 0x48ef54: lea ebx, [ecx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(ecx+0xb544c8u));
  // 0x48ef5a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ef5b: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48ef5e: lea ebx, [edx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(edx+0xb544c8u));
  // 0x48ef64: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ef65: mov ebx, dword ptr [ebp*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(ebp*4u+0x8e2388u)));
  // 0x48ef6c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ef6d: mov ebx, dword ptr [esi*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(esi*4u+0x8e2388u)));
  // 0x48ef74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48ef75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48ef76: lea edi, [esp + 0x80]
  edi=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x48ef7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48ef7e: lea eax, [eax + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(eax+0x8e2b90u));
  // 0x48ef84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48ef85: lea ecx, [ecx + 0x8e2b90]
  ecx=(uint32_t)((uint32_t)(ecx+0x8e2b90u));
  // 0x48ef8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48ef8c: lea edx, [edx + 0x8e2b90]
  edx=(uint32_t)((uint32_t)(edx+0x8e2b90u));
  // 0x48ef92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48ef93: call 0x48c5b0
  esp-=4; W32(esp,0x48ef98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48ef98: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48ef9c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48ef9f: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48efa0: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x48efa2: jns 0x48f01a
  if (!sf) goto L_0048f01a;
  // 0x48efa4: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48efa6: jmp 0x48f01a
  goto L_0048f01a;
L_0048efa8:;
  // 0x48efa8: lea ebp, [esi + 1]
  ebp=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x48efab: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48efad: jle 0x48efb1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048efb1;
  // 0x48efaf: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0048efb1:;
  // 0x48efb1: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48efb5: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48efb8: lea ebx, [eax + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(eax+0xb544c8u));
  // 0x48efbe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48efbf: lea ecx, [edi + edi*2]
  ecx=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48efc2: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48efc5: lea ebx, [ecx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(ecx+0xb544c8u));
  // 0x48efcb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48efcc: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48efcf: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48efd2: lea ebx, [edx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(edx+0xb544c8u));
  // 0x48efd8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48efd9: mov ebx, dword ptr [ebp*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(ebp*4u+0x8e2388u)));
  // 0x48efe0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48efe1: mov ebx, dword ptr [edi*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(edi*4u+0x8e2388u)));
  // 0x48efe8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48efe9: mov ebx, dword ptr [esi*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(esi*4u+0x8e2388u)));
  // 0x48eff0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48eff1: lea ebx, [esp + 0x80]
  ebx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x48eff8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48eff9: lea eax, [eax + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(eax+0x8e2b90u));
  // 0x48efff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f000: lea ecx, [ecx + 0x8e2b90]
  ecx=(uint32_t)((uint32_t)(ecx+0x8e2b90u));
  // 0x48f006: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f007: lea edx, [edx + 0x8e2b90]
  edx=(uint32_t)((uint32_t)(edx+0x8e2b90u));
  // 0x48f00d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f00e: call 0x48c5b0
  esp-=4; W32(esp,0x48f013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f013: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x48f017: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048f01a:;
  // 0x48f01a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48f01e: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48f022: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48f023: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f025: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48f029: jl 0x48ef28
  if (((int32_t)fa<(int32_t)fb)) goto L_0048ef28;
L_0048f02f:;
  // 0x48f02f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48f030: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48f031: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48f032: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48f033: add esp, 0x128
  { uint32_t a=esp, b=0x128u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f039: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0048f040(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x48f040: sub esp, 0x1cc
  { uint32_t a=esp, b=0x1ccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f046: mov ecx, dword ptr [esp + 0x1d4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1d4u)));
  // 0x48f04d: mov edx, dword ptr [0x8e439c]
  edx=(uint32_t)(R32((uint32_t)(0x8e439cu)));
  // 0x48f053: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x48f056: mov eax, dword ptr [esp + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1d0u)));
  // 0x48f05d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f05e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48f05f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48f060: movsx esi, word ptr [eax]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x48f063: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f064: lea edi, [ecx + edx]
  edi=(uint32_t)((uint32_t)(ecx+edx));
  // 0x48f067: mov ecx, dword ptr [edi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x48f06a: mov edx, dword ptr [0x8e43b0]
  edx=(uint32_t)(R32((uint32_t)(0x8e43b0u)));
  // 0x48f070: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x48f074: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x48f078: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x48f07b: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x48f07e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f080: lea ebp, [eax + 0x10]
  ebp=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x48f083: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48f087: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x48f08f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x48f094: jle 0x48fa87
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fa87;
  // 0x48f09a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x48f09f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x48f0a1: lea ecx, [esp + 0x19c]
  ecx=(uint32_t)((uint32_t)(esp+0x19cu));
  // 0x48f0a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f0a9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x48f0ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f0ac: call dword ptr [edx + 0x98]
  { uint32_t t=R32((uint32_t)(edx+0x98u)); esp-=4; W32(esp,0x48f0b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x48f0b2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48f0b6: lea edx, [esp + 0x19c]
  edx=(uint32_t)((uint32_t)(esp+0x19cu));
  // 0x48f0bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f0be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f0bf: lea ecx, [esp + 0x124]
  ecx=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x48f0c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f0c7: call 0x62af9c
  esp-=4; W32(esp,0x48f0ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f0cc: lea edx, [esp + 0x11c]
  edx=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x48f0d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f0d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f0d5: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x48f0dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f0dd: call 0x62a874
  esp-=4; W32(esp,0x48f0e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f0e2: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x48f0e9: mov edx, dword ptr [esp + 0x110]
  edx=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x48f0f0: mov eax, dword ptr [esp + 0x114]
  eax=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x48f0f7: mov dword ptr [esp + 0x88], ecx
  W32((uint32_t)(esp+0x88u),ecx);
  // 0x48f0fe: mov ecx, dword ptr [0x8e43b4]
  ecx=(uint32_t)(R32((uint32_t)(0x8e43b4u)));
  // 0x48f104: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x48f10b: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x48f10d: mov dword ptr [esp + 0x90], eax
  W32((uint32_t)(esp+0x90u),eax);
  // 0x48f114: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x48f117: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x48f11a: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x48f11e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x48f122: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x48f125: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x48f129: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x48f12d: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x48f131: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x48f134: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48f136: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x48f13a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x48f13e: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x48f142: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x48f144: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48f148: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x48f14b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48f14d: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x48f151: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x48f155: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x48f159: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x48f15c: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x48f160: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x48f162: mov dword ptr [esp + 0xa0], edx
  W32((uint32_t)(esp+0xa0u),edx);
  // 0x48f169: mov dword ptr [esp + 0xa4], eax
  W32((uint32_t)(esp+0xa4u),eax);
  // 0x48f170: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48f172: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x48f176: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x48f17a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x48f17e: mov dword ptr [esp + 0xa8], ecx
  W32((uint32_t)(esp+0xa8u),ecx);
  // 0x48f185: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x48f189: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x48f18d: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2*v; }
  // 0x48f191: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48f193: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x48f197: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x48f19b: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x48f19f: mov dword ptr [esp + 0x94], edx
  W32((uint32_t)(esp+0x94u),edx);
  // 0x48f1a6: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x48f1aa: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48f1ae: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x48f1b2: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48f1b4: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x48f1b8: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x48f1bc: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48f1c0: mov dword ptr [esp + 0x98], eax
  W32((uint32_t)(esp+0x98u),eax);
  // 0x48f1c7: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x48f1cb: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x48f1cf: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x48f1d3: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x48f1d5: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x48f1d9: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x48f1dd: mov dword ptr [esp + 0x9c], ecx
  W32((uint32_t)(esp+0x9cu),ecx);
  // 0x48f1e4: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x48f1eb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f1ec: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x48f1f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f1f4: call 0x62a5f0
  esp-=4; W32(esp,0x48f1f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f1f9: lea ecx, [esp + 0x94]
  ecx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x48f200: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f201: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x48f208: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f209: call 0x62a5f0
  esp-=4; W32(esp,0x48f20eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f20e: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x48f215: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x48f21c: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x48f223: mov dword ptr [esp + 0xcc], eax
  W32((uint32_t)(esp+0xccu),eax);
  // 0x48f22a: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48f22e: mov dword ptr [esp + 0xdc], eax
  W32((uint32_t)(esp+0xdcu),eax);
  // 0x48f235: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x48f23c: mov dword ptr [esp + 0xd0], ecx
  W32((uint32_t)(esp+0xd0u),ecx);
  // 0x48f243: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48f247: mov dword ptr [esp + 0xd4], edx
  W32((uint32_t)(esp+0xd4u),edx);
  // 0x48f24e: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x48f252: mov dword ptr [esp + 0xec], eax
  W32((uint32_t)(esp+0xecu),eax);
  // 0x48f259: cmp dword ptr [esp + 0x1e8], 4
  { uint32_t a=R32((uint32_t)(esp+0x1e8u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f261: mov dword ptr [esp + 0xe0], ecx
  W32((uint32_t)(esp+0xe0u),ecx);
  // 0x48f268: mov ecx, dword ptr [esp + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x48f26f: mov dword ptr [esp + 0xe4], edx
  W32((uint32_t)(esp+0xe4u),edx);
  // 0x48f276: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x48f27d: mov dword ptr [esp + 0xd8], 0
  W32((uint32_t)(esp+0xd8u),0x0u);
  // 0x48f288: mov dword ptr [esp + 0xe8], 0
  W32((uint32_t)(esp+0xe8u),0x0u);
  // 0x48f293: mov dword ptr [esp + 0xf0], ecx
  W32((uint32_t)(esp+0xf0u),ecx);
  // 0x48f29a: mov dword ptr [esp + 0xf4], edx
  W32((uint32_t)(esp+0xf4u),edx);
  // 0x48f2a1: mov dword ptr [esp + 0xf8], 0
  W32((uint32_t)(esp+0xf8u),0x0u);
  // 0x48f2ac: mov dword ptr [esp + 0xfc], 0
  W32((uint32_t)(esp+0xfcu),0x0u);
  // 0x48f2b7: mov dword ptr [esp + 0x100], 0
  W32((uint32_t)(esp+0x100u),0x0u);
  // 0x48f2c2: mov dword ptr [esp + 0x104], 0
  W32((uint32_t)(esp+0x104u),0x0u);
  // 0x48f2cd: mov dword ptr [esp + 0x108], 0x3f800000
  W32((uint32_t)(esp+0x108u),0x3f800000u);
  // 0x48f2d8: jne 0x48f300
  if ((fa!=fb)) goto L_0048f300;
  // 0x48f2da: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48f2de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f2e0: je 0x48f2f8
  if ((fr==0)) goto L_0048f2f8;
  // 0x48f2e2: fld dword ptr [0xb544b4]
  y1=((double)rt_f32(R32((uint32_t)(0xb544b4u))));
  // 0x48f2e8: mov dword ptr [esp + 0x44], ebx
  W32((uint32_t)(esp+0x44u),ebx);
  // 0x48f2ec: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48f2f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48f2f4: test bl, ah
  { uint32_t r=(ebx&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48f2f6: je 0x48f300
  if ((fr==0)) goto L_0048f300;
L_0048f2f8:;
  // 0x48f2f8: mov dword ptr [esp + 0x44], 2
  W32((uint32_t)(esp+0x44u),0x2u);
L_0048f300:;
  // 0x48f300: movsx eax, word ptr [ebp + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x8u)));
  // 0x48f304: movsx ecx, word ptr [ebp + 0xa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xau)));
  // 0x48f308: movsx edx, word ptr [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xcu)));
  // 0x48f30c: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x48f30f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48f313: lea eax, [esp + 0x11c]
  eax=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x48f31a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f31b: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x48f31f: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x48f323: lea ecx, [esp + 0xd0]
  ecx=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x48f32a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f32b: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x48f332: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48f333: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48f337: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x48f33b: lea edx, [esp + 0x164]
  edx=(uint32_t)((uint32_t)(esp+0x164u));
  // 0x48f342: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f343: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x48f34a: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48f34e: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x48f355: call 0x62af9c
  esp-=4; W32(esp,0x48f35au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f35a: lea eax, [esp + 0x15c]
  eax=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x48f361: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f362: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x48f366: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f367: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x48f36e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f36f: call 0x62a874
  esp-=4; W32(esp,0x48f374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f374: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x48f378: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x48f37c: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x48f383: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x48f387: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x48f38b: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x48f38f: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x48f396: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f397: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x48f39b: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x48f39f: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x48f3a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f3a4: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x48f3ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f3ac: lea ecx, [esp + 0xcc]
  ecx=(uint32_t)((uint32_t)(esp+0xccu));
  // 0x48f3b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f3b4: call 0x48c290
  esp-=4; W32(esp,0x48f3b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f3b9: mov edi, dword ptr [esp + 0xd8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x48f3c0: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x48f3c7: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x48f3ce: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x48f3d2: mov edi, dword ptr [esp + 0x88]
  edi=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x48f3d9: mov dword ptr [0xb544c8], edi
  W32((uint32_t)(0xb544c8u),edi);
  // 0x48f3df: mov edi, dword ptr [esp + 0x8c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x48f3e6: mov dword ptr [0xb544cc], edi
  W32((uint32_t)(0xb544ccu),edi);
  // 0x48f3ec: mov edi, dword ptr [esp + 0x90]
  edi=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x48f3f3: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x48f3f7: mov dword ptr [0xb544d0], edi
  W32((uint32_t)(0xb544d0u),edi);
  // 0x48f3fd: mov dword ptr [0x8e2b94], edx
  W32((uint32_t)(0x8e2b94u),edx);
  // 0x48f403: mov edx, dword ptr [esp + 0xd8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x48f40a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f40d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f40f: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x48f414: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x48f418: mov dword ptr [0x8e2b90], ecx
  W32((uint32_t)(0x8e2b90u),ecx);
  // 0x48f41e: mov dword ptr [0x8e2b98], edx
  W32((uint32_t)(0x8e2b98u),edx);
  // 0x48f424: mov dword ptr [0x8e2388], eax
  W32((uint32_t)(0x8e2388u),eax);
  // 0x48f429: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x48f42d: jle 0x48f6f1
  if (((fr==0||((fr>>31)&1u)))) goto L_0048f6f1;
  // 0x48f433: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
L_0048f437:;
  // 0x48f437: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x48f43a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x48f43b: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f43e: mov dword ptr [esp + 0xac], ebp
  W32((uint32_t)(esp+0xacu),ebp);
  // 0x48f445: mov dword ptr [esp + 0x54], ebx
  W32((uint32_t)(esp+0x54u),ebx);
  // 0x48f449: jle 0x48f457
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048f457;
  // 0x48f44b: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x48f453: mov ebx, dword ptr [esp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
L_0048f457:;
  // 0x48f457: movsx eax, word ptr [ebp]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x48f45b: movsx ecx, word ptr [ebp + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x2u)));
  // 0x48f45f: movsx edx, word ptr [ebp + 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x4u)));
  // 0x48f463: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x48f467: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48f469: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x48f46c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48f470: lea edi, [esp + esi + 0x68]
  edi=(uint32_t)((uint32_t)(esp+esi+0x68u));
  // 0x48f474: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x48f478: lea eax, [esp + 0x15c]
  eax=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x48f47f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x48f481: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f482: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x48f486: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x48f48a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f48b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f48c: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x48f48f: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x48f493: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x48f496: call 0x62a874
  esp-=4; W32(esp,0x48f49bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f49b: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x48f49f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f4a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f4a1: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x48f4a8: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x48f4ab: lea eax, [esp + eax*4 + 0xbc]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0xbcu));
  // 0x48f4b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f4b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f4b4: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x48f4b8: call 0x48c290
  esp-=4; W32(esp,0x48f4bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f4bd: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x48f4c1: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x48f4c5: mov dword ptr [esp + ebx*4 + 0x38], eax
  W32((uint32_t)(esp+ebx*4u+0x38u),eax);
  // 0x48f4c9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x48f4ce: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f4d0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f4d3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f4d5: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x48f4d9: je 0x48f675
  if ((fr==0)) goto L_0048f675;
  // 0x48f4df: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f4e2: fld dword ptr [esp + eax + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x6cu))));
  // 0x48f4e6: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x48f4ea: fsub dword ptr [esp + esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+esi+0x6cu))); y1=y1-v; }
  // 0x48f4ee: lea eax, [esp + eax + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+eax+0x6cu));
  // 0x48f4f2: lea ecx, [esp + esi + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x6cu));
  // 0x48f4f6: mov dword ptr [esp + 0xb0], eax
  W32((uint32_t)(esp+0xb0u),eax);
  // 0x48f4fd: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x48f501: call 0x662c40
  esp-=4; W32(esp,0x48f506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f506: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48f507: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48f509: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f50b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x48f50f: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x48f513: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x48f519: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48f51b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48f51e: jne 0x48f671
  if ((fr!=0)) goto L_0048f671;
  // 0x48f524: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48f528: lea eax, [ebp + 3]
  eax=(uint32_t)((uint32_t)(ebp+0x3u));
  // 0x48f52b: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f52d: mov dword ptr [esp + 0x14], 0x3e800000
  W32((uint32_t)(esp+0x14u),0x3e800000u);
  // 0x48f535: jge 0x48f640
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048f640;
  // 0x48f53b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48f53f: lea edx, [esp + esi + 0x70]
  edx=(uint32_t)((uint32_t)(esp+esi+0x70u));
  // 0x48f543: lea ecx, [esp + eax + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+eax+0x70u));
  // 0x48f547: lea eax, [esp + eax + 0x68]
  eax=(uint32_t)((uint32_t)(esp+eax+0x68u));
  // 0x48f54b: lea esi, [ebp + ebp*2]
  esi=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48f54f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x48f553: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x48f557: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x48f55b: lea esi, [esi*4 - 0xc]
  esi=(uint32_t)((uint32_t)(esi*4u+0xfffffff4u));
L_0048f562:;
  // 0x48f562: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x48f568: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x48f56c: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x48f570: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48f574: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48f578: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x48f57f: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x48f581: lea ebx, [esi + 0xb544d4]
  ebx=(uint32_t)((uint32_t)(esi+0xb544d4u));
  // 0x48f587: fld st(1)
  { double v=y1; y3=(v); }
  // 0x48f589: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x48f58b: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48f58f: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48f591: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x48f593: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48f597: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x48f599: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x48f59d: fld st(1)
  { double v=y1; y3=(v); }
  // 0x48f59f: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3*v; }
  // 0x48f5a1: lea eax, [esi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b9cu));
  // 0x48f5a7: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48f5a9: fstp dword ptr [esi + 0xb544d8]
  W32((uint32_t)(esi+0xb544d8u), rt_u32f((float)y2)); (void)0;
  // 0x48f5af: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x48f5b3: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x48f5b5: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x48f5b9: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x48f5bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f5bc: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x48f5be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f5bf: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x48f5c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f5c7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48f5c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f5ca: fstp dword ptr [esi + 0xb544dc]
  W32((uint32_t)(esi+0xb544dcu), rt_u32f((float)y1)); (void)0;
  // 0x48f5d0: call 0x48c290
  esp-=4; W32(esp,0x48f5d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f5d5: mov dword ptr [ebp*4 + 0x8e2388], eax
  W32((uint32_t)(ebp*4u+0x8e2388u),eax);
  // 0x48f5dc: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48f5e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f5e3: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f5e5: lea eax, [esi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b9cu));
  // 0x48f5eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f5ec: jne 0x48f604
  if ((fa!=fb)) goto L_0048f604;
  // 0x48f5ee: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48f5f2: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48f5f6: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x48f5f9: lea ecx, [esp + eax*4 + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0xb8u));
  // 0x48f600: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f601: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f602: jmp 0x48f612
  goto L_0048f612;
L_0048f604:;
  // 0x48f604: lea eax, [esi + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b90u));
  // 0x48f60a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f60b: lea ecx, [esi + 0xb544c8]
  ecx=(uint32_t)((uint32_t)(esi+0xb544c8u));
  // 0x48f611: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0048f612:;
  // 0x48f612: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f613: call 0x48c4e0
  esp-=4; W32(esp,0x48f618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f618: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48f61c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48f620: fadd dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1+v; }
  // 0x48f626: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f629: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48f62a: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f62d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x48f631: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48f634: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f636: jl 0x48f562
  if (((int32_t)fa<(int32_t)fb)) goto L_0048f562;
  // 0x48f63c: mov ebx, dword ptr [esp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
L_0048f640:;
  // 0x48f640: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48f644: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48f648: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f64b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f64c: lea ecx, [eax + 0x8e2b84]
  ecx=(uint32_t)((uint32_t)(eax+0x8e2b84u));
  // 0x48f652: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f653: lea edx, [eax + 0xb544bc]
  edx=(uint32_t)((uint32_t)(eax+0xb544bcu));
  // 0x48f659: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f65a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f65b: call 0x48c4e0
  esp-=4; W32(esp,0x48f660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f660: mov esi, dword ptr [esp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x48f664: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x48f668: mov ebp, dword ptr [esp + 0xbc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x48f66f: jmp 0x48f693
  goto L_0048f693;
L_0048f671:;
  // 0x48f671: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_0048f675:;
  // 0x48f675: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x48f679: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x48f67c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x48f67d: lea edx, [esp + ecx*4 + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0xb8u));
  // 0x48f684: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f688: lea eax, [esp + eax + 0x70]
  eax=(uint32_t)((uint32_t)(esp+eax+0x70u));
  // 0x48f68c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f68d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48f68e: call 0x48c4e0
  esp-=4; W32(esp,0x48f693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0048f693:;
  // 0x48f693: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48f697: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x48f699: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x48f69c: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f69f: mov dword ptr [eax + 0xb544c8], edx
  W32((uint32_t)(eax+0xb544c8u),edx);
  // 0x48f6a5: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x48f6a8: mov dword ptr [eax + 0xb544cc], edx
  W32((uint32_t)(eax+0xb544ccu),edx);
  // 0x48f6ae: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x48f6b1: mov dword ptr [eax + 0xb544d0], edx
  W32((uint32_t)(eax+0xb544d0u),edx);
  // 0x48f6b7: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x48f6b9: lea eax, [eax + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(eax+0x8e2b90u));
  // 0x48f6bf: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x48f6c1: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x48f6c4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x48f6c7: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x48f6ca: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x48f6cd: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x48f6d1: mov dword ptr [ecx*4 + 0x8e2388], eax
  W32((uint32_t)(ecx*4u+0x8e2388u),eax);
  // 0x48f6d8: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48f6dc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f6df: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48f6e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48f6e1: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x48f6e5: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x48f6e9: jne 0x48f437
  if (!zf) goto L_0048f437;
  // 0x48f6ef: mov edi, ecx
  edi=(uint32_t)(ecx);
L_0048f6f1:;
  // 0x48f6f1: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x48f6f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f6f7: je 0x48f869
  if ((fr==0)) goto L_0048f869;
  // 0x48f6fd: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x48f701: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48f703: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f706: fld dword ptr [esp + eax + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x6cu))));
  // 0x48f70a: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x48f70d: fsub dword ptr [esp + esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+esi+0x6cu))); y1=y1-v; }
  // 0x48f711: lea ecx, [esp + esi + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x6cu));
  // 0x48f715: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x48f719: call 0x662c40
  esp-=4; W32(esp,0x48f71eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f71e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48f71f: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48f721: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f723: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48f727: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x48f72b: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x48f731: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48f733: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48f736: jne 0x48f869
  if ((fr!=0)) goto L_0048f869;
  // 0x48f73c: lea eax, [edi + 3]
  eax=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x48f73f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f741: mov dword ptr [esp + 0x14], 0x3e800000
  W32((uint32_t)(esp+0x14u),0x3e800000u);
  // 0x48f749: jge 0x48f840
  if (((int32_t)fa>=(int32_t)fb)) goto L_0048f840;
  // 0x48f74f: lea ecx, [esp + esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+esi+0x70u));
  // 0x48f753: lea edx, [esp + esi + 0x68]
  edx=(uint32_t)((uint32_t)(esp+esi+0x68u));
  // 0x48f757: lea esi, [edi + edi*2]
  esi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48f75a: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x48f75e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x48f762: lea esi, [esi*4 - 0xc]
  esi=(uint32_t)((uint32_t)(esi*4u+0xfffffff4u));
  // 0x48f769: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0048f770:;
  // 0x48f770: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x48f776: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48f77a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x48f77e: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x48f782: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x48f786: lea ebp, [esi + 0xb544d4]
  ebp=(uint32_t)((uint32_t)(esi+0xb544d4u));
  // 0x48f78c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x48f78e: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x48f790: lea eax, [esi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b9cu));
  // 0x48f796: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x48f79a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x48f79e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48f7a0: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y2)); (void)0;
  // 0x48f7a3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x48f7a5: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x48f7a7: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x48f7ab: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x48f7af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f7b0: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x48f7b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48f7b5: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x48f7b7: fstp dword ptr [esi + 0xb544d8]
  W32((uint32_t)(esi+0xb544d8u), rt_u32f((float)y2)); (void)0;
  // 0x48f7bd: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x48f7bf: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x48f7c6: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x48f7ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f7cb: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x48f7cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f7d0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x48f7d2: fstp dword ptr [esi + 0xb544dc]
  W32((uint32_t)(esi+0xb544dcu), rt_u32f((float)y1)); (void)0;
  // 0x48f7d8: call 0x48c290
  esp-=4; W32(esp,0x48f7ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f7dd: mov dword ptr [edi*4 + 0x8e2388], eax
  W32((uint32_t)(edi*4u+0x8e2388u),eax);
  // 0x48f7e4: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48f7e8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f7eb: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f7ed: lea eax, [esi + 0x8e2b9c]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b9cu));
  // 0x48f7f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f7f4: jne 0x48f808
  if ((fa!=fb)) goto L_0048f808;
  // 0x48f7f6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x48f7fa: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x48f7fd: lea ecx, [esp + eax*4 + 0xb8]
  ecx=(uint32_t)((uint32_t)(esp+eax*4u+0xb8u));
  // 0x48f804: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f805: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f806: jmp 0x48f816
  goto L_0048f816;
L_0048f808:;
  // 0x48f808: lea eax, [esi + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(esi+0x8e2b90u));
  // 0x48f80e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f80f: lea ecx, [esi + 0xb544c8]
  ecx=(uint32_t)((uint32_t)(esi+0xb544c8u));
  // 0x48f815: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0048f816:;
  // 0x48f816: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x48f817: call 0x48c4e0
  esp-=4; W32(esp,0x48f81cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f81c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x48f820: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x48f824: fadd dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1+v; }
  // 0x48f82a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f82d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48f82e: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f831: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x48f835: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x48f838: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f83a: jl 0x48f770
  if (((int32_t)fa<(int32_t)fb)) goto L_0048f770;
L_0048f840:;
  // 0x48f840: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48f843: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f846: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x48f84a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f84b: lea ecx, [eax + 0x8e2b84]
  ecx=(uint32_t)((uint32_t)(eax+0x8e2b84u));
  // 0x48f851: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f852: lea edx, [eax + 0xb544bc]
  edx=(uint32_t)((uint32_t)(eax+0xb544bcu));
  // 0x48f858: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f859: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x48f85d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f85e: call 0x48c4e0
  esp-=4; W32(esp,0x48f863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f863: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x48f867: jmp 0x48f88b
  goto L_0048f88b;
L_0048f869:;
  // 0x48f869: lea edx, [ebx + ebx*2]
  edx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x48f86c: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x48f870: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f871: lea eax, [esp + edx*4 + 0xb8]
  eax=(uint32_t)((uint32_t)(esp+edx*4u+0xb8u));
  // 0x48f878: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x48f87b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f87c: lea ecx, [esp + ebx + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+ebx+0x70u));
  // 0x48f880: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f881: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x48f885: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f886: call 0x48c4e0
  esp-=4; W32(esp,0x48f88bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0048f88b:;
  // 0x48f88b: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x48f891: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x48f893: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x48f899: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48f89a: lea ebx, [edi - 1]
  ebx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x48f89d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f89f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x48f8a1: sar edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x48f8a3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f8a6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48f8a8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f8aa: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x48f8ae: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x48f8b0: jle 0x48f8f9
  if (((fr==0||((fr>>31)&1u)))) goto L_0048f8f9;
  // 0x48f8b2: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x48f8b6: jmp 0x48f8c0
  goto L_0048f8c0;
L_0048f8c0:;
  // 0x48f8c0: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48f8c3: fld dword ptr [eax*4 + 0x8e2b94]
  y3=((double)rt_f32(R32((uint32_t)(eax*4u+0x8e2b94u))));
  // 0x48f8ca: lea ecx, [ebp + ebp*2]
  ecx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48f8ce: fsub dword ptr [ecx*4 + 0x8e2b94]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0x8e2b94u))); y3=y3-v; }
  // 0x48f8d5: call 0x662c40
  esp-=4; W32(esp,0x48f8dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x48f8da: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48f8db: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48f8dd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f8df: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48f8e0: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f8e2: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48f8e6: fiadd dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y2=y2+v; }
  // 0x48f8ea: jle 0x48f8ee
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048f8ee;
  // 0x48f8ec: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0048f8ee:;
  // 0x48f8ee: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48f8ef: jns 0x48f8f3
  if (!sf) goto L_0048f8f3;
  // 0x48f8f1: mov ebp, ebx
  ebp=(uint32_t)(ebx);
L_0048f8f3:;
  // 0x48f8f3: dec dword ptr [esp + 0x10]
  { uint32_t a=R32((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x48f8f7: jne 0x48f8c0
  if (!zf) goto L_0048f8c0;
L_0048f8f9:;
  // 0x48f8f9: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48f8fb: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f8fd: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x48f902: jle 0x48f948
  if (((fr==0||((fr>>31)&1u)))) goto L_0048f948;
  // 0x48f904: jmp 0x48f910
  goto L_0048f910;
L_0048f910:;
  // 0x48f910: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48f913: fld dword ptr [edx*4 + 0x8e2b94]
  y3=((double)rt_f32(R32((uint32_t)(edx*4u+0x8e2b94u))));
  // 0x48f91a: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48f91e: fsub dword ptr [eax*4 + 0x8e2b94]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x8e2b94u))); y3=y3-v; }
  // 0x48f925: call 0x662c40
  esp-=4; W32(esp,0x48f92au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x48f92a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x48f92b: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48f92d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f92f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48f933: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48f934: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f936: fild dword ptr [esp + 0x20]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x48f93a: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x48f93c: jle 0x48f940
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048f940;
  // 0x48f93e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0048f940:;
  // 0x48f940: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48f941: jns 0x48f945
  if (!sf) goto L_0048f945;
  // 0x48f943: mov ebp, ebx
  ebp=(uint32_t)(ebx);
L_0048f945:;
  // 0x48f945: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x48f946: jne 0x48f910
  if (!zf) goto L_0048f910;
L_0048f948:;
  // 0x48f948: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x48f94a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x48f94c: fstp st(0)
  y1=y1; (void)0;
  // 0x48f94e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48f951: jp 0x48f959
  if (pf) goto L_0048f959;
  // 0x48f953: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48f955: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x48f957: jmp 0x48f960
  goto L_0048f960;
L_0048f959:;
  // 0x48f959: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48f95b: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_0048f960:;
  // 0x48f960: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x48f964: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x48f967: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48f969: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48f96b: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48f96f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x48f973: jle 0x48fa87
  if (((fr==0||((fr>>31)&1u)))) goto L_0048fa87;
  // 0x48f979: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0048f980:;
  // 0x48f980: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x48f983: jne 0x48fa00
  if ((fr!=0)) goto L_0048fa00;
  // 0x48f985: lea edi, [ebp + 1]
  edi=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x48f988: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48f98a: jle 0x48f98e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048f98e;
  // 0x48f98c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0048f98e:;
  // 0x48f98e: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48f991: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48f994: lea ebx, [eax + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(eax+0xb544c8u));
  // 0x48f99a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f99b: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48f99e: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48f9a1: lea ebx, [ecx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(ecx+0xb544c8u));
  // 0x48f9a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f9a8: lea edx, [ebp + ebp*2]
  edx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48f9ac: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48f9af: lea ebx, [edx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(edx+0xb544c8u));
  // 0x48f9b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f9b6: mov ebx, dword ptr [edi*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(edi*4u+0x8e2388u)));
  // 0x48f9bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f9be: mov ebx, dword ptr [esi*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(esi*4u+0x8e2388u)));
  // 0x48f9c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f9c6: mov ebx, dword ptr [ebp*4 + 0x8e2388]
  ebx=(uint32_t)(R32((uint32_t)(ebp*4u+0x8e2388u)));
  // 0x48f9cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f9ce: lea ebx, [esp + 0xa0]
  ebx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x48f9d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48f9d6: lea eax, [eax + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(eax+0x8e2b90u));
  // 0x48f9dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48f9dd: lea ecx, [ecx + 0x8e2b90]
  ecx=(uint32_t)((uint32_t)(ecx+0x8e2b90u));
  // 0x48f9e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48f9e4: lea edx, [edx + 0x8e2b90]
  edx=(uint32_t)((uint32_t)(edx+0x8e2b90u));
  // 0x48f9ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48f9eb: call 0x48c5b0
  esp-=4; W32(esp,0x48f9f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48f9f0: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x48f9f4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48f9f7: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x48f9f8: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x48f9fa: jns 0x48fa72
  if (!sf) goto L_0048fa72;
  // 0x48f9fc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x48f9fe: jmp 0x48fa72
  goto L_0048fa72;
L_0048fa00:;
  // 0x48fa00: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x48fa03: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fa05: jle 0x48fa09
  if (((int32_t)fa<=(int32_t)fb)) goto L_0048fa09;
  // 0x48fa07: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0048fa09:;
  // 0x48fa09: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x48fa0c: mov edi, dword ptr [edi*4 + 0x8e2388]
  edi=(uint32_t)(R32((uint32_t)(edi*4u+0x8e2388u)));
  // 0x48fa13: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x48fa16: lea ebx, [eax + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(eax+0xb544c8u));
  // 0x48fa1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fa1d: lea ecx, [ebp + ebp*2]
  ecx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x48fa21: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x48fa24: lea ebx, [ecx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(ecx+0xb544c8u));
  // 0x48fa2a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fa2b: lea edx, [esi + esi*2]
  edx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x48fa2e: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x48fa31: lea ebx, [edx + 0xb544c8]
  ebx=(uint32_t)((uint32_t)(edx+0xb544c8u));
  // 0x48fa37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x48fa38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fa39: mov edi, dword ptr [ebp*4 + 0x8e2388]
  edi=(uint32_t)(R32((uint32_t)(ebp*4u+0x8e2388u)));
  // 0x48fa40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fa41: mov edi, dword ptr [esi*4 + 0x8e2388]
  edi=(uint32_t)(R32((uint32_t)(esi*4u+0x8e2388u)));
  // 0x48fa48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fa49: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x48fa50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x48fa51: lea eax, [eax + 0x8e2b90]
  eax=(uint32_t)((uint32_t)(eax+0x8e2b90u));
  // 0x48fa57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48fa58: lea ecx, [ecx + 0x8e2b90]
  ecx=(uint32_t)((uint32_t)(ecx+0x8e2b90u));
  // 0x48fa5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x48fa5f: lea edx, [edx + 0x8e2b90]
  edx=(uint32_t)((uint32_t)(edx+0x8e2b90u));
  // 0x48fa65: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x48fa66: call 0x48c5b0
  esp-=4; W32(esp,0x48fa6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48fa6b: mov ebx, dword ptr [esp + 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x48fa6f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0048fa72:;
  // 0x48fa72: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x48fa76: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x48fa7a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x48fa7b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x48fa7d: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x48fa81: jl 0x48f980
  if (((int32_t)fa<(int32_t)fb)) goto L_0048f980;
L_0048fa87:;
  // 0x48fa87: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x48fa88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x48fa89: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x48fa8a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x48fa8b: add esp, 0x1cc
  { uint32_t a=esp, b=0x1ccu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48fa91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
