#include "x86rt.h"
#include "x86_funcs.h"

void F_0067aa70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67aa70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67aa71: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67aa73: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aa75: jne 0x67aa7e
  if ((fr!=0)) goto L_0067aa7e;
  // 0x67aa77: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67aa7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67aa7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067aa7e:;
  // 0x67aa7e: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x67aa81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aa83: je 0x67aa8e
  if ((fr==0)) goto L_0067aa8e;
  // 0x67aa85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67aa86: call 0x662832
  esp-=4; W32(esp,0x67aa8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aa8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067aa8e:;
  // 0x67aa8e: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67aa91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aa93: je 0x67aab3
  if ((fr==0)) goto L_0067aab3;
  // 0x67aa95: mov al, byte ptr [esi + 0x5c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x5cu)))&0xffu);
  // 0x67aa98: cmp al, 0x77
  { uint32_t a=(eax&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67aa9a: jne 0x67aaa4
  if ((fa!=fb)) goto L_0067aaa4;
  // 0x67aa9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67aa9d: call 0x67c170
  esp-=4; W32(esp,0x67aaa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aaa2: jmp 0x67aaae
  goto L_0067aaae;
L_0067aaa4:;
  // 0x67aaa4: cmp al, 0x72
  { uint32_t a=(eax&0xffu), b=0x72u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67aaa6: jne 0x67aab3
  if ((fa!=fb)) goto L_0067aab3;
  // 0x67aaa8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67aaa9: call 0x67d6e0
  esp-=4; W32(esp,0x67aaaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067aaae:;
  // 0x67aaae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67aab1: mov edi, eax
  edi=(uint32_t)(eax);
L_0067aab3:;
  // 0x67aab3: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67aab6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aab8: je 0x67aad4
  if ((fr==0)) goto L_0067aad4;
  // 0x67aaba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67aabb: call 0x6647fe
  esp-=4; W32(esp,0x67aac0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aac0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67aac3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aac5: je 0x67aad4
  if ((fr==0)) goto L_0067aad4;
  // 0x67aac7: call 0x66ea4d
  esp-=4; W32(esp,0x67aaccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aacc: cmp dword ptr [eax], 0x1d
  { uint32_t a=R32((uint32_t)(eax)), b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67aacf: je 0x67aad4
  if ((fa==fb)) goto L_0067aad4;
  // 0x67aad1: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0067aad4:;
  // 0x67aad4: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67aad7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aad9: jge 0x67aadd
  if ((!((fr>>31)&1u))) goto L_0067aadd;
  // 0x67aadb: mov edi, eax
  edi=(uint32_t)(eax);
L_0067aadd:;
  // 0x67aadd: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x67aae0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aae2: je 0x67aaed
  if ((fr==0)) goto L_0067aaed;
  // 0x67aae4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67aae5: call 0x662832
  esp-=4; W32(esp,0x67aaeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aaea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067aaed:;
  // 0x67aaed: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x67aaf0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aaf2: je 0x67aafd
  if ((fr==0)) goto L_0067aafd;
  // 0x67aaf4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67aaf5: call 0x662832
  esp-=4; W32(esp,0x67aafau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aafa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067aafd:;
  // 0x67aafd: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x67ab00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ab02: je 0x67ab0d
  if ((fr==0)) goto L_0067ab0d;
  // 0x67ab04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67ab05: call 0x662832
  esp-=4; W32(esp,0x67ab0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ab0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067ab0d:;
  // 0x67ab0d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ab0e: call 0x662832
  esp-=4; W32(esp,0x67ab13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ab13: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67ab16: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67ab18: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ab19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ac90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ac90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67ac91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ac92: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67ac94: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67ac96: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ac98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67ac99: je 0x67ad3d
  if ((fr==0)) goto L_0067ad3d;
  // 0x67ac9f: cmp byte ptr [esi + 0x5c], 0x77
  { uint32_t a=R8((uint32_t)(esi+0x5cu)), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67aca3: jne 0x67ad3d
  if ((fa!=fb)) goto L_0067ad3d;
  // 0x67aca9: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x67acac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067acb0:;
  // 0x67acb0: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67acb3: mov edi, 0x4000
  edi=(uint32_t)(0x4000u);
  // 0x67acb8: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67acba: je 0x67ace0
  if ((fa==fb)) goto L_0067ace0;
  // 0x67acbc: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67acbf: mov ecx, dword ptr [esi + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x67acc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67acc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67acc4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67acc6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67acc7: call 0x6656ef
  esp-=4; W32(esp,0x67acccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006656ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67accc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67accf: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67acd1: jne 0x67ad33
  if ((fa!=fb)) goto L_0067ad33;
  // 0x67acd3: mov edx, dword ptr [esi + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x67acd6: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x67acd9: mov dword ptr [esi + 0x10], 0x4000
  W32((uint32_t)(esi+0x10u),0x4000u);
L_0067ace0:;
  // 0x67ace0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ace2: jne 0x67ad23
  if ((fr!=0)) goto L_0067ad23;
  // 0x67ace4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ace8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67ace9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67acea: call 0x67bef0
  esp-=4; W32(esp,0x67acefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067bef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67acef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67acf2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67acf4: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x67acf7: jne 0x67ad01
  if ((fr!=0)) goto L_0067ad01;
  // 0x67acf9: cmp eax, -5
  { uint32_t a=eax, b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67acfc: jne 0x67ad01
  if ((fa!=fb)) goto L_0067ad01;
  // 0x67acfe: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
L_0067ad01:;
  // 0x67ad01: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67ad04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ad06: jne 0x67ad12
  if ((fr!=0)) goto L_0067ad12;
  // 0x67ad08: cmp dword ptr [esi + 0x38], 1
  { uint32_t a=R32((uint32_t)(esi+0x38u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ad0c: je 0x67ad12
  if ((fa==fb)) goto L_0067ad12;
  // 0x67ad0e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67ad10: jmp 0x67ad17
  goto L_0067ad17;
L_0067ad12:;
  // 0x67ad12: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_0067ad17:;
  // 0x67ad17: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67ad1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ad1c: je 0x67acb0
  if ((fr==0)) goto L_0067acb0;
  // 0x67ad1e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ad21: je 0x67acb0
  if ((fa==fb)) goto L_0067acb0;
L_0067ad23:;
  // 0x67ad23: mov esi, dword ptr [esi + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67ad26: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67ad28: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ad29: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ad2b: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ad2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ad2e: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ad30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ad31: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67ad32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067ad33:;
  // 0x67ad33: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ad36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ad37: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x67ad3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ad3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67ad3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067ad3d:;
  // 0x67ad3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ad3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ad3f: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67ad44: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67ad45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ae00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ae00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67ae04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ae06: je 0x67ae12
  if ((fr==0)) goto L_0067ae12;
  // 0x67ae08: cmp byte ptr [eax + 0x5c], 0x72
  { uint32_t a=R8((uint32_t)(eax+0x5cu)), b=0x72u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ae0c: jne 0x67ae12
  if ((fa!=fb)) goto L_0067ae12;
  // 0x67ae0e: mov eax, dword ptr [eax + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x67ae11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067ae12:;
  // 0x67ae12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ae14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ae20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ae20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ae21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67ae22: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67ae24: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x67ae29: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067ae30:;
  // 0x67ae30: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67ae32: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ae37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67ae38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67ae39: call 0x688100
  esp-=4; W32(esp,0x67ae3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00688100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ae3e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67ae41: shr esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67ae44: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67ae45: jne 0x67ae30
  if (!zf) goto L_0067ae30;
  // 0x67ae47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ae48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ae49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ae50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ae50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ae51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67ae52: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67ae54: call 0x67a620
  esp-=4; W32(esp,0x67ae59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ae59: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67ae5b: call 0x67a620
  esp-=4; W32(esp,0x67ae60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ae60: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ae63: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67ae65: call 0x67a620
  esp-=4; W32(esp,0x67ae6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ae6a: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ae6d: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67ae6f: call 0x67a620
  esp-=4; W32(esp,0x67ae74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ae74: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ae77: jne 0x67ae80
  if ((fa!=fb)) goto L_0067ae80;
  // 0x67ae79: mov dword ptr [esi + 0x38], 0xfffffffd
  W32((uint32_t)(esi+0x38u),0xfffffffdu);
L_0067ae80:;
  // 0x67ae80: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ae83: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ae85: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ae86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ae87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ae90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ae90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ae91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67ae95: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ae97: jne 0x67aea0
  if ((fr!=0)) goto L_0067aea0;
  // 0x67ae99: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67ae9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ae9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067aea0:;
  // 0x67aea0: cmp byte ptr [esi + 0x5c], 0x77
  { uint32_t a=R8((uint32_t)(esi+0x5cu)), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67aea4: jne 0x67aece
  if ((fa!=fb)) goto L_0067aece;
  // 0x67aea6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67aea8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67aeaa: call 0x67ac90
  esp-=4; W32(esp,0x67aeafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ac90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aeaf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67aeb2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67aeb4: jne 0x67aece
  if ((fr!=0)) goto L_0067aece;
  // 0x67aeb6: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x67aeb9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67aeba: mov ebx, dword ptr [esi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67aebd: call 0x67ae20
  esp-=4; W32(esp,0x67aec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ae20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aec2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67aec5: mov ebx, dword ptr [esi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67aec8: call 0x67ae20
  esp-=4; W32(esp,0x67aecdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ae20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aecd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0067aece:;
  // 0x67aece: call 0x67aa70
  esp-=4; W32(esp,0x67aed3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067aa70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67aed3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67aed4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067afd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67afd0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67afd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67afd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67afd5: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x67afd9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67afdb: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x67afdf: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x67afe3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67afe4: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67afe7: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67afe9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67afea: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x67afee: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67aff0: je 0x67b128
  if ((fa==fb)) goto L_0067b128;
  // 0x67aff6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67aff8: je 0x67b128
  if ((fa==fb)) goto L_0067b128;
  // 0x67affe: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x67b000: call 0x662f9b
  esp-=4; W32(esp,0x67b005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b005: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67b007: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b00a: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b00c: je 0x67b128
  if ((fa==fb)) goto L_0067b128;
  // 0x67b012: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b013: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b014: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b015: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x67b018: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
  // 0x67b01b: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
  // 0x67b01e: mov dword ptr [esi + 0x44], ebx
  W32((uint32_t)(esi+0x44u),ebx);
  // 0x67b021: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x67b023: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x67b026: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x67b029: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x67b02c: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x67b02f: mov dword ptr [esi + 0x40], ebx
  W32((uint32_t)(esi+0x40u),ebx);
  // 0x67b032: mov dword ptr [esi + 0x38], ebx
  W32((uint32_t)(esi+0x38u),ebx);
  // 0x67b035: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x67b038: call 0x67ddf0
  esp-=4; W32(esp,0x67b03du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ddf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b03d: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x67b040: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x67b044: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b047: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x67b04a: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
  // 0x67b04d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_0067b050:;
  // 0x67b050: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x67b052: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b053: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b055: jne 0x67b050
  if ((fa!=fb)) goto L_0067b050;
  // 0x67b057: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67b059: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b05a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b05b: call 0x662f9b
  esp-=4; W32(esp,0x67b060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b060: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b063: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b065: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x67b068: je 0x67b123
  if ((fa==fb)) goto L_0067b123;
  // 0x67b06e: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x67b072: mov edx, eax
  edx=(uint32_t)(eax);
L_0067b074:;
  // 0x67b074: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x67b076: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67b077: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x67b079: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67b07a: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b07c: jne 0x67b074
  if ((fa!=fb)) goto L_0067b074;
  // 0x67b07e: mov byte ptr [esi + 0x5c], bl
  W8((uint32_t)(esi+0x5cu),(ebx&0xffu));
  // 0x67b081: mov cl, 0x72
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x72u)&0xffu);
L_0067b083:;
  // 0x67b083: cmp byte ptr [edi], cl
  { uint32_t a=R8((uint32_t)(edi)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b085: jne 0x67b08a
  if ((fa!=fb)) goto L_0067b08a;
  // 0x67b087: mov byte ptr [esi + 0x5c], cl
  W8((uint32_t)(esi+0x5cu),(ecx&0xffu));
L_0067b08a:;
  // 0x67b08a: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x67b08c: cmp al, 0x77
  { uint32_t a=(eax&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b08e: je 0x67b094
  if ((fa==fb)) goto L_0067b094;
  // 0x67b090: cmp al, 0x61
  { uint32_t a=(eax&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b092: jne 0x67b098
  if ((fa!=fb)) goto L_0067b098;
L_0067b094:;
  // 0x67b094: mov byte ptr [esi + 0x5c], 0x77
  W8((uint32_t)(esi+0x5cu),0x77u);
L_0067b098:;
  // 0x67b098: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x67b09a: cmp al, 0x30
  { uint32_t a=(eax&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b09c: jl 0x67b0aa
  if (((int8_t)fa<(int8_t)fb)) goto L_0067b0aa;
  // 0x67b09e: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0a0: jg 0x67b0aa
  if (((int8_t)fa>(int8_t)fb)) goto L_0067b0aa;
  // 0x67b0a2: movsx ebp, al
  ebp=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x67b0a5: sub ebp, 0x30
  { uint32_t a=ebp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67b0a8: jmp 0x67b0d1
  goto L_0067b0d1;
L_0067b0aa:;
  // 0x67b0aa: cmp al, 0x66
  { uint32_t a=(eax&0xffu), b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0ac: jne 0x67b0b8
  if ((fa!=fb)) goto L_0067b0b8;
  // 0x67b0ae: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x67b0b6: jmp 0x67b0d1
  goto L_0067b0d1;
L_0067b0b8:;
  // 0x67b0b8: cmp al, 0x68
  { uint32_t a=(eax&0xffu), b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0ba: jne 0x67b0c6
  if ((fa!=fb)) goto L_0067b0c6;
  // 0x67b0bc: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x67b0c4: jmp 0x67b0d1
  goto L_0067b0d1;
L_0067b0c6:;
  // 0x67b0c6: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67b0ca: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x67b0cc: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67b0cd: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
L_0067b0d1:;
  // 0x67b0d1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67b0d2: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0d4: je 0x67b0e2
  if ((fa==fb)) goto L_0067b0e2;
  // 0x67b0d6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67b0da: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x67b0de: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0e0: jne 0x67b083
  if ((fa!=fb)) goto L_0067b083;
L_0067b0e2:;
  // 0x67b0e2: mov al, byte ptr [esi + 0x5c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x5cu)))&0xffu);
  // 0x67b0e5: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0e7: je 0x67b123
  if ((fa==fb)) goto L_0067b123;
  // 0x67b0e9: cmp al, 0x77
  { uint32_t a=(eax&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b0eb: jne 0x67b132
  if ((fa!=fb)) goto L_0067b132;
  // 0x67b0ed: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67b0f1: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x67b0f3: push 0x6aa37c
  { uint32_t v=0x6aa37cu; esp-=4; W32(esp,v); }
  // 0x67b0f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b0f9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67b0fb: push -0xf
  { uint32_t v=0xfffffff1u; esp-=4; W32(esp,v); }
  // 0x67b0fd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67b0ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67b100: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b101: call 0x67d440
  esp-=4; W32(esp,0x67b106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b106: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x67b10b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67b10d: call 0x662f9b
  esp-=4; W32(esp,0x67b112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b112: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b115: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b117: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x67b11a: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x67b11d: jne 0x67b123
  if ((fa!=fb)) goto L_0067b123;
  // 0x67b11f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b121: jne 0x67b15c
  if ((fa!=fb)) goto L_0067b15c;
L_0067b123:;
  // 0x67b123: call 0x67aa70
  esp-=4; W32(esp,0x67b128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067aa70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067b128:;
  // 0x67b128: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b129: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b12a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b12b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b12d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b12e: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b131: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b132:;
  // 0x67b132: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x67b137: call 0x662f9b
  esp-=4; W32(esp,0x67b13cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b13c: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x67b13e: push 0x6aa37c
  { uint32_t v=0x6aa37cu; esp-=4; W32(esp,v); }
  // 0x67b143: push -0xf
  { uint32_t v=0xfffffff1u; esp-=4; W32(esp,v); }
  // 0x67b145: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b146: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x67b149: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x67b14b: call 0x67d730
  esp-=4; W32(esp,0x67b150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b150: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b153: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b155: jne 0x67b123
  if ((fr!=0)) goto L_0067b123;
  // 0x67b157: cmp dword ptr [esi + 0x44], ebx
  { uint32_t a=R32((uint32_t)(esi+0x44u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b15a: je 0x67b123
  if ((fa==fb)) goto L_0067b123;
L_0067b15c:;
  // 0x67b15c: mov dword ptr [esi + 0x10], 0x4000
  W32((uint32_t)(esi+0x10u),0x4000u);
  // 0x67b163: call 0x66ea4d
  esp-=4; W32(esp,0x67b168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b168: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x67b16a: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x67b16e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b170: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x67b174: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b175: jge 0x67b183
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067b183;
  // 0x67b177: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x67b17b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b17c: call 0x6648ab
  esp-=4; W32(esp,0x67b181u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b181: jmp 0x67b189
  goto L_0067b189;
L_0067b183:;
  // 0x67b183: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b184: call 0x6881b0
  esp-=4; W32(esp,0x67b189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006881b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067b189:;
  // 0x67b189: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b18c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b18e: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x67b191: je 0x67b123
  if ((fa==fb)) goto L_0067b123;
  // 0x67b193: cmp byte ptr [esi + 0x5c], 0x77
  { uint32_t a=R8((uint32_t)(esi+0x5cu)), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b197: jne 0x67b1d0
  if ((fa!=fb)) goto L_0067b1d0;
  // 0x67b199: mov edx, dword ptr [0x72a7b8]
  edx=(uint32_t)(R32((uint32_t)(0x72a7b8u)));
  // 0x67b19f: mov ecx, dword ptr [0x72a7b4]
  ecx=(uint32_t)(R32((uint32_t)(0x72a7b4u)));
  // 0x67b1a5: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x67b1a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b1a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b1a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b1aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b1ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b1ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b1ad: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67b1af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b1b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b1b1: push 0x6aa364
  { uint32_t v=0x6aa364u; esp-=4; W32(esp,v); }
  // 0x67b1b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b1b7: call 0x6646ce
  esp-=4; W32(esp,0x67b1bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006646ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b1bc: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b1bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b1c0: mov dword ptr [esi + 0x60], 0xa
  W32((uint32_t)(esi+0x60u),0xau);
  // 0x67b1c7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67b1c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b1ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b1cb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b1cc: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b1cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b1d0:;
  // 0x67b1d0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67b1d2: call 0x67a690
  esp-=4; W32(esp,0x67b1d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b1d7: mov edx, dword ptr [esi + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67b1da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b1db: call 0x6654cf
  esp-=4; W32(esp,0x67b1e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006654cf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b1e0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67b1e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b1e6: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67b1e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b1e9: mov dword ptr [esi + 0x60], eax
  W32((uint32_t)(esi+0x60u),eax);
  // 0x67b1ec: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67b1ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b1ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b1f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b1f1: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b1f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067b200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67b200: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67b204: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x67b206: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b207: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67b20b: call 0x67afd0
  esp-=4; W32(esp,0x67b210u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067afd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b210: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b213: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067b260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67b260: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b261: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67b265: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b266: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67b267: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67b26b: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b26d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b26e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67b26f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x67b271: je 0x67b488
  if ((fr==0)) goto L_0067b488;
  // 0x67b277: cmp byte ptr [ebp + 0x5c], 0x72
  { uint32_t a=R8((uint32_t)(ebp+0x5cu)), b=0x72u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b27b: jne 0x67b488
  if ((fa!=fb)) goto L_0067b488;
  // 0x67b281: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x67b284: cmp eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b287: je 0x67b47f
  if ((fa==fb)) goto L_0067b47f;
  // 0x67b28d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b290: je 0x67b47f
  if ((fa==fb)) goto L_0067b47f;
  // 0x67b296: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b299: jne 0x67b2a3
  if ((fa!=fb)) goto L_0067b2a3;
  // 0x67b29b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b29c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b29d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b29e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b2a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b2a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67b2a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b2a3:;
  // 0x67b2a3: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67b2a7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b2a9: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67b2ad: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x67b2b0: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x67b2b3: je 0x67b3ba
  if ((fr==0)) goto L_0067b3ba;
  // 0x67b2b9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067b2c0:;
  // 0x67b2c0: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x67b2c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b2c5: jne 0x67b3dd
  if ((fr!=0)) goto L_0067b3dd;
  // 0x67b2cb: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x67b2ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b2d0: jne 0x67b31c
  if ((fr!=0)) goto L_0067b31c;
  // 0x67b2d2: mov eax, dword ptr [ebp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x67b2d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b2d7: jne 0x67b31c
  if ((fr!=0)) goto L_0067b31c;
  // 0x67b2d9: call 0x66ea4d
  esp-=4; W32(esp,0x67b2deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b2de: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x67b2e4: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x67b2e7: mov ecx, dword ptr [ebp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x67b2ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b2eb: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x67b2f0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67b2f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b2f3: call 0x665321
  esp-=4; W32(esp,0x67b2f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665321(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b2f8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b2fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b2fd: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x67b300: jne 0x67b316
  if ((fr!=0)) goto L_0067b316;
  // 0x67b302: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x67b305: mov dword ptr [ebp + 0x3c], 1
  W32((uint32_t)(ebp+0x3cu),0x1u);
  // 0x67b30c: test byte ptr [edx + 0xc], 0x20
  { uint32_t r=R8((uint32_t)(edx+0xcu))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67b310: jne 0x67b473
  if ((fr!=0)) goto L_0067b473;
L_0067b316:;
  // 0x67b316: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x67b319: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
L_0067b31c:;
  // 0x67b31c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67b31e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67b31f: call 0x67d850
  esp-=4; W32(esp,0x67b324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b324: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b327: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b32a: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x67b32d: jne 0x67b394
  if ((fa!=fb)) goto L_0067b394;
  // 0x67b32f: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67b332: mov edx, dword ptr [ebp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x67b335: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67b337: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b338: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b339: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b33a: call 0x67ddf0
  esp-=4; W32(esp,0x67b33fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ddf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b33f: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x67b342: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67b345: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x67b349: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b34c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x67b34e: call 0x67ae50
  esp-=4; W32(esp,0x67b353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ae50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b353: cmp eax, dword ptr [ebp + 0x4c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b356: jne 0x67b3af
  if ((fa!=fb)) goto L_0067b3af;
  // 0x67b358: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x67b35a: call 0x67ae50
  esp-=4; W32(esp,0x67b35fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ae50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b35f: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x67b361: call 0x67a690
  esp-=4; W32(esp,0x67b366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067a690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b366: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x67b369: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b36b: jne 0x67b3b6
  if ((fr!=0)) goto L_0067b3b6;
  // 0x67b36d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67b370: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67b373: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67b374: call 0x67d690
  esp-=4; W32(esp,0x67b379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b379: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67b37b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67b37d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67b37f: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x67b382: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x67b385: call 0x67ddf0
  esp-=4; W32(esp,0x67b38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ddf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b38a: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x67b38e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b391: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
L_0067b394:;
  // 0x67b394: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x67b397: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b399: jne 0x67b3ba
  if ((fr!=0)) goto L_0067b3ba;
  // 0x67b39b: mov eax, dword ptr [ebp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x67b39e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b3a0: jne 0x67b3ba
  if ((fr!=0)) goto L_0067b3ba;
  // 0x67b3a2: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b3a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b3a7: jne 0x67b2c0
  if ((fr!=0)) goto L_0067b2c0;
  // 0x67b3ad: jmp 0x67b3ba
  goto L_0067b3ba;
L_0067b3af:;
  // 0x67b3af: mov dword ptr [ebp + 0x38], 0xfffffffd
  W32((uint32_t)(ebp+0x38u),0xfffffffdu);
L_0067b3b6:;
  // 0x67b3b6: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0067b3ba:;
  // 0x67b3ba: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67b3bd: mov edx, dword ptr [ebp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x67b3c0: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67b3c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b3c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b3c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b3c5: call 0x67ddf0
  esp-=4; W32(esp,0x67b3cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ddf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b3ca: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b3cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b3d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b3d1: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x67b3d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b3d5: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67b3d7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b3d8: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67b3da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b3db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67b3dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b3dd:;
  // 0x67b3dd: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x67b3e0: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b3e3: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b3e5: jbe 0x67b3e9
  if ((fa<=fb)) goto L_0067b3e9;
  // 0x67b3e7: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0067b3e9:;
  // 0x67b3e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b3eb: jbe 0x67b428
  if ((fr==0)) goto L_0067b428;
  // 0x67b3ed: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x67b3f0: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67b3f3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67b3f5: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67b3f7: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67b3fa: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67b3fc: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67b3fe: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67b401: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67b403: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67b407: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x67b40a: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b40d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67b40f: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67b413: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x67b416: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x67b419: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67b41b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67b41d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67b41f: mov dword ptr [ebp], esi
  W32((uint32_t)(ebp),esi);
  // 0x67b422: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x67b425: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
L_0067b428:;
  // 0x67b428: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b42b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b42d: jbe 0x67b44b
  if ((fr==0)) goto L_0067b44b;
  // 0x67b42f: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x67b432: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b433: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b434: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67b438: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67b43a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b43b: call 0x665321
  esp-=4; W32(esp,0x67b440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665321(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b440: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b443: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b446: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67b448: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
L_0067b44b:;
  // 0x67b44b: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67b44e: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67b451: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67b454: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x67b456: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67b458: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67b45a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b45c: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x67b45f: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
  // 0x67b462: jne 0x67b46b
  if ((fr!=0)) goto L_0067b46b;
  // 0x67b464: mov dword ptr [ebp + 0x3c], 1
  W32((uint32_t)(ebp+0x3cu),0x1u);
L_0067b46b:;
  // 0x67b46b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b46c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b46d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b46e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67b470: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b471: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67b472: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b473:;
  // 0x67b473: mov dword ptr [ebp + 0x38], 0xffffffff
  W32((uint32_t)(ebp+0x38u),0xffffffffu);
  // 0x67b47a: jmp 0x67b3ba
  goto L_0067b3ba;
L_0067b47f:;
  // 0x67b47f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b480: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b481: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b482: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b485: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b486: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67b487: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b488:;
  // 0x67b488: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b489: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b48a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b48b: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67b490: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b491: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67b492: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067b6b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67b6b0: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b6b3: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x67b6b7: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x67b6bb: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x67b6bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67b6c0: mov edi, dword ptr [esp + 0x44]
  edi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x67b6c4: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x67b6c6: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x67b6ca: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x67b6ce: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x67b6d0: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x67b6d4: push 0x6aa37c
  { uint32_t v=0x6aa37cu; esp-=4; W32(esp,v); }
  // 0x67b6d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b6da: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x67b6de: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x67b6e2: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x67b6ea: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x67b6f2: call 0x67d830
  esp-=4; W32(esp,0x67b6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b6f7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b6fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b6fc: jne 0x67b747
  if ((fr!=0)) goto L_0067b747;
  // 0x67b6fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b6ff: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x67b703: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67b705: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b706: call 0x67d850
  esp-=4; W32(esp,0x67b70bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b70b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67b70d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b710: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b713: je 0x67b733
  if ((fa==fb)) goto L_0067b733;
  // 0x67b715: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x67b719: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b71a: call 0x67d6e0
  esp-=4; W32(esp,0x67b71fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b71f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b722: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67b724: mov eax, 0xfffffffb
  eax=(uint32_t)(0xfffffffbu);
  // 0x67b729: je 0x67b746
  if ((fr==0)) goto L_0067b746;
  // 0x67b72b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67b72d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b72e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b72f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b732: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067b733:;
  // 0x67b733: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67b737: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x67b73b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67b73c: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x67b73e: call 0x67d6e0
  esp-=4; W32(esp,0x67b743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67b743: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067b746:;
  // 0x67b746: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0067b747:;
  // 0x67b747: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b748: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b74b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067b7c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67b7c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67b7c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67b7c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x67b7c6: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b7c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b7ca: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67b7cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b7ce: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67b7d0: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67b7d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67b7d3: jne 0x67b7e4
  if ((fa!=fb)) goto L_0067b7e4;
  // 0x67b7d5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x67b7da: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x67b7de: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67b7e0: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_0067b7e4:;
  // 0x67b7e4: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x67b7e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67b7e9: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67b7ec: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67b7f0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67b7f3: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x67b7f7: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67b7fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67b7fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b7fc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x67b800: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x67b804: call 0x62b1e5
  esp-=4; W32(esp,0x67b809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67b809: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b80a: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x67b80e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67b80f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x67b813: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67b814: call 0x62a89d
  esp-=4; W32(esp,0x67b819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67b819: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x67b81d: fchs 
  y1=-y1;
  // 0x67b81f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b821: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x67b825: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67b826: fchs 
  y2=-y2;
  // 0x67b828: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67b829: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x67b82d: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x67b834: fchs 
  y3=-y3;
  // 0x67b836: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x67b839: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x67b83d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67b841: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x67b843: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x67b846: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x67b849: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x67b84c: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x67b84f: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x67b852: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67b853: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x67b855: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67b856: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0067b920(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67b920: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x67b922: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b924: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x67b926: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x67b928: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b92a: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x67b92d: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x67b930: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b932: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x67b935: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x67b938: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x67b93b: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x67b93e: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x67b941: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b943: fmul dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y2=y2*v; }
  // 0x67b946: fstp dword ptr [ecx + 0x10]
  W32((uint32_t)(ecx+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x67b949: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b94b: fmul dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y2=y2*v; }
  // 0x67b94e: fstp dword ptr [ecx + 0x14]
  W32((uint32_t)(ecx+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x67b951: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b953: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y2=y2*v; }
  // 0x67b956: fstp dword ptr [ecx + 0x18]
  W32((uint32_t)(ecx+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x67b959: fmul dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y1=y1*v; }
  // 0x67b95c: fstp dword ptr [ecx + 0x1c]
  W32((uint32_t)(ecx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x67b95f: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x67b962: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b964: fmul dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y2=y2*v; }
  // 0x67b967: fstp dword ptr [ecx + 0x20]
  W32((uint32_t)(ecx+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x67b96a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b96c: fmul dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y2=y2*v; }
  // 0x67b96f: fstp dword ptr [ecx + 0x24]
  W32((uint32_t)(ecx+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x67b972: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b974: fmul dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y2=y2*v; }
  // 0x67b977: fstp dword ptr [ecx + 0x28]
  W32((uint32_t)(ecx+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x67b97a: fmul dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1*v; }
  // 0x67b97d: fstp dword ptr [ecx + 0x2c]
  W32((uint32_t)(ecx+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x67b980: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x67b983: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b985: fmul dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y2=y2*v; }
  // 0x67b988: fstp dword ptr [ecx + 0x30]
  W32((uint32_t)(ecx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x67b98b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b98d: fmul dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y2=y2*v; }
  // 0x67b990: fstp dword ptr [ecx + 0x34]
  W32((uint32_t)(ecx+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x67b993: fld st(0)
  { double v=y1; y2=(v); }
  // 0x67b995: fmul dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y2=y2*v; }
  // 0x67b998: fstp dword ptr [ecx + 0x38]
  W32((uint32_t)(ecx+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x67b99b: fmul dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1*v; }
  // 0x67b99e: fstp dword ptr [ecx + 0x3c]
  W32((uint32_t)(ecx+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x67b9a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0067b9b0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67b9b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67b9b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67b9b3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x67b9b6: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67b9b9: mov eax, dword ptr [0x72c26c]
  eax=(uint32_t)(R32((uint32_t)(0x72c26cu)));
  // 0x67b9be: mov ecx, dword ptr [0x72c270]
  ecx=(uint32_t)(R32((uint32_t)(0x72c270u)));
  // 0x67b9c4: mov edx, dword ptr [0x72c25c]
  edx=(uint32_t)(R32((uint32_t)(0x72c25cu)));
  // 0x67b9ca: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x67b9ce: mov eax, dword ptr [0x72c260]
  eax=(uint32_t)(R32((uint32_t)(0x72c260u)));
  // 0x67b9d3: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x67b9d7: mov eax, dword ptr [0x72c268]
  eax=(uint32_t)(R32((uint32_t)(0x72c268u)));
  // 0x67b9dc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x67b9e0: movsx eax, byte ptr [0x72c5b4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c5b4u)));
  // 0x67b9e7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67b9e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67b9e9: mov ebx, dword ptr [0x72c274]
  ebx=(uint32_t)(R32((uint32_t)(0x72c274u)));
  // 0x67b9ef: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67b9f3: mov ecx, dword ptr [0x72c278]
  ecx=(uint32_t)(R32((uint32_t)(0x72c278u)));
  // 0x67b9f9: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x67b9fd: mov edx, dword ptr [0x72c264]
  edx=(uint32_t)(R32((uint32_t)(0x72c264u)));
  // 0x67ba03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ba04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67ba05: mov byte ptr [0x72c5b2], 0
  W8((uint32_t)(0x72c5b2u),0x0u);
  // 0x67ba0c: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x67ba10: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x67ba14: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x67ba18: je 0x67ba41
  if (zf) goto L_0067ba41;
  // 0x67ba1a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ba1b: je 0x67ba29
  if (zf) goto L_0067ba29;
  // 0x67ba1d: mov ecx, dword ptr [0x72c250]
  ecx=(uint32_t)(R32((uint32_t)(0x72c250u)));
  // 0x67ba23: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x67ba27: jmp 0x67ba61
  goto L_0067ba61;
L_0067ba29:;
  // 0x67ba29: fld dword ptr [0x72c258]
  y1=((double)rt_f32(R32((uint32_t)(0x72c258u))));
  // 0x67ba2f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x67ba35: fptan 
  y1=tan(y1); y2=(1.0); c->fsw&=~FSW_C2;
  // 0x67ba37: fstp st(0)
  y2=y2; (void)0;
  // 0x67ba39: fdivr dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); y1=v/y1; }
  // 0x67ba3f: jmp 0x67ba57
  goto L_0067ba57;
L_0067ba41:;
  // 0x67ba41: fld dword ptr [0x72c254]
  y1=((double)rt_f32(R32((uint32_t)(0x72c254u))));
  // 0x67ba47: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x67ba4d: fptan 
  y1=tan(y1); y2=(1.0); c->fsw&=~FSW_C2;
  // 0x67ba4f: fstp st(0)
  y2=y2; (void)0;
  // 0x67ba51: fdivr dword ptr [0x694de4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694de4u))); y1=v/y1; }
L_0067ba57:;
  // 0x67ba57: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x67ba5b: fstp dword ptr [0x72c250]
  W32((uint32_t)(0x72c250u), rt_u32f((float)y1)); (void)0;
L_0067ba61:;
  // 0x67ba61: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x67ba65: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x67ba6b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x67ba6d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67ba70: jp 0x67ba7a
  if (pf) goto L_0067ba7a;
  // 0x67ba72: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
L_0067ba7a:;
  // 0x67ba7a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x67ba7e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x67ba84: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x67ba88: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x67ba8a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x67ba8c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67ba8f: jp 0x67ba97
  if (pf) goto L_0067ba97;
  // 0x67ba91: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x67ba95: jmp 0x67ba99
  goto L_0067ba99;
L_0067ba97:;
  // 0x67ba97: fstp st(0)
  y1=y1; (void)0;
L_0067ba99:;
  // 0x67ba99: mov al, byte ptr [0x72c5b5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c5b5u)))&0xffu);
  // 0x67ba9e: fld dword ptr [0x72c288]
  y1=((double)rt_f32(R32((uint32_t)(0x72c288u))));
  // 0x67baa4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67baa6: fld dword ptr [0x72c28c]
  y2=((double)rt_f32(R32((uint32_t)(0x72c28cu))));
  // 0x67baac: jne 0x67bb94
  if ((fr!=0)) goto L_0067bb94;
  // 0x67bab2: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x67bab8: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67babc: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x67babe: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67bac2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67bac3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67bac4: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67bac7: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x67bacb: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x67bacf: fstp st(0)
  y2=y2; (void)0;
  // 0x67bad1: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x67bad7: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x67bad9: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x67badd: fstp st(0)
  y1=y1; (void)0;
  // 0x67badf: fild dword ptr [esp + 0x44]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x44u)));
  // 0x67bae3: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x67bae7: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x67baeb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x67baee: push 0x45000000
  { uint32_t v=0x45000000u; esp-=4; W32(esp,v); }
  // 0x67baf3: fild dword ptr [esp + 0x44]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x44u)));
  // 0x67baf7: push 0x45000000
  { uint32_t v=0x45000000u; esp-=4; W32(esp,v); }
  // 0x67bafc: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67baff: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1*v; }
  // 0x67bb03: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x67bb07: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x67bb0b: fmul dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1*v; }
  // 0x67bb0f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x67bb12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67bb13: push 0x72c320
  { uint32_t v=0x72c320u; esp-=4; W32(esp,v); }
  // 0x67bb18: call 0x4162f0
  esp-=4; W32(esp,0x67bb1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004162f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bb1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67bb1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67bb1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67bb21: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x67bb26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67bb28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67bb2a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x67bb2f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x67bb34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67bb35: push 0x72c360
  { uint32_t v=0x72c360u; esp-=4; W32(esp,v); }
  // 0x67bb3a: call 0x4162f0
  esp-=4; W32(esp,0x67bb3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004162f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bb3f: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x67bb43: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x67bb45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67bb47: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67bb4a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x67bb4f: lea edi, [esp + 0x40]
  edi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x67bb53: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x67bb55: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x67bb59: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x67bb5d: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x67bb63: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x67bb67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67bb68: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x67bb6c: push 0x72c360
  { uint32_t v=0x72c360u; esp-=4; W32(esp,v); }
  // 0x67bb71: push 0x72c360
  { uint32_t v=0x72c360u; esp-=4; W32(esp,v); }
  // 0x67bb76: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x67bb7e: mov dword ptr [esp + 0x88], 0x3f800000
  W32((uint32_t)(esp+0x88u),0x3f800000u);
  // 0x67bb89: call 0x62af9c
  esp-=4; W32(esp,0x67bb8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bb8e: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x67bb92: jmp 0x67bb98
  goto L_0067bb98;
L_0067bb94:;
  // 0x67bb94: fstp st(0)
  y2=y2; (void)0;
  // 0x67bb96: fstp st(0)
  y1=y1; (void)0;
L_0067bb98:;
  // 0x67bb98: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x67bb9d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67bb9f: push 0x72c360
  { uint32_t v=0x72c360u; esp-=4; W32(esp,v); }
  // 0x67bba4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x67bba6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67bba7: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x67bbadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x67bbad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x67bbb2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67bbb4: push 0x72c3a0
  { uint32_t v=0x72c3a0u; esp-=4; W32(esp,v); }
  // 0x67bbb9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67bbbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67bbbc: call dword ptr [edx + 0x94]
  { uint32_t t=R32((uint32_t)(edx+0x94u)); esp-=4; W32(esp,0x67bbc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x67bbc2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x67bbc7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67bbc9: push 0x6b0980
  { uint32_t v=0x6b0980u; esp-=4; W32(esp,v); }
  // 0x67bbce: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x67bbd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67bbd4: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x67bbdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x67bbda: mov al, byte ptr [0x72c5b3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c5b3u)))&0xffu);
  // 0x67bbdf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67bbe1: je 0x67bbf9
  if ((fr==0)) goto L_0067bbf9;
  // 0x67bbe3: mov edx, 0x72c5a0
  edx=(uint32_t)(0x72c5a0u);
  // 0x67bbe8: mov eax, 0x72c3a0
  eax=(uint32_t)(0x72c3a0u);
  // 0x67bbed: mov ecx, 0x72c3e0
  ecx=(uint32_t)(0x72c3e0u);
  // 0x67bbf2: call 0x67b920
  esp-=4; W32(esp,0x67bbf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bbf7: jmp 0x67bc0a
  goto L_0067bc0a;
L_0067bbf9:;
  // 0x67bbf9: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x67bbfe: mov esi, 0x72c3a0
  esi=(uint32_t)(0x72c3a0u);
  // 0x67bc03: mov edi, 0x72c3e0
  edi=(uint32_t)(0x72c3e0u);
  // 0x67bc08: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0067bc0a:;
  // 0x67bc0a: push 0x72c320
  { uint32_t v=0x72c320u; esp-=4; W32(esp,v); }
  // 0x67bc0f: push 0x72c3e0
  { uint32_t v=0x72c3e0u; esp-=4; W32(esp,v); }
  // 0x67bc14: push 0x72c420
  { uint32_t v=0x72c420u; esp-=4; W32(esp,v); }
  // 0x67bc19: call 0x62af9c
  esp-=4; W32(esp,0x67bc1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bc1e: push 0x72c360
  { uint32_t v=0x72c360u; esp-=4; W32(esp,v); }
  // 0x67bc23: push 0x72c3e0
  { uint32_t v=0x72c3e0u; esp-=4; W32(esp,v); }
  // 0x67bc28: push 0x72c460
  { uint32_t v=0x72c460u; esp-=4; W32(esp,v); }
  // 0x67bc2d: call 0x62af9c
  esp-=4; W32(esp,0x67bc32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bc32: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x67bc36: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x67bc38: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67bc3a: fild dword ptr [esp + 0x38]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x67bc3e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x67bc43: mov edi, 0x72c4e0
  edi=(uint32_t)(0x72c4e0u);
  // 0x67bc48: fld st(1)
  { double v=y1; y3=(v); }
  // 0x67bc4a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x67bc4c: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x67bc4e: mov dword ptr [0x72c50c], 0x3f800000
  W32((uint32_t)(0x72c50cu),0x3f800000u);
  // 0x67bc58: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x67bc5d: mov edi, 0x72c520
  edi=(uint32_t)(0x72c520u);
  // 0x67bc62: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x67bc64: push 0x72c560
  { uint32_t v=0x72c560u; esp-=4; W32(esp,v); }
  // 0x67bc69: fstp dword ptr [0x72c4e0]
  W32((uint32_t)(0x72c4e0u), rt_u32f((float)y3)); (void)0;
  // 0x67bc6f: fild dword ptr [esp + 0x40]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x67bc73: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x67bc77: fild dword ptr [esp + 0x30]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x67bc7b: fmul dword ptr [0x6928c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c8u))); y3=y3*v; }
  // 0x67bc81: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y3=y3*v; }
  // 0x67bc85: fild dword ptr [esp + 0x34]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x67bc89: fmul dword ptr [0x6908a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908a0u))); y4=y4*v; }
  // 0x67bc8f: fdivp st(1)
  y3=y3/y4; (void)0;
  // 0x67bc91: fdivr st(2)
  { double v=y1; y3=v/y3; }
  // 0x67bc93: fstp dword ptr [0x72c4f4]
  W32((uint32_t)(0x72c4f4u), rt_u32f((float)y3)); (void)0;
  // 0x67bc99: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x67bc9d: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x67bca1: fld dword ptr [esp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x67bca5: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y4=y4+v; }
  // 0x67bca9: fdiv st(1)
  { double v=y3; y4=y4/v; }
  // 0x67bcab: fstp dword ptr [0x72c508]
  W32((uint32_t)(0x72c508u), rt_u32f((float)y4)); (void)0;
  // 0x67bcb1: fld dword ptr [esp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x67bcb5: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y4=y4*v; }
  // 0x67bcb9: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y4=y4*v; }
  // 0x67bcbf: fdiv st(1)
  { double v=y3; y4=y4/v; }
  // 0x67bcc1: fstp dword ptr [0x72c518]
  W32((uint32_t)(0x72c518u), rt_u32f((float)y4)); (void)0;
  // 0x67bcc7: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x67bcc9: fstp st(0)
  y3=y3; (void)0;
  // 0x67bccb: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x67bcd1: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x67bcd5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67bcd7: fstp dword ptr [0x72c520]
  W32((uint32_t)(0x72c520u), rt_u32f((float)y2)); (void)0;
  // 0x67bcdd: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x67bce1: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67bce3: fstp st(0)
  y1=y1; (void)0;
  // 0x67bce5: mov dword ptr [0x72c550], 0x45000000
  W32((uint32_t)(0x72c550u),0x45000000u);
  // 0x67bcef: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x67bcf3: mov dword ptr [0x72c554], 0x45000000
  W32((uint32_t)(0x72c554u),0x45000000u);
  // 0x67bcfd: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x67bd03: mov dword ptr [0x72c55c], 0x3f800000
  W32((uint32_t)(0x72c55cu),0x3f800000u);
  // 0x67bd0d: fstp dword ptr [0x72c534]
  W32((uint32_t)(0x72c534u), rt_u32f((float)y1)); (void)0;
  // 0x67bd13: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x67bd17: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x67bd1b: mov eax, 0x72c3a0
  eax=(uint32_t)(0x72c3a0u);
  // 0x67bd20: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x67bd26: fstp dword ptr [0x72c548]
  W32((uint32_t)(0x72c548u), rt_u32f((float)y1)); (void)0;
  // 0x67bd2c: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x67bd30: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x67bd36: fstp dword ptr [0x72c558]
  W32((uint32_t)(0x72c558u), rt_u32f((float)y1)); (void)0;
  // 0x67bd3c: call 0x67b7c0
  esp-=4; W32(esp,0x67bd41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067b7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bd41: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67bd44: push 0x72c4e0
  { uint32_t v=0x72c4e0u; esp-=4; W32(esp,v); }
  // 0x67bd49: push 0x72c3a0
  { uint32_t v=0x72c3a0u; esp-=4; W32(esp,v); }
  // 0x67bd4e: push 0x72c4a0
  { uint32_t v=0x72c4a0u; esp-=4; W32(esp,v); }
  // 0x67bd53: call 0x62af9c
  esp-=4; W32(esp,0x67bd58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67bd58: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67bd59: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67bd5a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67bd5b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x67bd5d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67bd5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0067be50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67be50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67be51: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67be54: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67be56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67be57: mov edi, dword ptr [eax + 0x14]
  edi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67be5a: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67be5d: mov byte ptr [esi + edi], dl
  W8((uint32_t)(esi+edi),(edx&0xffu));
  // 0x67be60: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67be63: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67be66: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67be67: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67be6a: mov byte ptr [edx + esi], cl
  W8((uint32_t)(edx+esi),(ecx&0xffu));
  // 0x67be6d: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67be70: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67be71: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67be72: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67be75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67be76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067be80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67be80: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67be83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67be84: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67be87: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67be8a: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67be8c: jbe 0x67be90
  if ((fa<=fb)) goto L_0067be90;
  // 0x67be8e: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0067be90:;
  // 0x67be90: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67be92: je 0x67bee2
  if ((fr==0)) goto L_0067bee2;
  // 0x67be94: mov esi, dword ptr [esi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67be97: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67be98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67be99: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67be9c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67be9e: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x67bea0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67bea3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67bea5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x67bea7: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67beaa: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67beac: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67beaf: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67beb2: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67beb4: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x67beb7: add dword ptr [ecx + 0x10], edx
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x10u),r); }
  // 0x67beba: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67bebd: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67bec0: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67bec3: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x67bec5: mov dword ptr [eax + 0x14], ebx
  W32((uint32_t)(eax+0x14u),ebx);
  // 0x67bec8: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67beca: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x67becd: sub dword ptr [ecx + 0x14], edx
  { uint32_t a=R32((uint32_t)(ecx+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x14u),r); }
  // 0x67bed0: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67bed3: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67bed6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bed8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67bed9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67beda: jne 0x67bee2
  if ((fr!=0)) goto L_0067bee2;
  // 0x67bedc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67bedf: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
L_0067bee2:;
  // 0x67bee2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67bee3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067bef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67bef0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67bef1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67bef5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bef7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67bef8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67bef9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67befa: je 0x67c15e
  if ((fr==0)) goto L_0067c15e;
  // 0x67bf00: mov esi, dword ptr [ebx + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x67bf03: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bf05: je 0x67c15e
  if ((fr==0)) goto L_0067c15e;
  // 0x67bf0b: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67bf0f: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67bf12: jg 0x67c15e
  if (((int32_t)fa>(int32_t)fb)) goto L_0067c15e;
  // 0x67bf18: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bf1a: jl 0x67c15e
  if ((((fr>>31)&1u))) goto L_0067c15e;
  // 0x67bf20: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x67bf23: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bf25: je 0x67c156
  if ((fr==0)) goto L_0067c156;
  // 0x67bf2b: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67bf2e: jne 0x67bf3b
  if ((fa!=fb)) goto L_0067bf3b;
  // 0x67bf30: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67bf33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bf35: jne 0x67c156
  if ((fr!=0)) goto L_0067c156;
L_0067bf3b:;
  // 0x67bf3b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67bf3e: cmp eax, 0x29a
  { uint32_t a=eax, b=0x29au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67bf43: jne 0x67bf4e
  if ((fa!=fb)) goto L_0067bf4e;
  // 0x67bf45: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67bf48: jne 0x67c156
  if ((fa!=fb)) goto L_0067c156;
L_0067bf4e:;
  // 0x67bf4e: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x67bf51: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bf53: je 0x67c035
  if ((fr==0)) goto L_0067c035;
  // 0x67bf59: cmp eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67bf5c: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x67bf5f: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x67bf61: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x67bf65: mov dword ptr [esi + 0x20], ebp
  W32((uint32_t)(esi+0x20u),ebp);
  // 0x67bf68: jne 0x67bfdc
  if ((fa!=fb)) goto L_0067bfdc;
  // 0x67bf6a: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67bf6d: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x67bf70: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67bf73: shl ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67bf76: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67bf7c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67bf7d: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67bf7f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67bf82: jbe 0x67bf89
  if ((fa<=fb)) goto L_0067bf89;
  // 0x67bf84: mov eax, 3
  eax=(uint32_t)(0x3u);
L_0067bf89:;
  // 0x67bf89: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67bf8c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67bf8e: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67bf91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bf93: je 0x67bf98
  if ((fr==0)) goto L_0067bf98;
  // 0x67bf95: or ecx, 0x20
  { uint32_t r=ecx|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0067bf98:;
  // 0x67bf98: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x67bf9a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67bf9c: mov edi, 0x1f
  edi=(uint32_t)(0x1fu);
  // 0x67bfa1: div edi
  { uint32_t d=edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67bfa1u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x67bfa3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67bfa5: mov dword ptr [esi + 4], 0x71
  W32((uint32_t)(esi+0x4u),0x71u);
  // 0x67bfac: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67bfae: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67bfb0: call 0x67be50
  esp-=4; W32(esp,0x67bfb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67bfb5: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67bfb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bfba: je 0x67bfd5
  if ((fr==0)) goto L_0067bfd5;
  // 0x67bfbc: movzx ecx, word ptr [ebx + 0x32]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x32u)));
  // 0x67bfc0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67bfc2: call 0x67be50
  esp-=4; W32(esp,0x67bfc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67bfc7: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67bfca: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67bfd0: call 0x67be50
  esp-=4; W32(esp,0x67bfd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067bfd5:;
  // 0x67bfd5: mov dword ptr [ebx + 0x30], 1
  W32((uint32_t)(ebx+0x30u),0x1u);
L_0067bfdc:;
  // 0x67bfdc: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67bfdf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bfe1: je 0x67bfff
  if ((fr==0)) goto L_0067bfff;
  // 0x67bfe3: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67bfe5: call 0x67be80
  esp-=4; W32(esp,0x67bfeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67bfea: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x67bfed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67bfef: jne 0x67c024
  if ((fr!=0)) goto L_0067c024;
  // 0x67bff1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67bff2: mov dword ptr [esi + 0x20], 0xffffffff
  W32((uint32_t)(esi+0x20u),0xffffffffu);
  // 0x67bff9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67bffa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67bffb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67bffd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67bffe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067bfff:;
  // 0x67bfff: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67c002: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c004: jne 0x67c024
  if ((fr!=0)) goto L_0067c024;
  // 0x67c006: cmp ebp, dword ptr [esp + 0x14]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c00a: jg 0x67c024
  if (((int32_t)fa>(int32_t)fb)) goto L_0067c024;
  // 0x67c00c: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c00f: je 0x67c024
  if ((fa==fb)) goto L_0067c024;
  // 0x67c011: mov edx, dword ptr [0x72a7dc]
  edx=(uint32_t)(R32((uint32_t)(0x72a7dcu)));
  // 0x67c017: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c018: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c019: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c01a: mov dword ptr [ebx + 0x18], edx
  W32((uint32_t)(ebx+0x18u),edx);
  // 0x67c01d: mov eax, 0xfffffffb
  eax=(uint32_t)(0xfffffffbu);
  // 0x67c022: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c023: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c024:;
  // 0x67c024: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67c027: cmp eax, 0x29a
  { uint32_t a=eax, b=0x29au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c02c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67c02f: jne 0x67c047
  if ((fa!=fb)) goto L_0067c047;
  // 0x67c031: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c033: je 0x67c04b
  if ((fr==0)) goto L_0067c04b;
L_0067c035:;
  // 0x67c035: mov eax, dword ptr [0x72a7dc]
  eax=(uint32_t)(R32((uint32_t)(0x72a7dcu)));
  // 0x67c03a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c03b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c03c: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x67c03f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c040: mov eax, 0xfffffffb
  eax=(uint32_t)(0xfffffffbu);
  // 0x67c045: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c046: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c047:;
  // 0x67c047: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c049: jne 0x67c065
  if ((fr!=0)) goto L_0067c065;
L_0067c04b:;
  // 0x67c04b: mov ecx, dword ptr [esi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67c04e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c050: jne 0x67c065
  if ((fr!=0)) goto L_0067c065;
  // 0x67c052: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c054: je 0x67c0f5
  if ((fr==0)) goto L_0067c0f5;
  // 0x67c05a: cmp eax, 0x29a
  { uint32_t a=eax, b=0x29au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c05f: je 0x67c0f5
  if ((fa==fb)) goto L_0067c0f5;
L_0067c065:;
  // 0x67c065: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x67c068: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c069: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x67c06c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c06d: call dword ptr [ecx*4 + 0x6aa3d0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x6aa3d0u)); esp-=4; W32(esp,0x67c074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c074: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c077: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c07a: je 0x67c081
  if ((fa==fb)) goto L_0067c081;
  // 0x67c07c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c07f: jne 0x67c088
  if ((fa!=fb)) goto L_0067c088;
L_0067c081:;
  // 0x67c081: mov dword ptr [esi + 4], 0x29a
  W32((uint32_t)(esi+0x4u),0x29au);
L_0067c088:;
  // 0x67c088: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c08a: je 0x67c141
  if ((fr==0)) goto L_0067c141;
  // 0x67c090: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c093: je 0x67c141
  if ((fa==fb)) goto L_0067c141;
  // 0x67c099: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c09c: jne 0x67c0f5
  if ((fa!=fb)) goto L_0067c0f5;
  // 0x67c09e: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c0a0: jne 0x67c0ad
  if ((fa!=fb)) goto L_0067c0ad;
  // 0x67c0a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c0a3: call 0x67f770
  esp-=4; W32(esp,0x67c0a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c0a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c0ab: jmp 0x67c0e7
  goto L_0067c0e7;
L_0067c0ad:;
  // 0x67c0ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67c0af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67c0b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67c0b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c0b4: call 0x67f6d0
  esp-=4; W32(esp,0x67c0b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c0b9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c0bc: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c0bf: jne 0x67c0e7
  if ((fa!=fb)) goto L_0067c0e7;
  // 0x67c0c1: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x67c0c4: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67c0c7: mov word ptr [eax + edx*2 - 2], 0
  W16((uint32_t)(eax+edx*2u+0xfffffffeu),0x0u);
  // 0x67c0ce: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x67c0d1: mov edi, dword ptr [esi + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67c0d4: lea ecx, [ecx + ecx - 2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0xfffffffeu));
  // 0x67c0d8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67c0da: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c0dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c0df: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x67c0e1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67c0e3: and ecx, ebp
  { uint32_t r=ecx&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c0e5: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0067c0e7:;
  // 0x67c0e7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67c0e9: call 0x67be80
  esp-=4; W32(esp,0x67c0eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c0ee: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x67c0f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c0f3: je 0x67c148
  if ((fr==0)) goto L_0067c148;
L_0067c0f5:;
  // 0x67c0f5: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c0f8: jne 0x67c14f
  if ((fa!=fb)) goto L_0067c14f;
  // 0x67c0fa: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x67c0fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c0ff: je 0x67c10b
  if ((fr==0)) goto L_0067c10b;
  // 0x67c101: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c102: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c103: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c104: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67c109: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c10a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c10b:;
  // 0x67c10b: movzx ecx, word ptr [ebx + 0x32]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x32u)));
  // 0x67c10f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67c111: call 0x67be50
  esp-=4; W32(esp,0x67c116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c116: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c119: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c11f: call 0x67be50
  esp-=4; W32(esp,0x67c124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c124: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67c126: call 0x67be80
  esp-=4; W32(esp,0x67c12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c12b: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67c12e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c12f: mov dword ptr [esi + 0x18], 0xffffffff
  W32((uint32_t)(esi+0x18u),0xffffffffu);
  // 0x67c136: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c137: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c139: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c13b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c13c: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x67c13f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c140: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c141:;
  // 0x67c141: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x67c144: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c146: jne 0x67c14f
  if ((fr!=0)) goto L_0067c14f;
L_0067c148:;
  // 0x67c148: mov dword ptr [esi + 0x20], 0xffffffff
  W32((uint32_t)(esi+0x20u),0xffffffffu);
L_0067c14f:;
  // 0x67c14f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c150: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c151: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c152: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c154: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c155: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c156:;
  // 0x67c156: mov eax, dword ptr [0x72a7d0]
  eax=(uint32_t)(R32((uint32_t)(0x72a7d0u)));
  // 0x67c15b: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
L_0067c15e:;
  // 0x67c15e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c15f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c160: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c161: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67c166: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c167: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c170: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c171: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67c175: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c177: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c178: je 0x67c213
  if ((fr==0)) goto L_0067c213;
  // 0x67c17e: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c181: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c183: je 0x67c213
  if ((fr==0)) goto L_0067c213;
  // 0x67c189: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67c18c: cmp edi, 0x2a
  { uint32_t a=edi, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c18f: je 0x67c19e
  if ((fa==fb)) goto L_0067c19e;
  // 0x67c191: cmp edi, 0x71
  { uint32_t a=edi, b=0x71u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c194: je 0x67c19e
  if ((fa==fb)) goto L_0067c19e;
  // 0x67c196: cmp edi, 0x29a
  { uint32_t a=edi, b=0x29au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c19c: jne 0x67c213
  if ((fa!=fb)) goto L_0067c213;
L_0067c19e:;
  // 0x67c19e: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67c1a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c1a3: je 0x67c1b0
  if ((fr==0)) goto L_0067c1b0;
  // 0x67c1a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1a6: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1aa: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1ad: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c1b0:;
  // 0x67c1b0: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c1b3: mov eax, dword ptr [ecx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x67c1b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c1b8: je 0x67c1c5
  if ((fr==0)) goto L_0067c1c5;
  // 0x67c1ba: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c1bf: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c1c5:;
  // 0x67c1c5: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c1c8: mov eax, dword ptr [eax + 0x38]
  eax=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x67c1cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c1cd: je 0x67c1da
  if ((fr==0)) goto L_0067c1da;
  // 0x67c1cf: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c1d4: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c1da:;
  // 0x67c1da: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c1dd: mov eax, dword ptr [edx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x67c1e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c1e2: je 0x67c1ef
  if ((fr==0)) goto L_0067c1ef;
  // 0x67c1e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1e5: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1e9: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c1ef:;
  // 0x67c1ef: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c1f2: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c1f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c1f7: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1fa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c1fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c1ff: cmp edi, 0x71
  { uint32_t a=edi, b=0x71u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c202: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67c205: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c206: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x67c20d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c20e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c20f: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c212: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c213:;
  // 0x67c213: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c214: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67c219: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c21a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c1c6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c1c6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67c1c7: sbb al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67c1c9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c1ca: cmp byte ptr [ebp - 0x74f48b40], al
  { uint32_t a=R8((uint32_t)(ebp+0x8b0b74c0u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c1d0: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67c1d1: sub byte ptr [eax + 0x51], dl
  { uint32_t a=R8((uint32_t)(eax+0x51u)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0x51u),r); }
  // 0x67c1d4: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c1da: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c1dd: mov eax, dword ptr [edx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x67c1e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c1e2: je 0x67c1ef
  if ((fr==0)) goto L_0067c1ef;
  // 0x67c1e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1e5: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c1e9: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c1ef:;
  // 0x67c1ef: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c1f2: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67c1f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c1f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c1f7: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67c1fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c1fa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c1fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c1ff: cmp edi, 0x71
  { uint32_t a=edi, b=0x71u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c202: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67c205: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c206: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x67c20d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c20e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c20f: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c212: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c220: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c221: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c222: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c223: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67c227: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c229: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c22a: je 0x67c3bf
  if ((fr==0)) goto L_0067c3bf;
  // 0x67c230: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67c234: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c236: je 0x67c3bf
  if ((fr==0)) goto L_0067c3bf;
  // 0x67c23c: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67c23f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c241: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x67c245: je 0x67c3bf
  if ((fr==0)) goto L_0067c3bf;
  // 0x67c24b: mov ecx, 0xe
  ecx=(uint32_t)(0xeu);
  // 0x67c250: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67c252: push 0x16b8
  { uint32_t v=0x16b8u; esp-=4; W32(esp,v); }
  // 0x67c257: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c259: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x67c25c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67c25e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c25f: call dword ptr [ebp + 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,0x67c262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c262: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x67c264: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c267: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c269: je 0x67c3b5
  if ((fr==0)) goto L_0067c3b5;
  // 0x67c26f: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67c273: mov dword ptr [ebp + 0x1c], ebx
  W32((uint32_t)(ebp+0x1cu),ebx);
  // 0x67c276: mov ecx, 0x5ae
  ecx=(uint32_t)(0x5aeu);
  // 0x67c27b: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x67c27d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c27f: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c282: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67c284: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x67c286: mov edx, dword ptr [ebp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x67c289: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c28a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c28b: call dword ptr [ebp + 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,0x67c28eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c28e: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
  // 0x67c291: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c294: mov ecx, dword ptr [ebp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x67c297: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67c299: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c29a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c29b: call dword ptr [ebp + 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,0x67c29eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c29e: mov edx, dword ptr [ebx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x67c2a1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67c2a3: mov dword ptr [ebx + 0x38], eax
  W32((uint32_t)(ebx+0x38u),eax);
  // 0x67c2a6: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x67c2a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c2aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c2ab: call dword ptr [ebp + 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,0x67c2aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c2ae: mov ecx, dword ptr [ebx + 0x1694]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1694u)));
  // 0x67c2b4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67c2b6: mov dword ptr [ebx + 0x3c], eax
  W32((uint32_t)(ebx+0x3cu),eax);
  // 0x67c2b9: mov edx, dword ptr [ebp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x67c2bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c2bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c2be: call dword ptr [ebp + 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,0x67c2c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67c2c1: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c2c4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c2c7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c2c9: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x67c2cc: je 0x67c3ac
  if ((fr==0)) goto L_0067c3ac;
  // 0x67c2d2: mov ecx, dword ptr [ebx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x67c2d5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c2d7: je 0x67c3ac
  if ((fr==0)) goto L_0067c3ac;
  // 0x67c2dd: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67c2e0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c2e2: je 0x67c3ac
  if ((fr==0)) goto L_0067c3ac;
  // 0x67c2e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c2ea: je 0x67c3ac
  if ((fr==0)) goto L_0067c3ac;
  // 0x67c2f0: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c2f3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67c2f7: mov esi, dword ptr [edx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x67c2fa: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c2fc: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c2fe: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c301: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c303: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c305: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c308: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c30a: mov esi, dword ptr [edx + 0x38]
  esi=(uint32_t)(R32((uint32_t)(edx+0x38u)));
  // 0x67c30d: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c310: mov edi, dword ptr [ebx + 0x38]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x67c313: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c315: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c317: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c31a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c31c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c31e: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c321: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c323: mov esi, dword ptr [edx + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x3cu)));
  // 0x67c326: mov ecx, dword ptr [ebx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x67c329: mov edi, dword ptr [ebx + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67c32c: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c32e: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c330: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c333: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c335: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c337: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c33a: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c33c: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x67c33f: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x67c342: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x67c345: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c347: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c34a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c34c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c34e: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c351: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c353: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x67c356: mov ecx, dword ptr [edx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x67c359: mov esi, dword ptr [ebx + 8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x67c35c: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c35e: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c360: mov dword ptr [ebx + 0x10], ecx
  W32((uint32_t)(ebx+0x10u),ecx);
  // 0x67c363: mov ecx, dword ptr [ebx + 0x1694]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1694u)));
  // 0x67c369: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67c36b: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67c36d: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x67c370: lea edx, [esi + ecx*2]
  edx=(uint32_t)((uint32_t)(esi+ecx*2u));
  // 0x67c373: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c375: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c376: mov dword ptr [ebx + 0x169c], eax
  W32((uint32_t)(ebx+0x169cu),eax);
  // 0x67c37c: mov dword ptr [ebx + 0x1690], ecx
  W32((uint32_t)(ebx+0x1690u),ecx);
  // 0x67c382: lea eax, [ebx + 0x8c]
  eax=(uint32_t)((uint32_t)(ebx+0x8cu));
  // 0x67c388: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c389: lea ecx, [ebx + 0x980]
  ecx=(uint32_t)((uint32_t)(ebx+0x980u));
  // 0x67c38f: lea edx, [ebx + 0xa74]
  edx=(uint32_t)((uint32_t)(ebx+0xa74u));
  // 0x67c395: mov dword ptr [ebx + 0xb10], eax
  W32((uint32_t)(ebx+0xb10u),eax);
  // 0x67c39b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c39c: mov dword ptr [ebx + 0xb1c], ecx
  W32((uint32_t)(ebx+0xb1cu),ecx);
  // 0x67c3a2: mov dword ptr [ebx + 0xb28], edx
  W32((uint32_t)(ebx+0xb28u),edx);
  // 0x67c3a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c3aa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c3ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c3ac:;
  // 0x67c3ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c3ad: call 0x67c170
  esp-=4; W32(esp,0x67c3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c3b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c3b5:;
  // 0x67c3b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c3b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c3b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c3b8: mov eax, 0xfffffffc
  eax=(uint32_t)(0xfffffffcu);
  // 0x67c3bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c3be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c3bf:;
  // 0x67c3bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c3c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c3c1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c3c2: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67c3c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c3c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c440: mov eax, dword ptr [edx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x67c443: mov ecx, dword ptr [edx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x67c446: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67c448: mov dword ptr [edx + 0x34], eax
  W32((uint32_t)(edx+0x34u),eax);
  // 0x67c44b: mov eax, dword ptr [edx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x3cu)));
  // 0x67c44e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c44f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c450: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67c452: mov word ptr [eax + ecx*2 - 2], si
  W16((uint32_t)(eax+ecx*2u+0xfffffffeu),(esi&0xffffu));
  // 0x67c457: mov ecx, dword ptr [edx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x67c45a: lea ecx, [ecx + ecx - 2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0xfffffffeu));
  // 0x67c45e: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x67c460: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c461: mov edi, dword ptr [edx + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(edx+0x3cu)));
  // 0x67c464: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c467: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c469: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x67c46b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x67c46d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c470: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x67c472: mov eax, dword ptr [edx + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7cu)));
  // 0x67c475: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x67c478: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67c47b: movzx ecx, word ptr [eax + 0x6aa3ca]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6aa3cau)));
  // 0x67c482: mov dword ptr [edx + 0x78], ecx
  W32((uint32_t)(edx+0x78u),ecx);
  // 0x67c485: movzx ecx, word ptr [eax + 0x6aa3c8]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6aa3c8u)));
  // 0x67c48c: mov dword ptr [edx + 0x84], ecx
  W32((uint32_t)(edx+0x84u),ecx);
  // 0x67c492: movzx ecx, word ptr [eax + 0x6aa3cc]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6aa3ccu)));
  // 0x67c499: mov dword ptr [edx + 0x88], ecx
  W32((uint32_t)(edx+0x88u),ecx);
  // 0x67c49f: movzx eax, word ptr [eax + 0x6aa3ce]
  eax=(uint32_t)(R16((uint32_t)(eax+0x6aa3ceu)));
  // 0x67c4a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c4a7: mov dword ptr [edx + 0x74], eax
  W32((uint32_t)(edx+0x74u),eax);
  // 0x67c4aa: mov dword ptr [edx + 0x64], esi
  W32((uint32_t)(edx+0x64u),esi);
  // 0x67c4ad: mov dword ptr [edx + 0x54], esi
  W32((uint32_t)(edx+0x54u),esi);
  // 0x67c4b0: mov dword ptr [edx + 0x6c], esi
  W32((uint32_t)(edx+0x6cu),esi);
  // 0x67c4b3: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x67c4b8: mov dword ptr [edx + 0x60], esi
  W32((uint32_t)(edx+0x60u),esi);
  // 0x67c4bb: mov dword ptr [edx + 0x40], esi
  W32((uint32_t)(edx+0x40u),esi);
  // 0x67c4be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c4bf: mov dword ptr [edx + 0x70], eax
  W32((uint32_t)(edx+0x70u),eax);
  // 0x67c4c2: mov dword ptr [edx + 0x58], eax
  W32((uint32_t)(edx+0x58u),eax);
  // 0x67c4c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c4c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c4d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c4d3: mov ecx, dword ptr [esi + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x67c4d6: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67c4d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c4da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c4db: mov ebp, dword ptr [esi + 0x70]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x67c4de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c4df: mov edi, dword ptr [esi + 0x88]
  edi=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x67c4e5: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67c4e9: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67c4ec: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x67c4f0: mov edi, dword ptr [esi + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x67c4f3: lea ebx, [edi - 0x106]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffefau));
  // 0x67c4f9: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c4fb: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c4fd: jbe 0x67c50d
  if ((fa<=fb)) goto L_0067c50d;
  // 0x67c4ff: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c501: add edx, 0x106
  { uint32_t a=edx, b=0x106u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c507: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x67c50b: jmp 0x67c515
  goto L_0067c515;
L_0067c50d:;
  // 0x67c50d: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_0067c515:;
  // 0x67c515: mov dl, byte ptr [ecx + ebp - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebp+0xffffffffu)))&0xffu);
  // 0x67c519: mov byte ptr [esp + 0xe], dl
  W8((uint32_t)(esp+0xeu),(edx&0xffu));
  // 0x67c51d: mov dl, byte ptr [ecx + ebp]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebp)))&0xffu);
  // 0x67c520: mov byte ptr [esp + 0xf], dl
  W8((uint32_t)(esp+0xfu),(edx&0xffu));
  // 0x67c524: cmp ebp, dword ptr [esi + 0x84]
  { uint32_t a=ebp, b=R32((uint32_t)(esi+0x84u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c52a: lea edi, [ecx + 0x102]
  edi=(uint32_t)((uint32_t)(ecx+0x102u));
  // 0x67c530: jb 0x67c537
  if ((fa<fb)) goto L_0067c537;
  // 0x67c532: shr dword ptr [esp + 0x10], 2
  { uint32_t n=0x2u, a=R32((uint32_t)(esp+0x10u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); } }
L_0067c537:;
  // 0x67c537: mov edx, dword ptr [esi + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67c53a: cmp dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c53e: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x67c542: jbe 0x67c550
  if ((fa<=fb)) goto L_0067c550;
  // 0x67c544: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x67c548: jmp 0x67c550
  goto L_0067c550;
L_0067c550:;
  // 0x67c550: mov edx, dword ptr [esi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67c553: mov bl, byte ptr [esp + 0xf]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xfu)))&0xffu);
  // 0x67c557: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c559: cmp byte ptr [edx + ebp], bl
  { uint32_t a=R8((uint32_t)(edx+ebp)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c55c: jne 0x67c60a
  if ((fa!=fb)) goto L_0067c60a;
  // 0x67c562: mov bl, byte ptr [esp + 0xe]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xeu)))&0xffu);
  // 0x67c566: cmp byte ptr [edx + ebp - 1], bl
  { uint32_t a=R8((uint32_t)(edx+ebp+0xffffffffu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c56a: jne 0x67c60a
  if ((fa!=fb)) goto L_0067c60a;
  // 0x67c570: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x67c572: cmp bl, byte ptr [ecx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c574: jne 0x67c60a
  if ((fa!=fb)) goto L_0067c60a;
  // 0x67c57a: mov bl, byte ptr [edx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x1u)))&0xffu);
  // 0x67c57d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c57e: cmp bl, byte ptr [ecx + 1]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(ecx+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c581: jne 0x67c60a
  if ((fa!=fb)) goto L_0067c60a;
  // 0x67c587: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c58a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c58b: jmp 0x67c590
  goto L_0067c590;
L_0067c590:;
  // 0x67c590: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c593: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c594: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c595: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c597: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c599: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c59c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c59d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c59e: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5a0: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5a2: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c5a5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c5a6: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c5a7: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5a9: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5ab: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c5ae: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c5af: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c5b0: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5b2: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5b4: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c5b7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c5b8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c5b9: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5bb: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5bd: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c5c0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c5c1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c5c2: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5c4: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5c6: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c5c9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c5ca: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c5cb: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5cd: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5cf: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67c5d2: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c5d3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c5d4: cmp bl, byte ptr [edx]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5d6: jne 0x67c5dc
  if ((fa!=fb)) goto L_0067c5dc;
  // 0x67c5d8: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5da: jb 0x67c590
  if ((fa<fb)) goto L_0067c590;
L_0067c5dc:;
  // 0x67c5dc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67c5de: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c5e0: add edx, 0x102
  { uint32_t a=edx, b=0x102u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c5e6: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5e8: lea ecx, [edi - 0x102]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffefeu));
  // 0x67c5ee: jle 0x67c60a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067c60a;
  // 0x67c5f0: cmp edx, dword ptr [esp + 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c5f4: mov dword ptr [esi + 0x68], eax
  W32((uint32_t)(esi+0x68u),eax);
  // 0x67c5f7: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x67c5f9: jge 0x67c626
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067c626;
  // 0x67c5fb: mov bl, byte ptr [edx + ecx - 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx+0xffffffffu)))&0xffu);
  // 0x67c5ff: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x67c602: mov byte ptr [esp + 0xe], bl
  W8((uint32_t)(esp+0xeu),(ebx&0xffu));
  // 0x67c606: mov byte ptr [esp + 0xf], dl
  W8((uint32_t)(esp+0xfu),(edx&0xffu));
L_0067c60a:;
  // 0x67c60a: mov edx, dword ptr [esi + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x67c60d: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c60f: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67c612: movzx eax, word ptr [eax + edx*2]
  eax=(uint32_t)(R16((uint32_t)(eax+edx*2u)));
  // 0x67c616: cmp eax, dword ptr [esp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c61a: jbe 0x67c626
  if ((fa<=fb)) goto L_0067c626;
  // 0x67c61c: dec dword ptr [esp + 0x10]
  { uint32_t a=R32((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x67c620: jne 0x67c550
  if (!zf) goto L_0067c550;
L_0067c626:;
  // 0x67c626: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67c62a: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c62c: ja 0x67c630
  if ((fa>fb)) goto L_0067c630;
  // 0x67c62e: mov eax, ebp
  eax=(uint32_t)(ebp);
L_0067c630:;
  // 0x67c630: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c631: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c632: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c633: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c636: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c640: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c643: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c646: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c647: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c648: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x67c64c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c64d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0067c650:;
  // 0x67c650: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c653: mov edx, dword ptr [ebx + 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x67c656: mov esi, dword ptr [ebx + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67c659: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c65b: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c65d: jne 0x67c66e
  if ((fa!=fb)) goto L_0067c66e;
  // 0x67c65f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c661: jne 0x67c67d
  if ((fr!=0)) goto L_0067c67d;
  // 0x67c663: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c665: jne 0x67c67d
  if ((fr!=0)) goto L_0067c67d;
  // 0x67c667: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x67c669: jmp 0x67c6fa
  goto L_0067c6fa;
L_0067c66e:;
  // 0x67c66e: cmp edx, -1
  { uint32_t a=edx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c671: jne 0x67c67d
  if ((fa!=fb)) goto L_0067c67d;
  // 0x67c673: mov edx, 0xfffffffe
  edx=(uint32_t)(0xfffffffeu);
  // 0x67c678: jmp 0x67c6fa
  goto L_0067c6fa;
L_0067c67d:;
  // 0x67c67d: mov esi, dword ptr [ebx + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c680: lea esi, [eax + esi - 0x106]
  esi=(uint32_t)((uint32_t)(eax+esi+0xfffffefau));
  // 0x67c687: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c689: jb 0x67c6fa
  if ((fa<fb)) goto L_0067c6fa;
  // 0x67c68b: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c68e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67c690: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c692: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c695: lea esi, [edi + eax]
  esi=(uint32_t)((uint32_t)(edi+eax));
  // 0x67c698: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c69a: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c69c: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c69f: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c6a1: mov edi, dword ptr [ebx + 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x68u)));
  // 0x67c6a4: mov esi, dword ptr [ebx + 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c6a7: mov ecx, dword ptr [ebx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67c6aa: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c6ac: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67c6ae: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c6b0: mov dword ptr [ebx + 0x68], edi
  W32((uint32_t)(ebx+0x68u),edi);
  // 0x67c6b3: mov edi, dword ptr [ebx + 0x44]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x67c6b6: mov dword ptr [ebx + 0x54], ecx
  W32((uint32_t)(ebx+0x54u),ecx);
  // 0x67c6b9: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67c6bc: mov dword ptr [ebx + 0x64], esi
  W32((uint32_t)(ebx+0x64u),esi);
  // 0x67c6bf: lea esi, [ecx + edi*2]
  esi=(uint32_t)((uint32_t)(ecx+edi*2u));
L_0067c6c2:;
  // 0x67c6c2: movzx ecx, word ptr [esi - 2]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xfffffffeu)));
  // 0x67c6c6: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67c6c9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c6cb: jb 0x67c6d1
  if ((fa<fb)) goto L_0067c6d1;
  // 0x67c6cd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c6cf: jmp 0x67c6d3
  goto L_0067c6d3;
L_0067c6d1:;
  // 0x67c6d1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0067c6d3:;
  // 0x67c6d3: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67c6d4: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x67c6d7: jne 0x67c6c2
  if (!zf) goto L_0067c6c2;
  // 0x67c6d9: mov ecx, dword ptr [ebx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x67c6dc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67c6de: lea esi, [ecx + eax*2]
  esi=(uint32_t)((uint32_t)(ecx+eax*2u));
L_0067c6e1:;
  // 0x67c6e1: movzx ecx, word ptr [esi - 2]
  ecx=(uint32_t)(R16((uint32_t)(esi+0xfffffffeu)));
  // 0x67c6e5: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67c6e8: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c6ea: jb 0x67c6f0
  if ((fa<fb)) goto L_0067c6f0;
  // 0x67c6ec: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c6ee: jmp 0x67c6f2
  goto L_0067c6f2;
L_0067c6f0:;
  // 0x67c6f0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0067c6f2:;
  // 0x67c6f2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67c6f3: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x67c6f6: jne 0x67c6e1
  if (!zf) goto L_0067c6e1;
  // 0x67c6f8: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0067c6fa:;
  // 0x67c6fa: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c6fc: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x67c6ff: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c701: je 0x67c7c1
  if ((fr==0)) goto L_0067c7c1;
  // 0x67c707: mov esi, dword ptr [ebx + 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c70a: mov edi, dword ptr [ebx + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67c70d: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c710: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c712: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c714: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x67c717: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x67c719: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c71b: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x67c71f: jbe 0x67c727
  if ((fa<=fb)) goto L_0067c727;
  // 0x67c721: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x67c725: mov esi, edx
  esi=(uint32_t)(edx);
L_0067c727:;
  // 0x67c727: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c729: jne 0x67c72f
  if ((fr!=0)) goto L_0067c72f;
  // 0x67c72b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c72d: jmp 0x67c77d
  goto L_0067c77d;
L_0067c72f:;
  // 0x67c72f: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x67c732: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c734: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x67c737: mov ecx, dword ptr [edx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x67c73a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c73c: jne 0x67c756
  if ((fr!=0)) goto L_0067c756;
  // 0x67c73e: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x67c741: mov ecx, dword ptr [ebp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x67c744: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c745: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c746: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c747: call 0x67df80
  esp-=4; W32(esp,0x67c74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067df80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c74c: mov dword ptr [ebp + 0x30], eax
  W32((uint32_t)(ebp+0x30u),eax);
  // 0x67c74f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67c753: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067c756:;
  // 0x67c756: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x67c758: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x67c75b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67c75d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c760: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c762: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67c764: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c767: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c769: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67c76d: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x67c770: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67c773: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67c775: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c777: mov dword ptr [ebp], esi
  W32((uint32_t)(ebp),esi);
  // 0x67c77a: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
L_0067c77d:;
  // 0x67c77d: mov edx, dword ptr [ebx + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67c780: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c782: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x67c784: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c787: mov dword ptr [ebx + 0x6c], edx
  W32((uint32_t)(ebx+0x6cu),edx);
  // 0x67c78a: jb 0x67c7ac
  if ((fa<fb)) goto L_0067c7ac;
  // 0x67c78c: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c78f: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c792: lea esi, [ecx + edx]
  esi=(uint32_t)((uint32_t)(ecx+edx));
  // 0x67c795: movzx edx, byte ptr [esi]
  edx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x67c798: mov ecx, dword ptr [ebx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x67c79b: mov dword ptr [ebx + 0x40], edx
  W32((uint32_t)(ebx+0x40u),edx);
  // 0x67c79e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67c7a0: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x67c7a4: xor edx, ecx
  { uint32_t r=edx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c7a6: and edx, dword ptr [ebx + 0x4c]
  { uint32_t r=edx&R32((uint32_t)(ebx+0x4cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67c7a9: mov dword ptr [ebx + 0x40], edx
  W32((uint32_t)(ebx+0x40u),edx);
L_0067c7ac:;
  // 0x67c7ac: cmp edi, 0x106
  { uint32_t a=edi, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c7b2: jae 0x67c7c1
  if ((fa>=fb)) goto L_0067c7c1;
  // 0x67c7b4: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c7b6: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x67c7b9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c7bb: jne 0x67c650
  if ((fr!=0)) goto L_0067c650;
L_0067c7c1:;
  // 0x67c7c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c7c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c7c3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c7c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c7c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c7d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c7d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c7d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c7d2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67c7d6: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x67c7d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c7da: add eax, -5
  { uint32_t a=eax, b=0xfffffffbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67c7dd: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c7e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c7e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c7e4: mov dword ptr [esp + 0x10], 0xffff
  W32((uint32_t)(esp+0x10u),0xffffu);
  // 0x67c7ec: jae 0x67c7f2
  if ((fa>=fb)) goto L_0067c7f2;
  // 0x67c7ee: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_0067c7f2:;
  // 0x67c7f2: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67c7f5: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c7f8: ja 0x67c80a
  if ((fa>fb)) goto L_0067c80a;
  // 0x67c7fa: call 0x67c640
  esp-=4; W32(esp,0x67c7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c7ff: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67c802: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c804: je 0x67c972
  if ((fr==0)) goto L_0067c972;
L_0067c80a:;
  // 0x67c80a: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c80d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c80f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67c813: mov dword ptr [ebx + 0x64], ecx
  W32((uint32_t)(ebx+0x64u),ecx);
  // 0x67c816: mov ecx, dword ptr [ebx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67c819: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c81c: mov dword ptr [ebx + 0x6c], 0
  W32((uint32_t)(ebx+0x6cu),0x0u);
  // 0x67c823: lea eax, [ecx + eax]
  eax=(uint32_t)((uint32_t)(ecx+eax));
  // 0x67c826: je 0x67c830
  if (zf) goto L_0067c830;
  // 0x67c828: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c82a: jb 0x67c8c6
  if ((fa<fb)) goto L_0067c8c6;
L_0067c830:;
  // 0x67c830: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c832: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c834: mov dword ptr [ebx + 0x6c], edx
  W32((uint32_t)(ebx+0x6cu),edx);
  // 0x67c837: mov dword ptr [ebx + 0x64], eax
  W32((uint32_t)(ebx+0x64u),eax);
  // 0x67c83a: jl 0x67c843
  if ((((fr>>31)&1u))) goto L_0067c843;
  // 0x67c83c: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c83f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c841: jmp 0x67c845
  goto L_0067c845;
L_0067c843:;
  // 0x67c843: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0067c845:;
  // 0x67c845: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67c847: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67c849: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c84a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c84b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c84c: call 0x67f970
  esp-=4; W32(esp,0x67c851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c851: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c854: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c856: mov dword ptr [ebx + 0x54], ecx
  W32((uint32_t)(ebx+0x54u),ecx);
  // 0x67c859: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c85c: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67c85f: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67c862: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c865: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c867: jbe 0x67c86b
  if ((fa<=fb)) goto L_0067c86b;
  // 0x67c869: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0067c86b:;
  // 0x67c86b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c86d: je 0x67c8b9
  if ((fr==0)) goto L_0067c8b9;
  // 0x67c86f: mov esi, dword ptr [esi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67c872: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67c875: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67c877: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c879: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c87c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c87e: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c880: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c883: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c885: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67c888: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c88b: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c88d: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x67c890: add dword ptr [ecx + 0x10], edx
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x10u),r); }
  // 0x67c893: mov ebp, dword ptr [eax + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67c896: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67c899: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c89c: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67c89e: mov dword ptr [eax + 0x14], ebp
  W32((uint32_t)(eax+0x14u),ebp);
  // 0x67c8a1: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c8a3: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x67c8a6: sub dword ptr [ecx + 0x14], edx
  { uint32_t a=R32((uint32_t)(ecx+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x14u),r); }
  // 0x67c8a9: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c8ac: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67c8af: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c8b1: jne 0x67c8b9
  if ((fr!=0)) goto L_0067c8b9;
  // 0x67c8b3: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67c8b6: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
L_0067c8b9:;
  // 0x67c8b9: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c8bb: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67c8be: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c8c0: je 0x67c96a
  if ((fr==0)) goto L_0067c96a;
L_0067c8c6:;
  // 0x67c8c6: mov edx, dword ptr [ebx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67c8c9: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c8cc: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67c8cf: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67c8d1: sub eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67c8d6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c8d8: jb 0x67c7f2
  if ((fa<fb)) goto L_0067c7f2;
  // 0x67c8de: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c8e0: jl 0x67c8e9
  if ((((fr>>31)&1u))) goto L_0067c8e9;
  // 0x67c8e2: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c8e5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67c8e7: jmp 0x67c8eb
  goto L_0067c8eb;
L_0067c8e9:;
  // 0x67c8e9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067c8eb:;
  // 0x67c8eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67c8ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c8ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c8ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c8f0: call 0x67f970
  esp-=4; W32(esp,0x67c8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c8f5: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c8f8: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c8fa: mov dword ptr [ebx + 0x54], ecx
  W32((uint32_t)(ebx+0x54u),ecx);
  // 0x67c8fd: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c900: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67c903: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67c906: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c909: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c90b: jbe 0x67c90f
  if ((fa<=fb)) goto L_0067c90f;
  // 0x67c90d: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0067c90f:;
  // 0x67c90f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c911: je 0x67c95d
  if ((fr==0)) goto L_0067c95d;
  // 0x67c913: mov esi, dword ptr [esi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67c916: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67c919: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67c91b: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67c91d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67c920: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67c922: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67c924: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c927: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67c929: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67c92c: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c92f: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c931: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x67c934: add dword ptr [ecx + 0x10], edx
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x10u),r); }
  // 0x67c937: mov ebp, dword ptr [eax + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67c93a: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67c93d: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c940: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67c942: mov dword ptr [eax + 0x14], ebp
  W32((uint32_t)(eax+0x14u),ebp);
  // 0x67c945: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67c947: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x67c94a: sub dword ptr [ecx + 0x14], edx
  { uint32_t a=R32((uint32_t)(ecx+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x14u),r); }
  // 0x67c94d: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67c950: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67c953: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c955: jne 0x67c95d
  if ((fr!=0)) goto L_0067c95d;
  // 0x67c957: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67c95a: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
L_0067c95d:;
  // 0x67c95d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c95f: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67c962: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c964: jne 0x67c7f2
  if ((fr!=0)) goto L_0067c7f2;
L_0067c96a:;
  // 0x67c96a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c96b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c96c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c96d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c96f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c970: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67c971: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c972:;
  // 0x67c972: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67c976: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c978: je 0x67c96a
  if ((fr==0)) goto L_0067c96a;
  // 0x67c97a: mov esi, dword ptr [ebx + 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67c97d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c97f: jl 0x67c988
  if ((((fr>>31)&1u))) goto L_0067c988;
  // 0x67c981: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67c984: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67c986: jmp 0x67c98a
  goto L_0067c98a;
L_0067c988:;
  // 0x67c988: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067c98a:;
  // 0x67c98a: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c98d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67c98f: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c992: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67c995: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67c997: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67c999: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67c99a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c99b: call 0x67f970
  esp-=4; W32(esp,0x67c9a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c9a0: mov eax, dword ptr [ebx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67c9a3: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x67c9a6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c9a8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67c9ab: call 0x67be80
  esp-=4; W32(esp,0x67c9b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67c9b0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67c9b2: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x67c9b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67c9b7: jne 0x67c9cb
  if ((fr!=0)) goto L_0067c9cb;
  // 0x67c9b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c9bb: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c9be: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67c9c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c9c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c9c3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c9c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c9c5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c9c6: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c9c9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67c9ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067c9cb:;
  // 0x67c9cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67c9cd: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c9d0: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67c9d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67c9d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67c9d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67c9d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67c9d7: lea eax, [eax + eax + 1]
  eax=(uint32_t)((uint32_t)(eax+eax+0x1u));
  // 0x67c9db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67c9dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067c9e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67c9e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67c9e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67c9e2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67c9e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67c9e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67c9e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67c9e9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67c9eb: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_0067c9ef:;
  // 0x67c9ef: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0067c9f3:;
  // 0x67c9f3: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67c9f6: cmp eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67c9fb: jae 0x67ca1c
  if ((fa>=fb)) goto L_0067ca1c;
  // 0x67c9fd: call 0x67c640
  esp-=4; W32(esp,0x67ca02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ca02: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67ca05: cmp eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ca0a: jae 0x67ca14
  if ((fa>=fb)) goto L_0067ca14;
  // 0x67ca0c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ca0e: je 0x67ccd8
  if ((fr==0)) goto L_0067ccd8;
L_0067ca14:;
  // 0x67ca14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ca16: je 0x67cce0
  if ((fr==0)) goto L_0067cce0;
L_0067ca1c:;
  // 0x67ca1c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ca1f: jb 0x67ca63
  if ((fa<fb)) goto L_0067ca63;
  // 0x67ca21: mov eax, dword ptr [ebx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x67ca24: mov ecx, dword ptr [ebx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x67ca27: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67ca2a: mov esi, dword ptr [ebx + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4cu)));
  // 0x67ca2d: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ca2f: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67ca32: movzx ecx, byte ptr [ecx + edx + 2]
  ecx=(uint32_t)(R8((uint32_t)(ecx+edx+0x2u)));
  // 0x67ca37: xor eax, ecx
  { uint32_t r=eax^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ca39: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67ca3c: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ca3e: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x67ca41: movzx edi, word ptr [ecx + eax*2]
  edi=(uint32_t)(R16((uint32_t)(ecx+eax*2u)));
  // 0x67ca45: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67ca48: mov ecx, dword ptr [ebx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x67ca4b: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ca4d: mov word ptr [ecx + eax*2], di
  W16((uint32_t)(ecx+eax*2u),(edi&0xffffu));
  // 0x67ca51: mov edx, dword ptr [ebx + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x67ca54: mov eax, dword ptr [ebx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67ca57: mov cx, word ptr [ebx + 0x64]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x64u)))&0xffffu);
  // 0x67ca5b: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67ca5f: mov word ptr [eax + edx*2], cx
  W16((uint32_t)(eax+edx*2u),(ecx&0xffffu));
L_0067ca63:;
  // 0x67ca63: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ca65: je 0x67ca8d
  if ((fr==0)) goto L_0067ca8d;
  // 0x67ca67: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67ca6a: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x67ca6d: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ca6f: sub eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ca74: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ca76: ja 0x67ca8d
  if ((fa>fb)) goto L_0067ca8d;
  // 0x67ca78: cmp dword ptr [ebx + 0x80], 2
  { uint32_t a=R32((uint32_t)(ebx+0x80u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ca7f: je 0x67ca8d
  if ((fa==fb)) goto L_0067ca8d;
  // 0x67ca81: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67ca83: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x67ca85: call 0x67c4d0
  esp-=4; W32(esp,0x67ca8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ca8a: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
L_0067ca8d:;
  // 0x67ca8d: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x67ca90: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ca93: jb 0x67cbcf
  if ((fa<fb)) goto L_0067cbcf;
  // 0x67ca99: mov edx, dword ptr [ebx + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67ca9f: mov esi, dword ptr [ebx + 0x169c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x169cu)));
  // 0x67caa5: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x67caa7: mov ax, word ptr [ebx + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x64u)))&0xffffu);
  // 0x67caab: sub ax, word ptr [ebx + 0x68]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ebx+0x68u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x67caaf: sub cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67cab2: mov word ptr [esi + edx*2], ax
  W16((uint32_t)(esi+edx*2u),(eax&0xffffu));
  // 0x67cab6: mov edx, dword ptr [ebx + 0x1690]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1690u)));
  // 0x67cabc: mov esi, dword ptr [ebx + 0x1698]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cac2: mov byte ptr [edx + esi], cl
  W8((uint32_t)(edx+esi),(ecx&0xffu));
  // 0x67cac5: mov edx, dword ptr [ebx + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cacb: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67cacc: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x67cacf: mov dword ptr [ebx + 0x1698], edx
  W32((uint32_t)(ebx+0x1698u),edx);
  // 0x67cad5: movzx edx, byte ptr [ecx + 0x6ab090]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x6ab090u)));
  // 0x67cadc: add eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67cae1: inc word ptr [ebx + edx*4 + 0x490]
  { uint32_t r=(R16((uint32_t)(ebx+edx*4u+0x490u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+edx*4u+0x490u),r); }
  // 0x67cae9: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67caed: lea ecx, [ebx + edx*4 + 0x490]
  ecx=(uint32_t)((uint32_t)(ebx+edx*4u+0x490u));
  // 0x67caf4: jae 0x67cb02
  if ((fa>=fb)) goto L_0067cb02;
  // 0x67caf6: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x67caf9: movzx eax, byte ptr [eax + 0x6aae90]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6aae90u)));
  // 0x67cb00: jmp 0x67cb0f
  goto L_0067cb0f;
L_0067cb02:;
  // 0x67cb02: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x67cb05: shr ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67cb08: movzx eax, byte ptr [ecx + 0x6aaf90]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x6aaf90u)));
L_0067cb0f:;
  // 0x67cb0f: inc word ptr [ebx + eax*4 + 0x980]
  { uint32_t r=(R16((uint32_t)(ebx+eax*4u+0x980u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+eax*4u+0x980u),r); }
  // 0x67cb17: mov edx, dword ptr [ebx + 0x1694]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1694u)));
  // 0x67cb1d: mov esi, dword ptr [ebx + 0x1698]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cb23: mov ecx, dword ptr [ebx + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67cb26: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cb28: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67cb29: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cb2b: mov edx, dword ptr [ebx + 0x78]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x78u)));
  // 0x67cb2e: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67cb31: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67cb33: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x67cb36: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67cb38: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cb3a: mov dword ptr [ebx + 0x6c], ecx
  W32((uint32_t)(ebx+0x6cu),ecx);
  // 0x67cb3d: ja 0x67cba2
  if ((fa>fb)) goto L_0067cba2;
  // 0x67cb3f: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cb42: jb 0x67cba2
  if ((fa<fb)) goto L_0067cba2;
  // 0x67cb44: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cb45: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
  // 0x67cb48: jmp 0x67cb50
  goto L_0067cb50;
L_0067cb50:;
  // 0x67cb50: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67cb53: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67cb56: mov edi, dword ptr [ebx + 0x40]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x67cb59: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67cb5a: mov dword ptr [ebx + 0x64], edx
  W32((uint32_t)(ebx+0x64u),edx);
  // 0x67cb5d: movzx eax, byte ptr [edx + ecx + 2]
  eax=(uint32_t)(R8((uint32_t)(edx+ecx+0x2u)));
  // 0x67cb62: mov ecx, dword ptr [ebx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x67cb65: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x67cb67: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67cb6a: xor eax, edi
  { uint32_t r=eax^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cb6c: and eax, dword ptr [ebx + 0x4c]
  { uint32_t r=eax&R32((uint32_t)(ebx+0x4cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cb6f: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x67cb72: movzx edi, word ptr [ecx + eax*2]
  edi=(uint32_t)(R16((uint32_t)(ecx+eax*2u)));
  // 0x67cb76: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67cb79: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x67cb7c: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67cb7e: mov word ptr [eax + edx*2], di
  W16((uint32_t)(eax+edx*2u),(edi&0xffffu));
  // 0x67cb82: mov ax, word ptr [ebx + 0x64]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x64u)))&0xffffu);
  // 0x67cb86: mov ecx, dword ptr [ebx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x67cb89: mov edx, dword ptr [ebx + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x67cb8c: mov word ptr [edx + ecx*2], ax
  W16((uint32_t)(edx+ecx*2u),(eax&0xffffu));
  // 0x67cb90: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x67cb93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cb94: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67cb98: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
  // 0x67cb9b: jne 0x67cb50
  if (!zf) goto L_0067cb50;
  // 0x67cb9d: jmp 0x67cc35
  goto L_0067cc35;
L_0067cba2:;
  // 0x67cba2: mov ecx, dword ptr [ebx + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67cba5: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67cba8: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67cbaa: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67cbac: mov dword ptr [ebx + 0x64], ecx
  W32((uint32_t)(ebx+0x64u),ecx);
  // 0x67cbaf: mov ecx, dword ptr [ebx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x67cbb2: mov dword ptr [ebx + 0x58], 0
  W32((uint32_t)(ebx+0x58u),0x0u);
  // 0x67cbb9: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x67cbbc: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x67cbbf: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67cbc1: movzx ecx, byte ptr [edx + 1]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x67cbc5: xor eax, ecx
  { uint32_t r=eax^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cbc7: and eax, dword ptr [ebx + 0x4c]
  { uint32_t r=eax&R32((uint32_t)(ebx+0x4cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cbca: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x67cbcd: jmp 0x67cc38
  goto L_0067cc38;
L_0067cbcf:;
  // 0x67cbcf: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67cbd2: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67cbd5: mov al, byte ptr [edx + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x67cbd8: mov ecx, dword ptr [ebx + 0x1698]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cbde: mov edx, dword ptr [ebx + 0x169c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x169cu)));
  // 0x67cbe4: mov word ptr [edx + ecx*2], 0
  W16((uint32_t)(edx+ecx*2u),0x0u);
  // 0x67cbea: mov edx, dword ptr [ebx + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cbf0: mov ecx, dword ptr [ebx + 0x1690]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1690u)));
  // 0x67cbf6: mov byte ptr [ecx + edx], al
  W8((uint32_t)(ecx+edx),(eax&0xffu));
  // 0x67cbf9: mov edx, dword ptr [ebx + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cbff: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67cc00: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x67cc03: mov dword ptr [ebx + 0x1698], edx
  W32((uint32_t)(ebx+0x1698u),edx);
  // 0x67cc09: inc word ptr [ebx + eax*4 + 0x8c]
  { uint32_t r=(R16((uint32_t)(ebx+eax*4u+0x8cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+eax*4u+0x8cu),r); }
  // 0x67cc11: mov ecx, dword ptr [ebx + 0x1694]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1694u)));
  // 0x67cc17: mov esi, dword ptr [ebx + 0x1698]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1698u)));
  // 0x67cc1d: lea eax, [ebx + eax*4 + 0x8c]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u+0x8cu));
  // 0x67cc24: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67cc25: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67cc27: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cc29: mov ecx, dword ptr [ebx + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x67cc2c: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67cc2f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67cc30: mov dword ptr [ebx + 0x6c], ecx
  W32((uint32_t)(ebx+0x6cu),ecx);
  // 0x67cc33: mov esi, edx
  esi=(uint32_t)(edx);
L_0067cc35:;
  // 0x67cc35: inc dword ptr [ebx + 0x64]
  { uint32_t r=(R32((uint32_t)(ebx+0x64u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x64u),r); }
L_0067cc38:;
  // 0x67cc38: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cc3a: je 0x67c9f3
  if ((fr==0)) goto L_0067c9f3;
  // 0x67cc40: mov ecx, dword ptr [ebx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67cc43: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cc45: jl 0x67cc4e
  if ((((fr>>31)&1u))) goto L_0067cc4e;
  // 0x67cc47: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67cc4a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67cc4c: jmp 0x67cc50
  goto L_0067cc50;
L_0067cc4e:;
  // 0x67cc4e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067cc50:;
  // 0x67cc50: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67cc53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67cc55: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67cc57: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67cc58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67cc59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67cc5a: call 0x67f970
  esp-=4; W32(esp,0x67cc5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67cc5f: mov eax, dword ptr [ebx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67cc62: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x67cc65: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67cc67: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67cc6a: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67cc6d: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67cc70: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67cc73: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cc75: jbe 0x67cc79
  if ((fa<=fb)) goto L_0067cc79;
  // 0x67cc77: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0067cc79:;
  // 0x67cc79: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cc7b: je 0x67cccb
  if ((fr==0)) goto L_0067cccb;
  // 0x67cc7d: mov esi, dword ptr [esi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67cc80: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67cc83: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67cc85: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67cc87: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67cc8a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67cc8c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67cc8e: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67cc91: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67cc93: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67cc96: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67cc99: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67cc9b: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x67cc9e: add dword ptr [ecx + 0x10], edx
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x10u),r); }
  // 0x67cca1: mov ebp, dword ptr [eax + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67cca4: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67cca7: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67ccaa: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67ccac: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x67ccaf: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ccb3: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67ccb5: mov dword ptr [eax + 0x14], ebp
  W32((uint32_t)(eax+0x14u),ebp);
  // 0x67ccb8: sub dword ptr [ecx + 0x14], edx
  { uint32_t a=R32((uint32_t)(ecx+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x14u),r); }
  // 0x67ccbb: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67ccbe: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ccc1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ccc3: jne 0x67cccb
  if ((fr!=0)) goto L_0067cccb;
  // 0x67ccc5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ccc8: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
L_0067cccb:;
  // 0x67cccb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67cccd: mov eax, dword ptr [edx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x67ccd0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ccd2: jne 0x67c9ef
  if ((fr!=0)) goto L_0067c9ef;
L_0067ccd8:;
  // 0x67ccd8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ccd9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ccda: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67ccdb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ccdd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67ccde: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67ccdf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067cce0:;
  // 0x67cce0: mov esi, dword ptr [ebx + 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x67cce3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cce5: jl 0x67ccee
  if ((((fr>>31)&1u))) goto L_0067ccee;
  // 0x67cce7: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67ccea: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ccec: jmp 0x67ccf0
  goto L_0067ccf0;
L_0067ccee:;
  // 0x67ccee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067ccf0:;
  // 0x67ccf0: mov edx, dword ptr [ebx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67ccf3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ccf5: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ccf8: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67ccfb: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ccfd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67ccfe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67ccff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67cd00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67cd01: call 0x67f970
  esp-=4; W32(esp,0x67cd06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67cd06: mov eax, dword ptr [ebx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x64u)));
  // 0x67cd09: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x67cd0c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67cd0e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67cd11: call 0x67be80
  esp-=4; W32(esp,0x67cd16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67cd16: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67cd18: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x67cd1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cd1d: jne 0x67cd31
  if ((fr!=0)) goto L_0067cd31;
  // 0x67cd1f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cd21: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cd24: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67cd27: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67cd28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67cd29: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67cd2a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67cd2b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cd2c: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cd2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67cd30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067cd31:;
  // 0x67cd31: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cd33: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cd36: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67cd39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67cd3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67cd3b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67cd3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67cd3d: lea eax, [eax + eax + 1]
  eax=(uint32_t)((uint32_t)(eax+eax+0x1u));
  // 0x67cd41: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67cd42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067cd50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67cd50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67cd51: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67cd52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67cd53: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67cd57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67cd58: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67cd5a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0067cd60:;
  // 0x67cd60: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67cd63: cmp eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cd68: jae 0x67cd8f
  if ((fa>=fb)) goto L_0067cd8f;
  // 0x67cd6a: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x67cd6c: call 0x67c640
  esp-=4; W32(esp,0x67cd71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67cd71: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67cd74: cmp eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cd79: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67cd7d: jae 0x67cd87
  if ((fa>=fb)) goto L_0067cd87;
  // 0x67cd7f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cd81: je 0x67cfb3
  if ((fr==0)) goto L_0067cfb3;
L_0067cd87:;
  // 0x67cd87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cd89: je 0x67d07e
  if ((fr==0)) goto L_0067d07e;
L_0067cd8f:;
  // 0x67cd8f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cd92: jb 0x67cdd2
  if ((fa<fb)) goto L_0067cdd2;
  // 0x67cd94: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67cd97: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x67cd9a: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67cd9d: mov edi, dword ptr [esi + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x67cda0: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67cda2: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67cda5: movzx ecx, byte ptr [ecx + edx + 2]
  ecx=(uint32_t)(R8((uint32_t)(ecx+edx+0x2u)));
  // 0x67cdaa: xor eax, ecx
  { uint32_t r=eax^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cdac: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67cdaf: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cdb1: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x67cdb4: movzx ebp, word ptr [ecx + eax*2]
  ebp=(uint32_t)(R16((uint32_t)(ecx+eax*2u)));
  // 0x67cdb8: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x67cdbb: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67cdbe: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cdc0: mov word ptr [ecx + eax*2], bp
  W16((uint32_t)(ecx+eax*2u),(ebp&0xffffu));
  // 0x67cdc4: mov edx, dword ptr [esi + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67cdc7: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67cdca: mov cx, word ptr [esi + 0x64]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x64u)))&0xffffu);
  // 0x67cdce: mov word ptr [eax + edx*2], cx
  W16((uint32_t)(eax+edx*2u),(ecx&0xffffu));
L_0067cdd2:;
  // 0x67cdd2: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cdd4: mov edx, dword ptr [esi + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x67cdd7: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x67cdda: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x67cddf: mov dword ptr [esi + 0x70], edx
  W32((uint32_t)(esi+0x70u),edx);
  // 0x67cde2: mov dword ptr [esi + 0x5c], eax
  W32((uint32_t)(esi+0x5cu),eax);
  // 0x67cde5: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x67cde8: je 0x67ce3d
  if ((fr==0)) goto L_0067ce3d;
  // 0x67cdea: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x67cded: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67cdef: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cdf1: jae 0x67ce3d
  if ((fa>=fb)) goto L_0067ce3d;
  // 0x67cdf3: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67cdf6: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x67cdf9: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67cdfb: sub eax, 0x106
  { uint32_t a=eax, b=0x106u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ce00: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce02: ja 0x67ce3d
  if ((fa>fb)) goto L_0067ce3d;
  // 0x67ce04: cmp dword ptr [esi + 0x80], edi
  { uint32_t a=R32((uint32_t)(esi+0x80u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce0a: je 0x67ce16
  if ((fa==fb)) goto L_0067ce16;
  // 0x67ce0c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x67ce0e: call 0x67c4d0
  esp-=4; W32(esp,0x67ce13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ce13: mov dword ptr [esi + 0x58], eax
  W32((uint32_t)(esi+0x58u),eax);
L_0067ce16:;
  // 0x67ce16: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x67ce19: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce1c: ja 0x67ce3d
  if ((fa>fb)) goto L_0067ce3d;
  // 0x67ce1e: cmp dword ptr [esi + 0x80], 1
  { uint32_t a=R32((uint32_t)(esi+0x80u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce25: je 0x67ce3a
  if ((fa==fb)) goto L_0067ce3a;
  // 0x67ce27: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce2a: jne 0x67ce3d
  if ((fa!=fb)) goto L_0067ce3d;
  // 0x67ce2c: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67ce2f: sub ecx, dword ptr [esi + 0x68]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x68u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ce32: cmp ecx, 0x1000
  { uint32_t a=ecx, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce38: jbe 0x67ce3d
  if ((fa<=fb)) goto L_0067ce3d;
L_0067ce3a:;
  // 0x67ce3a: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
L_0067ce3d:;
  // 0x67ce3d: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x67ce40: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce43: jb 0x67cfba
  if ((fa<fb)) goto L_0067cfba;
  // 0x67ce49: cmp dword ptr [esi + 0x58], eax
  { uint32_t a=R32((uint32_t)(esi+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ce4c: ja 0x67cfba
  if ((fa>fb)) goto L_0067cfba;
  // 0x67ce52: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67ce55: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67ce58: mov cl, byte ptr [esi + 0x70]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x70u)))&0xffu);
  // 0x67ce5b: mov ebx, dword ptr [esi + 0x169c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x169cu)));
  // 0x67ce61: lea edi, [edx + eax - 3]
  edi=(uint32_t)((uint32_t)(edx+eax+0xfffffffdu));
  // 0x67ce65: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ce67: mov ax, dx
  eax=(eax&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x67ce6a: sub ax, word ptr [esi + 0x5c]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0x5cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x67ce6e: mov edx, dword ptr [esi + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67ce74: sub cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67ce77: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ce78: mov word ptr [ebx + edx*2], ax
  W16((uint32_t)(ebx+edx*2u),(eax&0xffffu));
  // 0x67ce7c: mov edx, dword ptr [esi + 0x1690]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1690u)));
  // 0x67ce82: mov ebx, dword ptr [esi + 0x1698]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67ce88: mov byte ptr [edx + ebx], cl
  W8((uint32_t)(edx+ebx),(ecx&0xffu));
  // 0x67ce8b: mov edx, dword ptr [esi + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67ce91: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ce92: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x67ce95: mov dword ptr [esi + 0x1698], edx
  W32((uint32_t)(esi+0x1698u),edx);
  // 0x67ce9b: movzx edx, byte ptr [ecx + 0x6ab090]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x6ab090u)));
  // 0x67cea2: add eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67cea7: inc word ptr [esi + edx*4 + 0x490]
  { uint32_t r=(R16((uint32_t)(esi+edx*4u+0x490u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+edx*4u+0x490u),r); }
  // 0x67ceaf: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ceb3: lea ecx, [esi + edx*4 + 0x490]
  ecx=(uint32_t)((uint32_t)(esi+edx*4u+0x490u));
  // 0x67ceba: jae 0x67cec8
  if ((fa>=fb)) goto L_0067cec8;
  // 0x67cebc: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x67cebf: movzx eax, byte ptr [eax + 0x6aae90]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6aae90u)));
  // 0x67cec6: jmp 0x67ced5
  goto L_0067ced5;
L_0067cec8:;
  // 0x67cec8: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x67cecb: shr ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67cece: movzx eax, byte ptr [ecx + 0x6aaf90]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x6aaf90u)));
L_0067ced5:;
  // 0x67ced5: inc word ptr [esi + eax*4 + 0x980]
  { uint32_t r=(R16((uint32_t)(esi+eax*4u+0x980u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+eax*4u+0x980u),r); }
  // 0x67cedd: mov edx, dword ptr [esi + 0x1694]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1694u)));
  // 0x67cee3: mov eax, dword ptr [esi + 0x1698]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67cee9: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ceea: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67ceec: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ceee: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x67cef1: mov edx, dword ptr [esi + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67cef4: sete bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67cef7: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x67cefc: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67cefe: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67cf00: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67cf03: mov dword ptr [esi + 0x6c], edx
  W32((uint32_t)(esi+0x6cu),edx);
  // 0x67cf06: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x67cf09: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067cf10:;
  // 0x67cf10: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67cf13: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67cf14: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67cf16: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67cf18: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x67cf1b: ja 0x67cf58
  if ((fa>fb)) goto L_0067cf58;
  // 0x67cf1d: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67cf20: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x67cf23: mov ebp, dword ptr [esi + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x67cf26: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67cf28: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67cf2b: movzx ecx, byte ptr [ecx + edx + 2]
  ecx=(uint32_t)(R8((uint32_t)(ecx+edx+0x2u)));
  // 0x67cf30: xor eax, ecx
  { uint32_t r=eax^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cf32: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67cf35: and eax, ebp
  { uint32_t r=eax&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cf37: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x67cf3a: movzx ebp, word ptr [ecx + eax*2]
  ebp=(uint32_t)(R16((uint32_t)(ecx+eax*2u)));
  // 0x67cf3e: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x67cf41: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67cf44: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cf46: mov word ptr [ecx + eax*2], bp
  W16((uint32_t)(ecx+eax*2u),(ebp&0xffffu));
  // 0x67cf4a: mov edx, dword ptr [esi + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x67cf4d: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67cf50: mov cx, word ptr [esi + 0x64]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x64u)))&0xffffu);
  // 0x67cf54: mov word ptr [eax + edx*2], cx
  W16((uint32_t)(eax+edx*2u),(ecx&0xffffu));
L_0067cf58:;
  // 0x67cf58: dec dword ptr [esi + 0x70]
  { uint32_t a=R32((uint32_t)(esi+0x70u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x70u),r); }
  // 0x67cf5b: jne 0x67cf10
  if (!zf) goto L_0067cf10;
  // 0x67cf5d: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67cf60: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67cf61: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cf63: mov dword ptr [esi + 0x60], 0
  W32((uint32_t)(esi+0x60u),0x0u);
  // 0x67cf6a: mov dword ptr [esi + 0x58], 2
  W32((uint32_t)(esi+0x58u),0x2u);
  // 0x67cf71: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x67cf74: je 0x67cd60
  if ((fr==0)) goto L_0067cd60;
  // 0x67cf7a: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x67cf7d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cf7f: jl 0x67cf88
  if ((((fr>>31)&1u))) goto L_0067cf88;
  // 0x67cf81: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67cf84: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67cf86: jmp 0x67cf8a
  goto L_0067cf8a;
L_0067cf88:;
  // 0x67cf88: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067cf8a:;
  // 0x67cf8a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67cf8c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67cf8e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67cf8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67cf90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67cf91: call 0x67f970
  esp-=4; W32(esp,0x67cf96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67cf96: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67cf99: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67cf9b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67cf9e: mov dword ptr [esi + 0x54], edx
  W32((uint32_t)(esi+0x54u),edx);
  // 0x67cfa1: call 0x67be80
  esp-=4; W32(esp,0x67cfa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67cfa6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67cfa8: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67cfab: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_0067cfad:;
  // 0x67cfad: jne 0x67cd60
  if (!zf) goto L_0067cd60;
L_0067cfb3:;
  // 0x67cfb3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67cfb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67cfb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67cfb6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67cfb8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67cfb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067cfba:;
  // 0x67cfba: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x67cfbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67cfbf: je 0x67d064
  if ((fr==0)) goto L_0067d064;
  // 0x67cfc5: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67cfc8: mov edx, dword ptr [esi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67cfcb: mov al, byte ptr [ecx + edx - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edx+0xffffffffu)))&0xffu);
  // 0x67cfcf: mov ecx, dword ptr [esi + 0x1698]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67cfd5: mov edx, dword ptr [esi + 0x169c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x169cu)));
  // 0x67cfdb: mov word ptr [edx + ecx*2], 0
  W16((uint32_t)(edx+ecx*2u),0x0u);
  // 0x67cfe1: mov ecx, dword ptr [esi + 0x1690]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1690u)));
  // 0x67cfe7: mov edx, dword ptr [esi + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67cfed: mov byte ptr [ecx + edx], al
  W8((uint32_t)(ecx+edx),(eax&0xffu));
  // 0x67cff0: mov ebx, dword ptr [esi + 0x1698]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67cff6: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x67cff9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67cffa: lea eax, [esi + eax*4 + 0x8c]
  eax=(uint32_t)((uint32_t)(esi+eax*4u+0x8cu));
  // 0x67d001: mov dword ptr [esi + 0x1698], ebx
  W32((uint32_t)(esi+0x1698u),ebx);
  // 0x67d007: inc word ptr [eax]
  { uint32_t r=(R16((uint32_t)(eax))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax),r); }
  // 0x67d00a: mov ecx, dword ptr [esi + 0x1694]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1694u)));
  // 0x67d010: mov eax, dword ptr [esi + 0x1698]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67d016: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d017: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d019: jne 0x67d04a
  if ((fa!=fb)) goto L_0067d04a;
  // 0x67d01b: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x67d01e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d020: jl 0x67d029
  if ((((fr>>31)&1u))) goto L_0067d029;
  // 0x67d022: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67d025: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67d027: jmp 0x67d02b
  goto L_0067d02b;
L_0067d029:;
  // 0x67d029: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067d02b:;
  // 0x67d02b: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d02e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67d030: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67d032: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d033: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d034: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d035: call 0x67f970
  esp-=4; W32(esp,0x67d03au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d03a: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d03d: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x67d040: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d042: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d045: call 0x67be80
  esp-=4; W32(esp,0x67d04au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067d04a:;
  // 0x67d04a: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d04d: mov ecx, dword ptr [esi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67d050: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d051: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d052: mov dword ptr [esi + 0x6c], ecx
  W32((uint32_t)(esi+0x6cu),ecx);
  // 0x67d055: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d057: mov dword ptr [esi + 0x64], edx
  W32((uint32_t)(esi+0x64u),edx);
  // 0x67d05a: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x67d05d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d05f: jmp 0x67cfad
  goto L_0067cfad;
L_0067d064:;
  // 0x67d064: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d067: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x67d06a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d06b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d06c: mov dword ptr [esi + 0x60], 1
  W32((uint32_t)(esi+0x60u),0x1u);
  // 0x67d073: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x67d076: mov dword ptr [esi + 0x6c], eax
  W32((uint32_t)(esi+0x6cu),eax);
  // 0x67d079: jmp 0x67cd60
  goto L_0067cd60;
L_0067d07e:;
  // 0x67d07e: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x67d081: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d083: je 0x67d0d1
  if ((fr==0)) goto L_0067d0d1;
  // 0x67d085: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d088: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67d08b: mov al, byte ptr [edx + eax - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax+0xffffffffu)))&0xffu);
  // 0x67d08f: mov ecx, dword ptr [esi + 0x1698]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67d095: mov edx, dword ptr [esi + 0x169c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x169cu)));
  // 0x67d09b: mov word ptr [edx + ecx*2], 0
  W16((uint32_t)(edx+ecx*2u),0x0u);
  // 0x67d0a1: mov edx, dword ptr [esi + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67d0a7: mov ecx, dword ptr [esi + 0x1690]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1690u)));
  // 0x67d0ad: mov byte ptr [ecx + edx], al
  W8((uint32_t)(ecx+edx),(eax&0xffu));
  // 0x67d0b0: mov edx, dword ptr [esi + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1698u)));
  // 0x67d0b6: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x67d0b9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d0ba: lea eax, [esi + eax*4 + 0x8c]
  eax=(uint32_t)((uint32_t)(esi+eax*4u+0x8cu));
  // 0x67d0c1: mov dword ptr [esi + 0x1698], edx
  W32((uint32_t)(esi+0x1698u),edx);
  // 0x67d0c7: inc word ptr [eax]
  { uint32_t r=(R16((uint32_t)(eax))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax),r); }
  // 0x67d0ca: mov dword ptr [esi + 0x60], 0
  W32((uint32_t)(esi+0x60u),0x0u);
L_0067d0d1:;
  // 0x67d0d1: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x67d0d4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d0d6: jl 0x67d0df
  if ((((fr>>31)&1u))) goto L_0067d0df;
  // 0x67d0d8: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67d0db: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67d0dd: jmp 0x67d0e1
  goto L_0067d0e1;
L_0067d0df:;
  // 0x67d0df: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067d0e1:;
  // 0x67d0e1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d0e3: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d0e6: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67d0e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d0ea: mov edx, dword ptr [esi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d0ed: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67d0ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d0f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d0f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d0f2: call 0x67f970
  esp-=4; W32(esp,0x67d0f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d0f7: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x67d0fa: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x67d0fd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d0ff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d102: call 0x67be80
  esp-=4; W32(esp,0x67d107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067be80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d107: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d109: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x67d10c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d10e: jne 0x67d121
  if ((fr!=0)) goto L_0067d121;
  // 0x67d110: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d112: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d115: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67d118: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d119: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d11a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67d11b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67d11c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d11d: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d120: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d121:;
  // 0x67d121: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d123: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d126: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x67d129: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d12a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d12b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67d12c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67d12d: lea eax, [eax + eax + 1]
  eax=(uint32_t)((uint32_t)(eax+eax+0x1u));
  // 0x67d131: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d140: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67d144: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d146: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d148: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d149: je 0x67d1ab
  if ((fa==fb)) goto L_0067d1ab;
  // 0x67d14b: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67d14e: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d150: je 0x67d1ab
  if ((fa==fb)) goto L_0067d1ab;
  // 0x67d152: cmp dword ptr [eax + 0x20], ecx
  { uint32_t a=R32((uint32_t)(eax+0x20u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d155: je 0x67d1ab
  if ((fa==fb)) goto L_0067d1ab;
  // 0x67d157: cmp dword ptr [eax + 0x24], ecx
  { uint32_t a=R32((uint32_t)(eax+0x24u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d15a: je 0x67d1ab
  if ((fa==fb)) goto L_0067d1ab;
  // 0x67d15c: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67d15f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x67d162: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x67d165: mov dword ptr [eax + 0x2c], 2
  W32((uint32_t)(eax+0x2cu),0x2u);
  // 0x67d16c: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67d16f: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x67d172: cmp dword ptr [esi + 0x18], ecx
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d175: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x67d178: jge 0x67d17d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067d17d;
  // 0x67d17a: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
L_0067d17d:;
  // 0x67d17d: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x67d180: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d182: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67d184: and edx, 0x47
  { uint32_t r=edx&0x47u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d187: add edx, 0x2a
  { uint32_t a=edx, b=0x2au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67d18a: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x67d18d: mov dword ptr [eax + 0x30], 1
  W32((uint32_t)(eax+0x30u),0x1u);
  // 0x67d194: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d195: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x67d198: call 0x67f370
  esp-=4; W32(esp,0x67d19du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d19d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d1a0: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67d1a2: call 0x67c440
  esp-=4; W32(esp,0x67d1a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d1a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d1a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d1aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d1ab:;
  // 0x67d1ab: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67d1b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d1b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d440: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67d444: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67d445: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67d446: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d448: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d449: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67d44b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d44d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67d44e: je 0x67d64b
  if ((fa==fb)) goto L_0067d64b;
  // 0x67d454: mov ecx, dword ptr [0x72a7bc]
  ecx=(uint32_t)(R32((uint32_t)(0x72a7bcu)));
  // 0x67d45a: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x67d45c: cmp al, byte ptr [ecx]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d45e: jne 0x67d64b
  if ((fa!=fb)) goto L_0067d64b;
  // 0x67d464: cmp dword ptr [esp + 0x30], 0x38
  { uint32_t a=R32((uint32_t)(esp+0x30u)), b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d469: jne 0x67d64b
  if ((fa!=fb)) goto L_0067d64b;
  // 0x67d46f: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67d473: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d475: je 0x67d641
  if ((fa==fb)) goto L_0067d641;
  // 0x67d47b: cmp dword ptr [edi + 0x20], edx
  { uint32_t a=R32((uint32_t)(edi+0x20u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d47e: mov dword ptr [edi + 0x18], edx
  W32((uint32_t)(edi+0x18u),edx);
  // 0x67d481: jne 0x67d48d
  if ((fa!=fb)) goto L_0067d48d;
  // 0x67d483: mov dword ptr [edi + 0x20], 0x67df50
  W32((uint32_t)(edi+0x20u),0x67df50u);
  // 0x67d48a: mov dword ptr [edi + 0x28], edx
  W32((uint32_t)(edi+0x28u),edx);
L_0067d48d:;
  // 0x67d48d: cmp dword ptr [edi + 0x24], edx
  { uint32_t a=R32((uint32_t)(edi+0x24u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d490: jne 0x67d499
  if ((fa!=fb)) goto L_0067d499;
  // 0x67d492: mov dword ptr [edi + 0x24], 0x67df70
  W32((uint32_t)(edi+0x24u),0x67df70u);
L_0067d499:;
  // 0x67d499: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67d49d: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4a0: jne 0x67d4ae
  if ((fa!=fb)) goto L_0067d4ae;
  // 0x67d4a2: mov dword ptr [esp + 0x18], 6
  W32((uint32_t)(esp+0x18u),0x6u);
  // 0x67d4aa: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0067d4ae:;
  // 0x67d4ae: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67d4b2: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4b4: jge 0x67d4bd
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067d4bd;
  // 0x67d4b6: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x67d4bb: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0067d4bd:;
  // 0x67d4bd: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x67d4c1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4c4: jl 0x67d641
  if (((int32_t)fa<(int32_t)fb)) goto L_0067d641;
  // 0x67d4ca: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4cd: jg 0x67d641
  if (((int32_t)fa>(int32_t)fb)) goto L_0067d641;
  // 0x67d4d3: cmp dword ptr [esp + 0x1c], 8
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4d8: jne 0x67d641
  if ((fa!=fb)) goto L_0067d641;
  // 0x67d4de: cmp ebx, 9
  { uint32_t a=ebx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4e1: jl 0x67d641
  if (((int32_t)fa<(int32_t)fb)) goto L_0067d641;
  // 0x67d4e7: cmp ebx, 0xf
  { uint32_t a=ebx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4ea: jg 0x67d641
  if (((int32_t)fa>(int32_t)fb)) goto L_0067d641;
  // 0x67d4f0: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4f2: jl 0x67d641
  if (((int32_t)fa<(int32_t)fb)) goto L_0067d641;
  // 0x67d4f8: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d4fb: jg 0x67d641
  if (((int32_t)fa>(int32_t)fb)) goto L_0067d641;
  // 0x67d501: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x67d505: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d507: jl 0x67d641
  if (((int32_t)fa<(int32_t)fb)) goto L_0067d641;
  // 0x67d50d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d510: jg 0x67d641
  if (((int32_t)fa>(int32_t)fb)) goto L_0067d641;
  // 0x67d516: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67d519: push 0x16b8
  { uint32_t v=0x16b8u; esp-=4; W32(esp,v); }
  // 0x67d51e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67d520: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d521: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67d524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d524: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67d526: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d529: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d52b: je 0x67d637
  if ((fr==0)) goto L_0067d637;
  // 0x67d531: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
  // 0x67d534: mov dword ptr [esi + 0x18], ebp
  W32((uint32_t)(esi+0x18u),ebp);
  // 0x67d537: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x67d539: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x67d53e: shl ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x67d540: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
  // 0x67d543: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x67d547: lea ecx, [ebx + 7]
  ecx=(uint32_t)((uint32_t)(ebx+0x7u));
  // 0x67d54a: lea eax, [ebp - 1]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x67d54d: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x67d550: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67d555: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67d557: mov dword ptr [esi + 0x48], ecx
  W32((uint32_t)(esi+0x48u),ecx);
  // 0x67d55a: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67d55d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67d55f: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x67d562: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d563: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x67d566: mov eax, 0xaaaaaaab
  eax=(uint32_t)(0xaaaaaaabu);
  // 0x67d56b: mul ecx
  { uint64_t p=(uint64_t)eax*ecx; eax=(uint32_t)p; edx=(uint32_t)(p>>32); cf=of=(edx!=0); }
  // 0x67d56d: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67d56f: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x67d571: mov dword ptr [esi + 0x24], ebp
  W32((uint32_t)(esi+0x24u),ebp);
  // 0x67d574: mov dword ptr [esi + 0x50], edx
  W32((uint32_t)(esi+0x50u),edx);
  // 0x67d577: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67d57a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67d57b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67d57c: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67d57fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d57f: mov edx, dword ptr [esi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x67d582: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67d584: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x67d587: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67d58a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d58b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d58c: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67d58fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d58f: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x67d592: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67d594: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x67d597: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67d59a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67d59b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d59c: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67d59fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d59f: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x67d5a2: lea ecx, [ebx + 6]
  ecx=(uint32_t)((uint32_t)(ebx+0x6u));
  // 0x67d5a5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67d5aa: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67d5ac: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67d5ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d5af: mov dword ptr [esi + 0x1694], eax
  W32((uint32_t)(esi+0x1694u),eax);
  // 0x67d5b5: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67d5b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d5b9: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67d5bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d5bc: mov ecx, dword ptr [esi + 0x1694]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1694u)));
  // 0x67d5c2: lea edx, [ecx*4]
  edx=(uint32_t)((uint32_t)(ecx*4u));
  // 0x67d5c9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x67d5cc: mov edx, dword ptr [esi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x67d5cf: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d5d2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d5d4: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x67d5d7: je 0x67d626
  if ((fr==0)) goto L_0067d626;
  // 0x67d5d9: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67d5dc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d5de: je 0x67d626
  if ((fr==0)) goto L_0067d626;
  // 0x67d5e0: mov edx, dword ptr [esi + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67d5e3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d5e5: je 0x67d626
  if ((fr==0)) goto L_0067d626;
  // 0x67d5e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d5e9: je 0x67d626
  if ((fr==0)) goto L_0067d626;
  // 0x67d5eb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67d5ed: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67d5ef: lea edx, [eax + edx*2]
  edx=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x67d5f2: lea eax, [eax + ecx*2]
  eax=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x67d5f5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67d5f7: mov dword ptr [esi + 0x169c], edx
  W32((uint32_t)(esi+0x169cu),edx);
  // 0x67d5fd: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x67d601: mov dword ptr [esi + 0x1690], ecx
  W32((uint32_t)(esi+0x1690u),ecx);
  // 0x67d607: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67d60b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67d60c: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x67d60f: mov dword ptr [esi + 0x80], edx
  W32((uint32_t)(esi+0x80u),edx);
  // 0x67d615: mov byte ptr [esi + 0x1d], 8
  W8((uint32_t)(esi+0x1du),0x8u);
  // 0x67d619: call 0x67d140
  esp-=4; W32(esp,0x67d61eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d61e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d621: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d622: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d623: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67d624: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67d625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d626:;
  // 0x67d626: mov eax, dword ptr [0x72a7d8]
  eax=(uint32_t)(R32((uint32_t)(0x72a7d8u)));
  // 0x67d62b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67d62c: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x67d62f: call 0x67c170
  esp-=4; W32(esp,0x67d634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067c170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d634: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067d637:;
  // 0x67d637: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d638: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d639: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67d63a: mov eax, 0xfffffffc
  eax=(uint32_t)(0xfffffffcu);
  // 0x67d63f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67d640: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d641:;
  // 0x67d641: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d642: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d643: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67d644: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67d649: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67d64a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d64b:;
  // 0x67d64b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d64c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d64d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67d64e: mov eax, 0xfffffffa
  eax=(uint32_t)(0xfffffffau);
  // 0x67d653: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67d654: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d690: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67d694: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d696: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d698: je 0x67d6cc
  if ((fa==fb)) goto L_0067d6cc;
  // 0x67d69a: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67d69d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d69f: je 0x67d6cc
  if ((fa==fb)) goto L_0067d6cc;
  // 0x67d6a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d6a2: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67d6a5: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x67d6a8: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x67d6ab: mov esi, dword ptr [ecx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x67d6ae: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67d6b0: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67d6b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d6b3: and esi, 7
  { uint32_t r=esi&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67d6b6: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x67d6b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d6b9: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x67d6bc: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67d6bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67d6c0: call 0x67fb60
  esp-=4; W32(esp,0x67d6c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067fb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d6c5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d6c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d6ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d6cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d6cc:;
  // 0x67d6cc: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67d6d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d6e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d6e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d6e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67d6e5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d6e7: je 0x67d721
  if ((fr==0)) goto L_0067d721;
  // 0x67d6e9: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d6ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d6ee: je 0x67d721
  if ((fr==0)) goto L_0067d721;
  // 0x67d6f0: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x67d6f3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d6f5: je 0x67d721
  if ((fr==0)) goto L_0067d721;
  // 0x67d6f7: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67d6fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d6fc: je 0x67d708
  if ((fr==0)) goto L_0067d708;
  // 0x67d6fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d6ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d700: call 0x6807e0
  esp-=4; W32(esp,0x67d705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006807e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d705: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067d708:;
  // 0x67d708: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d70b: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67d70e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d70f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67d710: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x67d713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d713: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d716: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x67d71d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d71f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d720: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d721:;
  // 0x67d721: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67d726: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d727: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d730: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67d734: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d735: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67d736: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67d738: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d73a: je 0x67d823
  if ((fa==fb)) goto L_0067d823;
  // 0x67d740: cmp byte ptr [eax], 0x31
  { uint32_t a=R8((uint32_t)(eax)), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d743: jne 0x67d823
  if ((fa!=fb)) goto L_0067d823;
  // 0x67d749: cmp dword ptr [esp + 0x18], 0x38
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d74e: jne 0x67d823
  if ((fa!=fb)) goto L_0067d823;
  // 0x67d754: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67d758: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d75a: je 0x67d81b
  if ((fa==fb)) goto L_0067d81b;
  // 0x67d760: cmp dword ptr [esi + 0x20], edi
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d763: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x67d766: jne 0x67d772
  if ((fa!=fb)) goto L_0067d772;
  // 0x67d768: mov dword ptr [esi + 0x20], 0x67df50
  W32((uint32_t)(esi+0x20u),0x67df50u);
  // 0x67d76f: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
L_0067d772:;
  // 0x67d772: cmp dword ptr [esi + 0x24], edi
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d775: jne 0x67d77e
  if ((fa!=fb)) goto L_0067d77e;
  // 0x67d777: mov dword ptr [esi + 0x24], 0x67df70
  W32((uint32_t)(esi+0x24u),0x67df70u);
L_0067d77e:;
  // 0x67d77e: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67d781: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x67d783: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67d785: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d786: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x67d789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67d789: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d78c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d78e: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x67d791: je 0x67d7fd
  if ((fa==fb)) goto L_0067d7fd;
  // 0x67d793: mov dword ptr [eax + 0x14], edi
  W32((uint32_t)(eax+0x14u),edi);
  // 0x67d796: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d799: mov dword ptr [ecx + 0xc], edi
  W32((uint32_t)(ecx+0xcu),edi);
  // 0x67d79c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67d7a0: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d7a2: jge 0x67d7b0
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067d7b0;
  // 0x67d7a4: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d7a7: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d7a9: mov dword ptr [edx + 0xc], 1
  W32((uint32_t)(edx+0xcu),0x1u);
L_0067d7b0:;
  // 0x67d7b0: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d7b3: jl 0x67d812
  if (((int32_t)fa<(int32_t)fb)) goto L_0067d812;
  // 0x67d7b5: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d7b8: jg 0x67d812
  if (((int32_t)fa>(int32_t)fb)) goto L_0067d812;
  // 0x67d7ba: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d7bd: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x67d7c0: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d7c3: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x67d7c8: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67d7ca: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d7cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d7cd: cmp dword ptr [eax + 0xc], edi
  { uint32_t a=R32((uint32_t)(eax+0xcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d7d0: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67d7d3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d7d4: and ecx, 0x67df80
  { uint32_t r=ecx&0x67df80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d7da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67d7db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d7dc: call 0x67fbe0
  esp-=4; W32(esp,0x67d7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067fbe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d7e1: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d7e4: mov dword ptr [edx + 0x14], eax
  W32((uint32_t)(edx+0x14u),eax);
  // 0x67d7e7: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d7ea: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67d7ed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d7f0: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d7f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d7f3: jne 0x67d805
  if ((fa!=fb)) goto L_0067d805;
  // 0x67d7f5: call 0x67d6e0
  esp-=4; W32(esp,0x67d7fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d7fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067d7fd:;
  // 0x67d7fd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d7fe: mov eax, 0xfffffffc
  eax=(uint32_t)(0xfffffffcu);
  // 0x67d803: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d804: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d805:;
  // 0x67d805: call 0x67d690
  esp-=4; W32(esp,0x67d80au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d80a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d80d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d80e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d810: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d811: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d812:;
  // 0x67d812: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d813: call 0x67d6e0
  esp-=4; W32(esp,0x67d818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d818: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067d81b:;
  // 0x67d81b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d81c: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67d821: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d822: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067d823:;
  // 0x67d823: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67d824: mov eax, 0xfffffffa
  eax=(uint32_t)(0xfffffffau);
  // 0x67d829: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67d82a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d830: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67d834: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67d838: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67d83c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d83d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67d83e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x67d840: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d841: call 0x67d730
  esp-=4; W32(esp,0x67d846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d846: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d849: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067d850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67d850: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67d851: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67d852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d853: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67d857: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d859: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67d85a: je 0x67dae8
  if ((fr==0)) goto L_0067dae8;
  // 0x67d860: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d863: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d865: je 0x67dae8
  if ((fr==0)) goto L_0067dae8;
  // 0x67d86b: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d86e: je 0x67dae8
  if ((fa==fb)) goto L_0067dae8;
  // 0x67d874: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67d878: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67d87a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d87c: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d87f: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x67d882: mov edi, 0xfffffffb
  edi=(uint32_t)(0xfffffffbu);
  // 0x67d887: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d888: and ecx, 0xfffffffb
  { uint32_t r=ecx&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d88b: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d88e: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67d890: ja 0x67dae8
  if ((fa>fb)) goto L_0067dae8;
  // 0x67d896: mov ebx, 5
  ebx=(uint32_t)(0x5u);
  // 0x67d89b: jmp 0x67d8a0
  goto L_0067d8a0;
L_0067d8a0:;
  // 0x67d8a0: jmp dword ptr [eax*4 + 0x67dc0c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x67dc0cu)); switch (t) { case 0x67d8a7u: goto L_0067d8a7; case 0x67d91du: goto L_0067d91d; case 0x67d988u: goto L_0067d988; case 0x67d9f8u: goto L_0067d9f8; case 0x67da2cu: goto L_0067da2c; case 0x67da61u: goto L_0067da61; case 0x67da97u: goto L_0067da97; case 0x67db02u: goto L_0067db02; case 0x67db32u: goto L_0067db32; case 0x67db64u: goto L_0067db64; case 0x67db8eu: goto L_0067db8e; case 0x67dbcau: goto L_0067dbca; case 0x67dbf7u: goto L_0067dbf7; case 0x67dc01u: goto L_0067dc01; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067d8a7:;
  // 0x67d8a7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67d8aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d8ac: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67d8b2: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67d8b5: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d8b8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d8b9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d8ba: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67d8bd: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d8bf: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67d8c2: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x67d8c5: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x67d8c8: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d8cb: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67d8ce: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d8d0: and dl, 0xf
  { uint32_t r=(edx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67d8d3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67d8d4: cmp dl, 8
  { uint32_t a=(edx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d8d7: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67d8d9: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x67d8db: je 0x67d8f5
  if ((fa==fb)) goto L_0067d8f5;
  // 0x67d8dd: mov dword ptr [eax], 0xd
  W32((uint32_t)(eax),0xdu);
  // 0x67d8e3: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d8e6: mov dword ptr [esi + 0x18], 0x6a127c
  W32((uint32_t)(esi+0x18u),0x6a127cu);
  // 0x67d8ed: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x67d8f0: jmp 0x67dada
  goto L_0067dada;
L_0067d8f5:;
  // 0x67d8f5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67d8f8: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67d8fb: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67d8fe: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67d901: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d903: jbe 0x67d917
  if ((fa<=fb)) goto L_0067d917;
  // 0x67d905: mov dword ptr [eax], 0xd
  W32((uint32_t)(eax),0xdu);
  // 0x67d90b: mov dword ptr [esi + 0x18], 0x6a1268
  W32((uint32_t)(esi+0x18u),0x6a1268u);
  // 0x67d912: jmp 0x67dad4
  goto L_0067dad4;
L_0067d917:;
  // 0x67d917: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
L_0067d91d:;
  // 0x67d91d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67d920: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d922: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67d928: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d92b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d92c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67d92f: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x67d932: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67d934: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x67d937: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67d938: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x67d93a: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x67d93d: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67d940: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67d942: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x67d946: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67d948: mov ebx, 0x1f
  ebx=(uint32_t)(0x1fu);
  // 0x67d94d: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67d94du); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x67d94f: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67d951: mov ebx, 5
  ebx=(uint32_t)(0x5u);
  // 0x67d956: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d958: je 0x67d972
  if ((fr==0)) goto L_0067d972;
  // 0x67d95a: mov dword ptr [ecx], 0xd
  W32((uint32_t)(ecx),0xdu);
  // 0x67d960: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d963: mov dword ptr [esi + 0x18], 0x6a1250
  W32((uint32_t)(esi+0x18u),0x6a1250u);
  // 0x67d96a: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x67d96d: jmp 0x67dada
  goto L_0067dada;
L_0067d972:;
  // 0x67d972: test byte ptr [esp + 0x14], 0x20
  { uint32_t r=R8((uint32_t)(esp+0x14u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67d977: jne 0x67daf9
  if ((fr!=0)) goto L_0067daf9;
  // 0x67d97d: mov dword ptr [ecx], 7
  W32((uint32_t)(ecx),0x7u);
  // 0x67d983: jmp 0x67dada
  goto L_0067dada;
L_0067d988:;
  // 0x67d988: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d98b: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x67d98e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67d98f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d990: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d991: call 0x67fc80
  esp-=4; W32(esp,0x67d996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067fc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d996: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67d998: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d99b: cmp edi, -3
  { uint32_t a=edi, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d99e: jne 0x67d9b8
  if ((fa!=fb)) goto L_0067d9b8;
  // 0x67d9a0: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d9a3: mov dword ptr [eax], 0xd
  W32((uint32_t)(eax),0xdu);
  // 0x67d9a9: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d9ac: mov dword ptr [ecx + 4], 0
  W32((uint32_t)(ecx+0x4u),0x0u);
  // 0x67d9b3: jmp 0x67dada
  goto L_0067dada;
L_0067d9b8:;
  // 0x67d9b8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d9ba: jne 0x67d9be
  if ((fr!=0)) goto L_0067d9be;
  // 0x67d9bc: mov edi, ebp
  edi=(uint32_t)(ebp);
L_0067d9be:;
  // 0x67d9be: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67d9c1: jne 0x67daf2
  if ((fa!=fb)) goto L_0067daf2;
  // 0x67d9c7: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d9ca: lea edx, [eax + 4]
  edx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x67d9cd: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67d9d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67d9d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67d9d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67d9d3: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67d9d5: call 0x67fb60
  esp-=4; W32(esp,0x67d9dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067fb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67d9da: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67d9dd: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67d9e0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67d9e3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d9e5: je 0x67d9f2
  if ((fr==0)) goto L_0067d9f2;
  // 0x67d9e7: mov dword ptr [eax], 0xc
  W32((uint32_t)(eax),0xcu);
  // 0x67d9ed: jmp 0x67dada
  goto L_0067dada;
L_0067d9f2:;
  // 0x67d9f2: mov dword ptr [eax], 8
  W32((uint32_t)(eax),0x8u);
L_0067d9f8:;
  // 0x67d9f8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67d9fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67d9fd: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67da03: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67da06: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67da08: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67da09: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67da0c: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67da0f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67da10: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67da13: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x67da16: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67da19: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x67da1c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67da1e: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67da21: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67da22: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x67da24: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67da26: mov dword ptr [ecx], 9
  W32((uint32_t)(ecx),0x9u);
L_0067da2c:;
  // 0x67da2c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67da2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67da31: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67da37: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67da39: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67da3a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67da3d: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x67da40: movzx ecx, byte ptr [edx]
  ecx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x67da43: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67da46: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67da49: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67da4c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67da4e: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x67da51: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67da53: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67da56: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67da57: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x67da59: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67da5b: mov dword ptr [edx], 0xa
  W32((uint32_t)(edx),0xau);
L_0067da61:;
  // 0x67da61: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67da64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67da66: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67da6c: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67da6f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67da71: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67da72: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67da75: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67da78: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67da79: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67da7c: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x67da7f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67da82: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67da85: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67da87: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x67da8a: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67da8c: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67da8f: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67da91: mov dword ptr [eax], 0xb
  W32((uint32_t)(eax),0xbu);
L_0067da97:;
  // 0x67da97: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67da9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67da9c: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67da9e: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67daa1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67daa3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67daa4: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67daa7: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67daaa: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67daab: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67daae: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x67dab1: add dword ptr [eax + 8], edx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x8u),r); }
  // 0x67dab4: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67dab6: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dab9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67dabc: cmp ecx, dword ptr [eax + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dabf: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67dac1: je 0x67dbee
  if ((fa==fb)) goto L_0067dbee;
  // 0x67dac7: mov dword ptr [eax], 0xd
  W32((uint32_t)(eax),0xdu);
  // 0x67dacd: mov dword ptr [esi + 0x18], 0x6a1238
  W32((uint32_t)(esi+0x18u),0x6a1238u);
L_0067dad4:;
  // 0x67dad4: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dad7: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
L_0067dada:;
  // 0x67dada: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dadd: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67dadf: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dae2: jbe 0x67d8a0
  if ((fa<=fb)) goto L_0067d8a0;
L_0067dae8:;
  // 0x67dae8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dae9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67daea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67daeb: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67daf0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67daf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067daf2:;
  // 0x67daf2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67daf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67daf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67daf6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67daf7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67daf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067daf9:;
  // 0x67daf9: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dafc: mov dword ptr [ecx], 2
  W32((uint32_t)(ecx),0x2u);
L_0067db02:;
  // 0x67db02: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67db05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67db07: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67db09: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67db0c: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67db0f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67db10: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67db11: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67db14: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67db16: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67db19: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x67db1c: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67db1f: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x67db22: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67db24: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67db27: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67db28: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x67db2a: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67db2c: mov dword ptr [edx], 3
  W32((uint32_t)(edx),0x3u);
L_0067db32:;
  // 0x67db32: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67db35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67db37: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67db39: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67db3c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67db3e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67db3f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67db42: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67db45: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67db46: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67db49: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x67db4c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67db4f: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67db52: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67db54: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x67db57: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67db59: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67db5c: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67db5e: mov dword ptr [eax], 4
  W32((uint32_t)(eax),0x4u);
L_0067db64:;
  // 0x67db64: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67db67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67db69: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67db6b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67db6d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67db6e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67db71: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x67db74: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x67db77: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67db7a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67db7d: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67db80: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67db82: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x67db85: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67db87: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67db8a: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x67db8c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
L_0067db8e:;
  // 0x67db8e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67db91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67db93: je 0x67daf2
  if ((fr==0)) goto L_0067daf2;
  // 0x67db99: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67db9c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67db9e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67db9f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67dba2: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dba5: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67dba6: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x67dba9: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x67dbac: add dword ptr [eax + 8], edx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x8u),r); }
  // 0x67dbaf: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67dbb1: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dbb4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67dbb7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dbb8: mov dword ptr [esi + 0x30], ecx
  W32((uint32_t)(esi+0x30u),ecx);
  // 0x67dbbb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dbbc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dbbd: mov dword ptr [eax], 6
  W32((uint32_t)(eax),0x6u);
  // 0x67dbc3: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x67dbc8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dbc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dbca:;
  // 0x67dbca: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dbcd: mov dword ptr [edx], 0xd
  W32((uint32_t)(edx),0xdu);
  // 0x67dbd3: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dbd6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dbd7: mov dword ptr [esi + 0x18], 0x6a1228
  W32((uint32_t)(esi+0x18u),0x6a1228u);
  // 0x67dbde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dbdf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dbe0: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x67dbe7: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67dbec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dbed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dbee:;
  // 0x67dbee: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dbf1: mov dword ptr [ecx], 0xc
  W32((uint32_t)(ecx),0xcu);
L_0067dbf7:;
  // 0x67dbf7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dbf8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dbf9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dbfa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67dbff: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dc00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dc01:;
  // 0x67dc01: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dc02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dc03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dc04: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x67dc09: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dc0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
