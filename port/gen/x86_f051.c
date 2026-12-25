#include "x86rt.h"
#include "x86_funcs.h"

void F_0049bae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49bae0: cmp dword ptr [0xb6bc9c], eax
  { uint32_t a=R32((uint32_t)(0xb6bc9cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bae6: jne 0x49baeb
  if ((fa!=fb)) goto L_0049baeb;
  // 0x49bae8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49baea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049baeb:;
  // 0x49baeb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49baed: je 0x49bb11
  if ((fr==0)) goto L_0049bb11;
  // 0x49baef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49baf1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49baf3: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49baf6: jne 0x49bb00
  if ((fr!=0)) goto L_0049bb00;
  // 0x49baf8: mov dword ptr [0xb6bca0], edx
  W32((uint32_t)(0xb6bca0u),edx);
  // 0x49bafe: jmp 0x49bb03
  goto L_0049bb03;
L_0049bb00:;
  // 0x49bb00: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
L_0049bb03:;
  // 0x49bb03: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bb05: jne 0x49bb0f
  if ((fr!=0)) goto L_0049bb0f;
  // 0x49bb07: mov dword ptr [0xb6bc9c], ecx
  W32((uint32_t)(0xb6bc9cu),ecx);
  // 0x49bb0d: jmp 0x49bb11
  goto L_0049bb11;
L_0049bb0f:;
  // 0x49bb0f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_0049bb11:;
  // 0x49bb11: mov ecx, dword ptr [0xb6bc9c]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc9cu)));
  // 0x49bb17: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x49bb19: mov ecx, dword ptr [0xb6bc9c]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc9cu)));
  // 0x49bb1f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bb21: jne 0x49bb36
  if ((fr!=0)) goto L_0049bb36;
  // 0x49bb23: mov dword ptr [0xb6bca0], eax
  W32((uint32_t)(0xb6bca0u),eax);
  // 0x49bb28: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x49bb2b: mov dword ptr [0xb6bc9c], eax
  W32((uint32_t)(0xb6bc9cu),eax);
  // 0x49bb30: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49bb35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bb36:;
  // 0x49bb36: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x49bb39: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x49bb40: mov dword ptr [0xb6bc9c], eax
  W32((uint32_t)(0xb6bc9cu),eax);
  // 0x49bb45: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49bb4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049bba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49bba0: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bba3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bba4: mov ebp, dword ptr [esp + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x49bba8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bba9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49bbab: cmp byte ptr [edi], 0x2a
  { uint32_t a=R8((uint32_t)(edi)), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bbae: jne 0x49bc03
  if ((fa!=fb)) goto L_0049bc03;
  // 0x49bbb0: mov al, byte ptr [edi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x49bbb3: cmp al, 0x64
  { uint32_t a=(eax&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bbb5: je 0x49bbe1
  if ((fa==fb)) goto L_0049bbe1;
  // 0x49bbb7: cmp al, 0x6d
  { uint32_t a=(eax&0xffu), b=0x6du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bbb9: jne 0x49bc49
  if ((fa!=fb)) goto L_0049bc49;
  // 0x49bbbf: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x49bbc1: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x49bbc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49bbc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bbc6: call 0x4dec80
  esp-=4; W32(esp,0x49bbcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dec80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bbcb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bbce: mov ecx, 0x700000
  ecx=(uint32_t)(0x700000u);
  // 0x49bbd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bbd4: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x49bbd7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49bbdc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bbdd: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bbe0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bbe1:;
  // 0x49bbe1: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x49bbe3: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x49bbe6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49bbe7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bbe8: call 0x4dec80
  esp-=4; W32(esp,0x49bbedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dec80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bbed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bbf0: mov ecx, 0x210000
  ecx=(uint32_t)(0x210000u);
  // 0x49bbf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bbf6: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x49bbf9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49bbfe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bbff: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bc02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bc03:;
  // 0x49bc03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bc04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49bc05: call 0x4dea70
  esp-=4; W32(esp,0x49bc0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bc0a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bc0d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc0f: je 0x49bc1e
  if ((fr==0)) goto L_0049bc1e;
  // 0x49bc11: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc13: jne 0x49bc1e
  if ((fr!=0)) goto L_0049bc1e;
  // 0x49bc15: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bc16: mov byte ptr [ebp + 0xc], al
  W8((uint32_t)(ebp+0xcu),(eax&0xffu));
  // 0x49bc19: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bc1a: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bc1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bc1e:;
  // 0x49bc1e: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x49bc20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49bc21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bc22: lea esi, [ebp + 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x49bc25: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49bc26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bc27: call 0x4dece0
  esp-=4; W32(esp,0x49bc2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dece0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bc2c: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x49bc30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49bc31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bc32: call 0x5fff00
  esp-=4; W32(esp,0x49bc37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bc37: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x49bc3b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49bc3d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bc40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc42: setge dl
  edx=(edx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x49bc45: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x49bc47: jmp 0x49bc51
  goto L_0049bc51;
L_0049bc49:;
  // 0x49bc49: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49bc4d: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_0049bc51:;
  // 0x49bc51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc53: je 0x49bc58
  if ((fr==0)) goto L_0049bc58;
  // 0x49bc55: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
L_0049bc58:;
  // 0x49bc58: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bc59: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bc5a: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bc5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049bc60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49bc60: mov eax, dword ptr [0xb6bc94]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49bc65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc67: je 0x49bcb5
  if ((fr==0)) goto L_0049bcb5;
  // 0x49bc69: mov eax, dword ptr [0xb6bc98]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49bc6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bc6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bc70: call 0x5f4810
  esp-=4; W32(esp,0x49bc75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bc75: mov edx, dword ptr [0xb71c58]
  edx=(uint32_t)(R32((uint32_t)(0xb71c58u)));
  // 0x49bc7b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49bc7d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bc80: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bc82: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x49bc85: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x49bc87: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc89: je 0x49bca3
  if ((fr==0)) goto L_0049bca3;
  // 0x49bc8b: mov eax, dword ptr [0xb71c5c]
  eax=(uint32_t)(R32((uint32_t)(0xb71c5cu)));
  // 0x49bc90: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49bc92: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bc94: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x49bc97: mov dword ptr [0xb71c58], edi
  W32((uint32_t)(0xb71c58u),edi);
  // 0x49bc9d: mov dword ptr [0xb71c5c], edx
  W32((uint32_t)(0xb71c5cu),edx);
L_0049bca3:;
  // 0x49bca3: mov eax, dword ptr [0xb6bc98]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49bca8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bca9: call 0x5f4800
  esp-=4; W32(esp,0x49bcaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bcae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bcb1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49bcb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bcb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bcb5:;
  // 0x49bcb5: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bcb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049bcc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49bcc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bcc1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49bcc2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bcc3: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49bcc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bcc8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49bcca: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49bcce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49bccf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bcd0: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x49bcd2: call 0x4de870
  esp-=4; W32(esp,0x49bcd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bcd7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bcda: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bcdc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49bcde: je 0x49bce2
  if ((fr==0)) goto L_0049bce2;
  // 0x49bce0: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_0049bce2:;
  // 0x49bce2: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bce4: jne 0x49bd0d
  if ((fr!=0)) goto L_0049bd0d;
  // 0x49bce6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bce8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49bced: je 0x49bcf5
  if ((fr==0)) goto L_0049bcf5;
  // 0x49bcef: mov dword ptr [esi], 0xffffffff
  W32((uint32_t)(esi),0xffffffffu);
L_0049bcf5:;
  // 0x49bcf5: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49bcf9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bcfb: je 0x49be04
  if ((fr==0)) goto L_0049be04;
  // 0x49bd01: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49bd02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bd03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bd04: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x49bd0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49bd0b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49bd0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bd0d:;
  // 0x49bd0d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bd0e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x49bd12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bd13: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49bd17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49bd18: call 0x4de900
  esp-=4; W32(esp,0x49bd1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bd1d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49bd1f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bd22: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd24: je 0x49be02
  if ((fr==0)) goto L_0049be02;
  // 0x49bd2a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd2c: je 0x49bd66
  if ((fr==0)) goto L_0049bd66;
  // 0x49bd2e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd30: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49bd34: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49bd38: je 0x49bd49
  if ((fr==0)) goto L_0049bd49;
  // 0x49bd3a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x49bd3c: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49bd3f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49bd41: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49bd44: lea edx, [ebx + edx*2]
  edx=(uint32_t)((uint32_t)(ebx+edx*2u));
  // 0x49bd47: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
L_0049bd49:;
  // 0x49bd49: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49bd4d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd4f: je 0x49be02
  if ((fr==0)) goto L_0049be02;
  // 0x49bd55: xor eax, ecx
  { uint32_t r=eax^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bd57: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49bd59: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bd5c: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x49bd5e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49bd60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49bd61: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bd62: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bd63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49bd64: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49bd65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bd66:;
  // 0x49bd66: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd68: je 0x49bd70
  if ((fr==0)) goto L_0049bd70;
  // 0x49bd6a: mov dword ptr [esi], 0xffffffff
  W32((uint32_t)(esi),0xffffffffu);
L_0049bd70:;
  // 0x49bd70: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49bd74: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd76: je 0x49be02
  if ((fr==0)) goto L_0049be02;
  // 0x49bd7c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49bd80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bd81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bd82: call 0x4deb00
  esp-=4; W32(esp,0x49bd87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004deb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bd87: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49bd89: mov eax, dword ptr [0xb6bc94]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49bd8e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bd91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bd93: je 0x49bdfc
  if ((fr==0)) goto L_0049bdfc;
  // 0x49bd95: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49bd9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bd9c: call 0x5f4810
  esp-=4; W32(esp,0x49bda1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bda1: mov eax, dword ptr [0xb71c58]
  eax=(uint32_t)(R32((uint32_t)(0xb71c58u)));
  // 0x49bda6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bda9: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bdab: jne 0x49bdd4
  if ((fa!=fb)) goto L_0049bdd4;
  // 0x49bdad: mov eax, dword ptr [0xb71c5c]
  eax=(uint32_t)(R32((uint32_t)(0xb71c5cu)));
  // 0x49bdb2: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49bdb8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49bdba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bdbc: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x49bdbf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bdc0: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x49bdc2: call 0x5f4800
  esp-=4; W32(esp,0x49bdc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bdc7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bdca: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49bdcc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49bdcd: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x49bdcf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bdd0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bdd1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49bdd2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49bdd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bdd4:;
  // 0x49bdd4: mov ecx, dword ptr [0xb71c5c]
  ecx=(uint32_t)(R32((uint32_t)(0xb71c5cu)));
  // 0x49bdda: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bddc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bdde: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49bde4: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x49bde7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bde8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49bdea: call 0x5f4800
  esp-=4; W32(esp,0x49bdefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bdef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bdf2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49bdf4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49bdf5: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x49bdf7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49bdf8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49bdf9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49bdfa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49bdfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049bdfc:;
  // 0x49bdfc: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49be00: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
L_0049be02:;
  // 0x49be02: mov eax, edi
  eax=(uint32_t)(edi);
L_0049be04:;
  // 0x49be04: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49be05: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49be06: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49be07: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49be08: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49be09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049be10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49be10: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49be13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49be14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49be15: call 0x4de870
  esp-=4; W32(esp,0x49be1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49be1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49be1d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49be1f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49be21: je 0x49be54
  if ((fr==0)) goto L_0049be54;
  // 0x49be23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49be24: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x49be28: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49be29: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49be2d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49be2e: call 0x4de900
  esp-=4; W32(esp,0x49be33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49be33: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49be36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49be38: je 0x49be54
  if ((fr==0)) goto L_0049be54;
  // 0x49be3a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49be3c: je 0x49be54
  if ((fr==0)) goto L_0049be54;
  // 0x49be3e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49be42: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49be46: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49be49: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49be4c: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x49be4f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49be50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49be53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049be54:;
  // 0x49be54: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49be57: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49be58: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49be5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049bee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49bee0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bee3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bee4: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49bee8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49bee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49beea: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x49beed: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49bef1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49bef2: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49bef6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49bef7: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49befa: call 0x4deac0
  esp-=4; W32(esp,0x49beffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004deac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49beff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bf02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bf04: je 0x49c1eb
  if ((fr==0)) goto L_0049c1eb;
  // 0x49bf0a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49bf0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49bf0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49bf10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49bf11: call 0x4de870
  esp-=4; W32(esp,0x49bf16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bf16: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49bf1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bf1d: cmp ebx, 0x63
  { uint32_t a=ebx, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49bf20: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49bf22: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x49bf26: jne 0x49bf5f
  if ((fa!=fb)) goto L_0049bf5f;
  // 0x49bf28: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49bf2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bf2e: jne 0x49c1e9
  if ((fr!=0)) goto L_0049c1e9;
  // 0x49bf34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bf35: mov edi, 0x691114
  edi=(uint32_t)(0x691114u);
  // 0x49bf3a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bf3c: call 0x49bba0
  esp-=4; W32(esp,0x49bf41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bf41: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bf44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bf46: je 0x49c1e9
  if ((fr==0)) goto L_0049c1e9;
  // 0x49bf4c: mov dword ptr [ebp], 2
  W32((uint32_t)(ebp),0x2u);
  // 0x49bf53: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x49bf5a: jmp 0x49c1e6
  goto L_0049c1e6;
L_0049bf5f:;
  // 0x49bf5f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49bf63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bf65: jne 0x49c03d
  if ((fr!=0)) goto L_0049c03d;
  // 0x49bf6b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bf6c: mov edi, 0x69110c
  edi=(uint32_t)(0x69110cu);
  // 0x49bf71: call 0x49bba0
  esp-=4; W32(esp,0x49bf76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bf76: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bf79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bf7b: je 0x49bf8e
  if ((fr==0)) goto L_0049bf8e;
  // 0x49bf7d: mov dword ptr [ebp], 3
  W32((uint32_t)(ebp),0x3u);
  // 0x49bf84: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x49bf8b: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049bf8e:;
  // 0x49bf8e: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49bf92: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bf94: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bf96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bf97: je 0x49c015
  if ((fr==0)) goto L_0049c015;
  // 0x49bf99: mov edi, 0x691100
  edi=(uint32_t)(0x691100u);
  // 0x49bf9e: call 0x49bba0
  esp-=4; W32(esp,0x49bfa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bfa3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bfa6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bfa8: je 0x49bfbb
  if ((fr==0)) goto L_0049bfbb;
  // 0x49bfaa: mov dword ptr [ebp], 4
  W32((uint32_t)(ebp),0x4u);
  // 0x49bfb1: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x49bfb8: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049bfbb:;
  // 0x49bfbb: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49bfbf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bfc0: mov edi, 0x6910f8
  edi=(uint32_t)(0x6910f8u);
  // 0x49bfc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49bfc7: call 0x49bba0
  esp-=4; W32(esp,0x49bfccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bfcc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bfcf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bfd1: je 0x49bfe4
  if ((fr==0)) goto L_0049bfe4;
  // 0x49bfd3: mov dword ptr [ebp], 5
  W32((uint32_t)(ebp),0x5u);
  // 0x49bfda: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x49bfe1: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049bfe4:;
  // 0x49bfe4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49bfe8: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49bfec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49bfed: mov edi, 0x6910f0
  edi=(uint32_t)(0x6910f0u);
  // 0x49bff2: call 0x49bba0
  esp-=4; W32(esp,0x49bff7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49bff7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49bffa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49bffc: je 0x49c1e9
  if ((fr==0)) goto L_0049c1e9;
  // 0x49c002: mov dword ptr [ebp], 0x25
  W32((uint32_t)(ebp),0x25u);
  // 0x49c009: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x49c010: jmp 0x49c1e6
  goto L_0049c1e6;
L_0049c015:;
  // 0x49c015: mov edi, 0x6910e8
  edi=(uint32_t)(0x6910e8u);
  // 0x49c01a: call 0x49bba0
  esp-=4; W32(esp,0x49c01fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c01f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c022: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c024: je 0x49c1e9
  if ((fr==0)) goto L_0049c1e9;
  // 0x49c02a: mov dword ptr [ebp], 1
  W32((uint32_t)(ebp),0x1u);
  // 0x49c031: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x49c038: jmp 0x49c1e6
  goto L_0049c1e6;
L_0049c03d:;
  // 0x49c03d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49c03f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x49c041: call 0x49be10
  esp-=4; W32(esp,0x49c046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c046: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x49c04a: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c04e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c050: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49c055: jne 0x49c0ce
  if ((fr!=0)) goto L_0049c0ce;
  // 0x49c057: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c05b: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c05f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c060: mov edi, 0x6910e0
  edi=(uint32_t)(0x6910e0u);
  // 0x49c065: call 0x49bba0
  esp-=4; W32(esp,0x49c06au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c06a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c06d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c06f: je 0x49c07e
  if ((fr==0)) goto L_0049c07e;
  // 0x49c071: mov dword ptr [ebp], 4
  W32((uint32_t)(ebp),0x4u);
  // 0x49c078: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c07b: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c07e:;
  // 0x49c07e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c082: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c086: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c087: mov edi, 0x6910d8
  edi=(uint32_t)(0x6910d8u);
  // 0x49c08c: call 0x49bba0
  esp-=4; W32(esp,0x49c091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c091: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c094: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c096: je 0x49c0a5
  if ((fr==0)) goto L_0049c0a5;
  // 0x49c098: mov dword ptr [ebp], 0x24
  W32((uint32_t)(ebp),0x24u);
  // 0x49c09f: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c0a2: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c0a5:;
  // 0x49c0a5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c0a9: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c0ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c0ae: mov edi, 0x6910d0
  edi=(uint32_t)(0x6910d0u);
  // 0x49c0b3: call 0x49bba0
  esp-=4; W32(esp,0x49c0b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c0b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c0bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c0bd: je 0x49c0d3
  if ((fr==0)) goto L_0049c0d3;
  // 0x49c0bf: mov dword ptr [ebp], 0x26
  W32((uint32_t)(ebp),0x26u);
  // 0x49c0c6: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c0c9: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49c0cc: jmp 0x49c0d3
  goto L_0049c0d3;
L_0049c0ce:;
  // 0x49c0ce: mov esi, 4
  esi=(uint32_t)(0x4u);
L_0049c0d3:;
  // 0x49c0d3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c0d7: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c0db: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c0dc: mov edi, 0x6910c8
  edi=(uint32_t)(0x6910c8u);
  // 0x49c0e1: call 0x49bba0
  esp-=4; W32(esp,0x49c0e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c0e6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c0e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c0eb: je 0x49c0fd
  if ((fr==0)) goto L_0049c0fd;
  // 0x49c0ed: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c0f1: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c0f4: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x49c0f7: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c0fa: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c0fd:;
  // 0x49c0fd: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c101: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c103: je 0x49c10a
  if ((fr==0)) goto L_0049c10a;
  // 0x49c105: mov esi, 3
  esi=(uint32_t)(0x3u);
L_0049c10a:;
  // 0x49c10a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c10e: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c112: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c113: mov edi, 0x6910c0
  edi=(uint32_t)(0x6910c0u);
  // 0x49c118: call 0x49bba0
  esp-=4; W32(esp,0x49c11du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c11d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c120: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c122: je 0x49c134
  if ((fr==0)) goto L_0049c134;
  // 0x49c124: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c128: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c12b: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x49c12e: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c131: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c134:;
  // 0x49c134: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c138: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c13c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c13d: mov edi, 0x6910b8
  edi=(uint32_t)(0x6910b8u);
  // 0x49c142: call 0x49bba0
  esp-=4; W32(esp,0x49c147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c147: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c14a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c14c: je 0x49c15e
  if ((fr==0)) goto L_0049c15e;
  // 0x49c14e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c152: add edx, 0x11
  { uint32_t a=edx, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49c155: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x49c158: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c15b: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c15e:;
  // 0x49c15e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c162: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c166: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c167: mov edi, 0x6910b0
  edi=(uint32_t)(0x6910b0u);
  // 0x49c16c: call 0x49bba0
  esp-=4; W32(esp,0x49c171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c171: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c174: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c176: je 0x49c188
  if ((fr==0)) goto L_0049c188;
  // 0x49c178: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c17c: add eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c17f: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x49c182: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c185: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c188:;
  // 0x49c188: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c18c: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c190: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c191: mov edi, 0x6910ac
  edi=(uint32_t)(0x6910acu);
  // 0x49c196: call 0x49bba0
  esp-=4; W32(esp,0x49c19bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c19b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c19e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c1a0: je 0x49c1b2
  if ((fr==0)) goto L_0049c1b2;
  // 0x49c1a2: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c1a6: add ecx, 0x1b
  { uint32_t a=ecx, b=0x1bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c1a9: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x49c1ac: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x49c1af: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c1b2:;
  // 0x49c1b2: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c1b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c1b8: je 0x49c1bf
  if ((fr==0)) goto L_0049c1bf;
  // 0x49c1ba: mov esi, 2
  esi=(uint32_t)(0x2u);
L_0049c1bf:;
  // 0x49c1bf: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c1c3: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c1c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c1c8: mov edi, 0x6910a4
  edi=(uint32_t)(0x6910a4u);
  // 0x49c1cd: call 0x49bba0
  esp-=4; W32(esp,0x49c1d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c1d2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c1d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c1d7: je 0x49c1e9
  if ((fr==0)) goto L_0049c1e9;
  // 0x49c1d9: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c1dd: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49c1e0: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x49c1e3: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_0049c1e6:;
  // 0x49c1e6: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c1e9:;
  // 0x49c1e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c1ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049c1eb:;
  // 0x49c1eb: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c1ef: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x49c1f1: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c1f3: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c1f6: mov eax, 0x2e8ba2e9
  eax=(uint32_t)(0x2e8ba2e9u);
  // 0x49c1fb: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x49c1fd: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49c200: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x49c202: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49c205: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49c207: lea ecx, [esi + 0x164]
  ecx=(uint32_t)((uint32_t)(esi+0x164u));
  // 0x49c20d: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c20f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x49c211: jae 0x49c222
  if ((fa>=fb)) goto L_0049c222;
  // 0x49c213: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0049c215:;
  // 0x49c215: mov byte ptr [ebp + 0xc], dl
  W8((uint32_t)(ebp+0xcu),(edx&0xffu));
  // 0x49c218: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x49c21b: add ebp, 0x2c
  { uint32_t a=ebp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49c21e: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c220: jb 0x49c215
  if ((fa<fb)) goto L_0049c215;
L_0049c222:;
  // 0x49c222: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c223: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49c224: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c227: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c230: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c231: mov esi, dword ptr [0xb6bc9c]
  esi=(uint32_t)(R32((uint32_t)(0xb6bc9cu)));
  // 0x49c237: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c239: je 0x49c24b
  if ((fr==0)) goto L_0049c24b;
  // 0x49c23b: jmp 0x49c240
  goto L_0049c240;
L_0049c240:;
  // 0x49c240: cmp dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c243: je 0x49c261
  if ((fa==fb)) goto L_0049c261;
  // 0x49c245: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x49c247: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c249: jne 0x49c240
  if ((fr!=0)) goto L_0049c240;
L_0049c24b:;
  // 0x49c24b: mov esi, dword ptr [0xb6bca0]
  esi=(uint32_t)(R32((uint32_t)(0xb6bca0u)));
  // 0x49c251: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x49c254: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c255: call 0x49bee0
  esp-=4; W32(esp,0x49c25au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c25a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c25d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c25f: je 0x49c271
  if ((fr==0)) goto L_0049c271;
L_0049c261:;
  // 0x49c261: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49c263: call 0x49bae0
  esp-=4; W32(esp,0x49c268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c268: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c26a: je 0x49c271
  if ((fr==0)) goto L_0049c271;
  // 0x49c26c: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x49c26f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c270: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049c271:;
  // 0x49c271: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c273: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c274: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c280: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c281: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c282: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49c284: mov eax, dword ptr [0xb6bc94]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49c289: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49c28b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c28d: je 0x49c2cb
  if ((fr==0)) goto L_0049c2cb;
  // 0x49c28f: mov eax, dword ptr [0xb6bc98]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49c294: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c295: call 0x5f4810
  esp-=4; W32(esp,0x49c29au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c29a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c29d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c29f: je 0x49c2bc
  if ((fr==0)) goto L_0049c2bc;
  // 0x49c2a1: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49c2a5: call 0x49c230
  esp-=4; W32(esp,0x49c2aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c2aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c2ac: je 0x49c2b7
  if ((fr==0)) goto L_0049c2b7;
  // 0x49c2ae: mov ecx, 0x59
  ecx=(uint32_t)(0x59u);
  // 0x49c2b3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49c2b5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0049c2b7:;
  // 0x49c2b7: mov esi, 1
  esi=(uint32_t)(0x1u);
L_0049c2bc:;
  // 0x49c2bc: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49c2c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c2c3: call 0x5f4800
  esp-=4; W32(esp,0x49c2c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c2c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049c2cb:;
  // 0x49c2cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c2cc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49c2ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c2cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c2d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c2d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c2d2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c2d4: je 0x49c314
  if ((fr==0)) goto L_0049c314;
  // 0x49c2d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c2d7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c2d9: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c2dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c2dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0049c2e0:;
  // 0x49c2e0: mov bl, byte ptr [ecx + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8u)))&0xffu);
  // 0x49c2e3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c2e5: je 0x49c303
  if ((fr==0)) goto L_0049c303;
  // 0x49c2e7: cmp dword ptr [ecx], esi
  { uint32_t a=R32((uint32_t)(ecx)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c2e9: jne 0x49c2fa
  if ((fa!=fb)) goto L_0049c2fa;
  // 0x49c2eb: add eax, dword ptr [ecx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c2ee: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49c2f0: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49c2f2: and edi, 0x7ff
  { uint32_t r=edi&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49c2f8: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0049c2fa:;
  // 0x49c2fa: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c2fb: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c2fe: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c301: jl 0x49c2e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0049c2e0;
L_0049c303:;
  // 0x49c303: mov ecx, dword ptr [0xb71c30]
  ecx=(uint32_t)(R32((uint32_t)(0xb71c30u)));
  // 0x49c309: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c30b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c30c: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c30e: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c310: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c311: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c313: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049c314:;
  // 0x49c314: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c320: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c322: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c324: je 0x49c465
  if ((fr==0)) goto L_0049c465;
  // 0x49c32a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c32b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c32c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49c32e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c32f: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0049c332:;
  // 0x49c332: mov dl, byte ptr [ecx + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8u)))&0xffu);
  // 0x49c335: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c337: je 0x49c453
  if ((fr==0)) goto L_0049c453;
  // 0x49c33d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49c33f: cmp edx, dword ptr [esp + 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c343: jne 0x49c373
  if ((fa!=fb)) goto L_0049c373;
  // 0x49c345: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c347: je 0x49c34e
  if ((fr==0)) goto L_0049c34e;
  // 0x49c349: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x49c34c: jmp 0x49c350
  goto L_0049c350;
L_0049c34e:;
  // 0x49c34e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049c350:;
  // 0x49c350: mov edx, dword ptr [ecx - 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x49c353: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x49c356: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x49c359: mov dword ptr [edx + 0xb717ac], edi
  W32((uint32_t)(edx+0xb717acu),edi);
  // 0x49c35f: mov dword ptr [edx + 0xb717b0], esi
  W32((uint32_t)(edx+0xb717b0u),esi);
  // 0x49c365: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c367: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c369: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c36b: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c371: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0049c373:;
  // 0x49c373: mov dl, byte ptr [ecx + 0x34]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x34u)))&0xffu);
  // 0x49c376: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c378: je 0x49c453
  if ((fr==0)) goto L_0049c453;
  // 0x49c37e: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c382: cmp dword ptr [ecx + 0x2c], edx
  { uint32_t a=R32((uint32_t)(ecx+0x2cu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c385: jne 0x49c3b5
  if ((fa!=fb)) goto L_0049c3b5;
  // 0x49c387: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c389: je 0x49c390
  if ((fr==0)) goto L_0049c390;
  // 0x49c38b: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x49c38e: jmp 0x49c392
  goto L_0049c392;
L_0049c390:;
  // 0x49c390: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049c392:;
  // 0x49c392: mov edx, dword ptr [ecx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x49c395: mov esi, dword ptr [ecx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x49c398: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x49c39b: mov dword ptr [edx + 0xb717ac], edi
  W32((uint32_t)(edx+0xb717acu),edi);
  // 0x49c3a1: mov dword ptr [edx + 0xb717b0], esi
  W32((uint32_t)(edx+0xb717b0u),esi);
  // 0x49c3a7: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c3a9: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c3ab: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c3ad: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c3b3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0049c3b5:;
  // 0x49c3b5: mov dl, byte ptr [ecx + 0x60]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x60u)))&0xffu);
  // 0x49c3b8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c3ba: je 0x49c453
  if ((fr==0)) goto L_0049c453;
  // 0x49c3c0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c3c4: cmp dword ptr [ecx + 0x58], edx
  { uint32_t a=R32((uint32_t)(ecx+0x58u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c3c7: jne 0x49c3f7
  if ((fa!=fb)) goto L_0049c3f7;
  // 0x49c3c9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c3cb: je 0x49c3d2
  if ((fr==0)) goto L_0049c3d2;
  // 0x49c3cd: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x49c3d0: jmp 0x49c3d4
  goto L_0049c3d4;
L_0049c3d2:;
  // 0x49c3d2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049c3d4:;
  // 0x49c3d4: mov edx, dword ptr [ecx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x49c3d7: mov esi, dword ptr [ecx + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x5cu)));
  // 0x49c3da: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x49c3dd: mov dword ptr [edx + 0xb717ac], edi
  W32((uint32_t)(edx+0xb717acu),edi);
  // 0x49c3e3: mov dword ptr [edx + 0xb717b0], esi
  W32((uint32_t)(edx+0xb717b0u),esi);
  // 0x49c3e9: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c3eb: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c3ed: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c3ef: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c3f5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0049c3f7:;
  // 0x49c3f7: mov dl, byte ptr [ecx + 0x8c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8cu)))&0xffu);
  // 0x49c3fd: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c3ff: je 0x49c453
  if ((fr==0)) goto L_0049c453;
  // 0x49c401: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c405: cmp dword ptr [ecx + 0x84], edx
  { uint32_t a=R32((uint32_t)(ecx+0x84u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c40b: jne 0x49c441
  if ((fa!=fb)) goto L_0049c441;
  // 0x49c40d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c40f: je 0x49c416
  if ((fr==0)) goto L_0049c416;
  // 0x49c411: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x49c414: jmp 0x49c418
  goto L_0049c418;
L_0049c416:;
  // 0x49c416: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049c418:;
  // 0x49c418: mov edx, dword ptr [ecx + 0x80]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x80u)));
  // 0x49c41e: mov esi, dword ptr [ecx + 0x88]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x88u)));
  // 0x49c424: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x49c427: mov dword ptr [edx + 0xb717ac], edi
  W32((uint32_t)(edx+0xb717acu),edi);
  // 0x49c42d: mov dword ptr [edx + 0xb717b0], esi
  W32((uint32_t)(edx+0xb717b0u),esi);
  // 0x49c433: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c435: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c437: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c439: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c43f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0049c441:;
  // 0x49c441: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49c444: add ecx, 0xb0
  { uint32_t a=ecx, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c44a: cmp ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c44d: jl 0x49c332
  if (((int32_t)fa<(int32_t)fb)) goto L_0049c332;
L_0049c453:;
  // 0x49c453: mov ecx, dword ptr [0xb71c30]
  ecx=(uint32_t)(R32((uint32_t)(0xb71c30u)));
  // 0x49c459: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c45b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c45c: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c45e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c45f: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c461: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c462: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c464: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0049c465:;
  // 0x49c465: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c470: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c472: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c474: je 0x49c4bf
  if ((fr==0)) goto L_0049c4bf;
  // 0x49c476: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c478: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c47b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c47c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049c480:;
  // 0x49c480: mov bl, byte ptr [ecx + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8u)))&0xffu);
  // 0x49c483: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c485: je 0x49c4af
  if ((fr==0)) goto L_0049c4af;
  // 0x49c487: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c489: jne 0x49c4a6
  if ((fa!=fb)) goto L_0049c4a6;
  // 0x49c48b: mov ebx, dword ptr [ecx - 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x49c48e: imul ebx, ebx, 0x1c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x49c491: mov dword ptr [ebx + 0xb717bc], esi
  W32((uint32_t)(ebx+0xb717bcu),esi);
  // 0x49c497: add eax, dword ptr [ecx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c49a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49c49c: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49c49e: and ebx, 0x7ff
  { uint32_t r=ebx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49c4a4: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0049c4a6:;
  // 0x49c4a6: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c4a7: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c4aa: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c4ad: jl 0x49c480
  if (((int32_t)fa<(int32_t)fb)) goto L_0049c480;
L_0049c4af:;
  // 0x49c4af: mov ecx, dword ptr [0xb71c30]
  ecx=(uint32_t)(R32((uint32_t)(0xb71c30u)));
  // 0x49c4b5: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x49c4b7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c4b8: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c4ba: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c4bc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c4be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049c4bf:;
  // 0x49c4bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c4c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c4c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x49c4c3: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x49c4c6: sub esp, 0x168
  { uint32_t a=esp, b=0x168u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c4cc: mov ecx, dword ptr [0xb6bc94]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49c4d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c4d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c4d5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c4d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c4d8: je 0x49c51c
  if ((fr==0)) goto L_0049c51c;
  // 0x49c4da: mov eax, dword ptr [0xb6bc98]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49c4df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c4e0: call 0x5f4810
  esp-=4; W32(esp,0x49c4e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c4e5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x49c4e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c4eb: call 0x49c230
  esp-=4; W32(esp,0x49c4f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c4f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c4f2: je 0x49c501
  if ((fr==0)) goto L_0049c501;
  // 0x49c4f4: mov ecx, 0x59
  ecx=(uint32_t)(0x59u);
  // 0x49c4f9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49c4fb: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x49c4ff: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0049c501:;
  // 0x49c501: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49c507: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c508: call 0x5f4800
  esp-=4; W32(esp,0x49c50du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c50d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x49c510: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c513: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x49c517: call 0x49c2d0
  esp-=4; W32(esp,0x49c51cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0049c51c:;
  // 0x49c51c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c51d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c51e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x49c520: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49c521: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c530: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c533: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c537: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49c539: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c53a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c53b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c53c: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x49c540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c541: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x49c545: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49c547: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49c548: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x49c54c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49c54e: call 0x4deac0
  esp-=4; W32(esp,0x49c553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004deac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c553: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c556: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c558: je 0x49c63c
  if ((fr==0)) goto L_0049c63c;
  // 0x49c55e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49c562: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49c566: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49c56a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c56b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c56c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49c56d: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x49c571: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x49c575: call 0x49bcc0
  esp-=4; W32(esp,0x49c57au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c57a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c57d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c57f: je 0x49c63c
  if ((fr==0)) goto L_0049c63c;
  // 0x49c585: cmp dword ptr [esp + 8], ebx
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c589: je 0x49c634
  if ((fa==fb)) goto L_0049c634;
  // 0x49c58f: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49c593: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c594: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c595: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c596: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c597: call 0x4dea90
  esp-=4; W32(esp,0x49c59cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dea90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c59c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c59d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c59e: call 0x49c4c0
  esp-=4; W32(esp,0x49c5a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c5a3: mov edi, dword ptr [0xb6bc84]
  edi=(uint32_t)(R32((uint32_t)(0xb6bc84u)));
  // 0x49c5a9: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x49c5ab: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49c5af: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c5b2: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49c5b4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c5b6: je 0x49c5cb
  if ((fa==fb)) goto L_0049c5cb;
  // 0x49c5b8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49c5ba: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x49c5bb: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c5be: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c5c0: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49c5c3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49c5c5: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49c5c9: jmp 0x49c5d5
  goto L_0049c5d5;
L_0049c5cb:;
  // 0x49c5cb: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c5cf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c5d1: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
L_0049c5d5:;
  // 0x49c5d5: mov edx, dword ptr [0xb71c30]
  edx=(uint32_t)(R32((uint32_t)(0xb71c30u)));
  // 0x49c5db: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c5dc: not edx
  edx=(uint32_t)(~edx);
  // 0x49c5de: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49c5e0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x49c5e2: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x49c5e5: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49c5e9: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49c5eb: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c5ee: je 0x49c5f5
  if ((fa==fb)) goto L_0049c5f5;
  // 0x49c5f0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c5f1: je 0x49c605
  if (zf) goto L_0049c605;
  // 0x49c5f3: jmp 0x49c615
  goto L_0049c615;
L_0049c5f5:;
  // 0x49c5f5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49c5f9: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x49c5fe: call 0x49c2d0
  esp-=4; W32(esp,0x49c603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c603: mov ebx, eax
  ebx=(uint32_t)(eax);
L_0049c605:;
  // 0x49c605: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49c609: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x49c60e: call 0x49c2d0
  esp-=4; W32(esp,0x49c613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c613: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0049c615:;
  // 0x49c615: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c619: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c61b: je 0x49c630
  if ((fr==0)) goto L_0049c630;
  // 0x49c61d: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49c621: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49c625: call 0x49c2d0
  esp-=4; W32(esp,0x49c62au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c62a: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49c62c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49c62e: mov ebx, edi
  ebx=(uint32_t)(edi);
L_0049c630:;
  // 0x49c630: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c631: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49c633: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0049c634:;
  // 0x49c634: mov edx, dword ptr [0xb6bc80]
  edx=(uint32_t)(R32((uint32_t)(0xb6bc80u)));
  // 0x49c63a: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0049c63c:;
  // 0x49c63c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49c640: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c642: je 0x49c64a
  if ((fr==0)) goto L_0049c64a;
  // 0x49c644: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c648: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0049c64a:;
  // 0x49c64a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x49c64c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49c64d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49c64e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c651: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c660: sub esp, 0x174
  { uint32_t a=esp, b=0x174u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c666: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c667: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c668: mov ebp, dword ptr [esp + 0x188]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x188u)));
  // 0x49c66f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c670: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49c672: mov eax, dword ptr [0xb6bc94]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49c677: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49c679: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c67b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c67c: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x49c680: je 0x49c7cb
  if ((fr==0)) goto L_0049c7cb;
  // 0x49c686: mov eax, dword ptr [0xb6bc98]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49c68b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c68c: call 0x5f4810
  esp-=4; W32(esp,0x49c691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c691: mov eax, dword ptr [esp + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18cu)));
  // 0x49c698: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c69b: call 0x49c230
  esp-=4; W32(esp,0x49c6a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c6a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c6a2: je 0x49c6b5
  if ((fr==0)) goto L_0049c6b5;
  // 0x49c6a4: mov ecx, 0x59
  ecx=(uint32_t)(0x59u);
  // 0x49c6a9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49c6ab: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x49c6af: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x49c6b1: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0049c6b5:;
  // 0x49c6b5: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49c6bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c6bc: call 0x5f4800
  esp-=4; W32(esp,0x49c6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c6c1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c6c4: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c6c6: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x49c6ce: jle 0x49c7cb
  if (((fr==0||((fr>>31)&1u)))) goto L_0049c7cb;
  // 0x49c6d4: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x49c6d8: jmp 0x49c6e0
  goto L_0049c6e0;
L_0049c6e0:;
  // 0x49c6e0: cmp dword ptr [esp + 0x14], 8
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c6e5: jge 0x49c7cb
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049c7cb;
  // 0x49c6eb: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x49c6ed: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49c6ef: je 0x49c7cb
  if ((fr==0)) goto L_0049c7cb;
  // 0x49c6f5: mov edx, dword ptr [esp + 0x194]
  edx=(uint32_t)(R32((uint32_t)(esp+0x194u)));
  // 0x49c6fc: cmp dword ptr [edi - 8], edx
  { uint32_t a=R32((uint32_t)(edi+0xfffffff8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c6ff: jne 0x49c7b7
  if ((fa!=fb)) goto L_0049c7b7;
  // 0x49c705: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x49c708: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c70a: je 0x49c7b7
  if ((fr==0)) goto L_0049c7b7;
  // 0x49c710: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49c712: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49c714: and esi, 0x7ff
  { uint32_t r=esi&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49c71a: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49c71c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c71e: jle 0x49c727
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049c727;
  // 0x49c720: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x49c722: jmp 0x49c7b3
  goto L_0049c7b3;
L_0049c727:;
  // 0x49c727: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c729: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c72b: jle 0x49c72f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049c72f;
  // 0x49c72d: mov eax, ebp
  eax=(uint32_t)(ebp);
L_0049c72f:;
  // 0x49c72f: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49c731: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c733: jle 0x49c737
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049c737;
  // 0x49c735: mov esi, ebp
  esi=(uint32_t)(ebp);
L_0049c737:;
  // 0x49c737: cmp cl, 0x2a
  { uint32_t a=(ecx&0xffu), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c73a: je 0x49c753
  if ((fa==fb)) goto L_0049c753;
  // 0x49c73c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c73d: mov eax, dword ptr [esp + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esp+0x190u)));
  // 0x49c744: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c745: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c746: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49c748: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49c74a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c74b: call 0x600020
  esp-=4; W32(esp,0x49c750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c750: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049c753:;
  // 0x49c753: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c757: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49c759: mov eax, dword ptr [edi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff4u)));
  // 0x49c75c: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c75f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x49c763: jl 0x49c79f
  if (((int32_t)fa<(int32_t)fb)) goto L_0049c79f;
  // 0x49c765: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c768: jg 0x49c79f
  if (((int32_t)fa>(int32_t)fb)) goto L_0049c79f;
  // 0x49c76a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c76c: jne 0x49c79f
  if ((fr!=0)) goto L_0049c79f;
  // 0x49c76e: mov ecx, dword ptr [esp + 0x188]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x188u)));
  // 0x49c775: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c776: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x49c77a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49c77b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x49c77f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c780: call 0x4deac0
  esp-=4; W32(esp,0x49c785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004deac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c785: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49c789: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x49c78d: mov eax, dword ptr [esp + 0x198]
  eax=(uint32_t)(R32((uint32_t)(esp+0x198u)));
  // 0x49c794: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c795: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49c796: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c797: call 0x4df1f0
  esp-=4; W32(esp,0x49c79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c79c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049c79f:;
  // 0x49c79f: mov eax, dword ptr [esp + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18cu)));
  // 0x49c7a6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c7a8: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x49c7aa: mov dword ptr [esp + 0x18c], eax
  W32((uint32_t)(esp+0x18cu),eax);
  // 0x49c7b1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049c7b3:;
  // 0x49c7b3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0049c7b7:;
  // 0x49c7b7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c7bb: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49c7bc: add edi, 0x2c
  { uint32_t a=edi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49c7bf: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c7c1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x49c7c5: jg 0x49c6e0
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0049c6e0;
L_0049c7cb:;
  // 0x49c7cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c7cc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49c7ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c7cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49c7d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49c7d1: add esp, 0x174
  { uint32_t a=esp, b=0x174u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c7d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c7e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c7e0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49c7e4: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c7e8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x49c7ea: sar ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x49c7ed: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c7f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c7f1: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c7f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49c7f6: and eax, 0xff00ff
  { uint32_t r=eax&0xff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c7fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c7fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c7fd: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c801: call 0x49c660
  esp-=4; W32(esp,0x49c806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c806: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c809: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c810: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c811: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c812: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c813: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c814: call 0x49b670
  esp-=4; W32(esp,0x49c819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c819: call 0x49ba30
  esp-=4; W32(esp,0x49c81eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c81e: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49c822: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c826: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49c82a: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49c82e: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x49c830: push 0xc000
  { uint32_t v=0xc000u; esp-=4; W32(esp,v); }
  // 0x49c835: push 0xb71d20
  { uint32_t v=0xb71d20u; esp-=4; W32(esp,v); }
  // 0x49c83a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c83b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c83c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c83d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c83e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49c840: push 0x49c7e0
  { uint32_t v=0x49c7e0u; esp-=4; W32(esp,v); }
  // 0x49c845: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x49c847: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x49c84c: call 0x600320
  esp-=4; W32(esp,0x49c851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c851: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49c854: mov dword ptr [0xb6bc88], edi
  W32((uint32_t)(0xb6bc88u),edi);
  // 0x49c85a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49c85b: mov dword ptr [0xb6bc90], eax
  W32((uint32_t)(0xb6bc90u),eax);
  // 0x49c860: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c862: mov dword ptr [0xb6bc8c], esi
  W32((uint32_t)(0xb6bc8cu),esi);
  // 0x49c868: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c869: mov dword ptr [0xb6bc80], ebp
  W32((uint32_t)(0xb6bc80u),ebp);
  // 0x49c86f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49c870: mov dword ptr [0xb6bc84], ebx
  W32((uint32_t)(0xb6bc84u),ebx);
  // 0x49c876: mov dword ptr [0xb71c40], eax
  W32((uint32_t)(0xb71c40u),eax);
  // 0x49c87b: mov dword ptr [0xb71c58], eax
  W32((uint32_t)(0xb71c58u),eax);
  // 0x49c880: mov dword ptr [0xb71c5c], eax
  W32((uint32_t)(0xb71c5cu),eax);
  // 0x49c885: mov dword ptr [0xb71c30], 0x10000
  W32((uint32_t)(0xb71c30u),0x10000u);
  // 0x49c88f: mov dword ptr [0xb71c34], 0
  W32((uint32_t)(0xb71c34u),0x0u);
  // 0x49c899: mov dword ptr [0xb71c38], 0
  W32((uint32_t)(0xb71c38u),0x0u);
  // 0x49c8a3: mov dword ptr [0xb71c3c], 0
  W32((uint32_t)(0xb71c3cu),0x0u);
  // 0x49c8ad: mov dword ptr [0xb71cf4], 0xb71cb4
  W32((uint32_t)(0xb71cf4u),0xb71cb4u);
  // 0x49c8b7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49c8bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49c8bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c8c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49c8c4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c8c6: jl 0x49c90e
  if ((((fr>>31)&1u))) goto L_0049c90e;
  // 0x49c8c8: cmp ecx, 0x27
  { uint32_t a=ecx, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c8cb: jge 0x49c90e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049c90e;
  // 0x49c8cd: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x49c8d0: add ecx, 0xb717a4
  { uint32_t a=ecx, b=0xb717a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49c8d6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c8d8: je 0x49c90e
  if ((fr==0)) goto L_0049c90e;
  // 0x49c8da: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x49c8dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c8df: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x49c8e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c8e3: mov esi, dword ptr [ecx + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x49c8e6: je 0x49c8f0
  if ((fr==0)) goto L_0049c8f0;
  // 0x49c8e8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c8ea: jne 0x49c8f0
  if ((fr!=0)) goto L_0049c8f0;
  // 0x49c8ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c8ee: jmp 0x49c8f5
  goto L_0049c8f5;
L_0049c8f0:;
  // 0x49c8f0: mov eax, 1
  eax=(uint32_t)(0x1u);
L_0049c8f5:;
  // 0x49c8f5: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x49c8f8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49c8fc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c8fe: je 0x49c902
  if ((fr==0)) goto L_0049c902;
  // 0x49c900: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_0049c902:;
  // 0x49c902: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49c906: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c908: je 0x49c90c
  if ((fr==0)) goto L_0049c90c;
  // 0x49c90a: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
L_0049c90c:;
  // 0x49c90c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49c90d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049c90e:;
  // 0x49c90e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c911: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c920: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49c924: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c926: jl 0x49c944
  if ((((fr>>31)&1u))) goto L_0049c944;
  // 0x49c928: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c92b: jge 0x49c944
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049c944;
  // 0x49c92d: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49c930: add eax, 0xb717a4
  { uint32_t a=eax, b=0xb717a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c935: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c937: je 0x49c944
  if ((fr==0)) goto L_0049c944;
  // 0x49c939: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49c93c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c93e: je 0x49c944
  if ((fr==0)) goto L_0049c944;
  // 0x49c940: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49c943: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049c944:;
  // 0x49c944: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c946: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c950: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49c954: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c956: jl 0x49c97a
  if ((((fr>>31)&1u))) goto L_0049c97a;
  // 0x49c958: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49c95b: jge 0x49c97a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049c97a;
  // 0x49c95d: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49c960: add eax, 0xb717a4
  { uint32_t a=eax, b=0xb717a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49c965: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c967: je 0x49c970
  if ((fr==0)) goto L_0049c970;
  // 0x49c969: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
L_0049c970:;
  // 0x49c970: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c972: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c974: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x49c977: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x49c979: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049c97a:;
  // 0x49c97a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49c97c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49c97e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49c980: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x49c983: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x49c985: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049c9d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49c9d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49c9d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c9d2: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c9d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c9d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c9d8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49c9d9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49c9db: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49c9df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c9e0: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49c9e4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x49c9e6: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49c9ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49c9eb: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x49c9ed: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49c9f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49c9f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49c9f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49c9f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49c9f5: push 0x691168
  { uint32_t v=0x691168u; esp-=4; W32(esp,v); }
  // 0x49c9fa: call 0x4df2c0
  esp-=4; W32(esp,0x49c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49c9ff: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x49ca03: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x49ca07: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49ca0b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49ca0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ca0d: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x49ca11: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49ca12: mov edx, dword ptr [0xb6bc90]
  edx=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49ca18: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49ca1b: shl ebx, 7
  { uint32_t n=0x7u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x49ca1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ca1f: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49ca21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ca22: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49ca25: and edi, 0xff00ff
  { uint32_t r=edi&0xff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49ca2b: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49ca2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ca2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49ca2f: call 0x600420
  esp-=4; W32(esp,0x49ca34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ca34: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ca37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49ca38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ca39: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49ca3a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49ca3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ca70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ca70: sub esp, 0x16c
  { uint32_t a=esp, b=0x16cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ca76: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ca77: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49ca78: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49ca7a: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49ca7d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ca7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ca80: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x49ca82: jle 0x49cb64
  if (((fr==0||((fr>>31)&1u)))) goto L_0049cb64;
  // 0x49ca88: mov eax, dword ptr [esp + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x17cu)));
  // 0x49ca8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ca90: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49ca94: call 0x49c280
  esp-=4; W32(esp,0x49ca99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ca99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ca9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ca9e: je 0x49cb64
  if ((fr==0)) goto L_0049cb64;
  // 0x49caa4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49caa5: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x49caa7: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49caab: call 0x49c2d0
  esp-=4; W32(esp,0x49cab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cab0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49cab2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cab4: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x49cab8: jle 0x49cb70
  if (((fr==0||((fr>>31)&1u)))) goto L_0049cb70;
  // 0x49cabe: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49cac2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49cac3: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x49cac7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49cac8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49cac9: call 0x49c530
  esp-=4; W32(esp,0x49caceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cace: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cad1: cmp ebx, 0x10000
  { uint32_t a=ebx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49cad7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x49cad9: jl 0x49cafd
  if (((int32_t)fa<(int32_t)fb)) goto L_0049cafd;
  // 0x49cadb: mov eax, dword ptr [esp + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18cu)));
  // 0x49cae2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cae4: mov ebx, 0x10000
  ebx=(uint32_t)(0x10000u);
  // 0x49cae9: je 0x49cafd
  if ((fr==0)) goto L_0049cafd;
  // 0x49caeb: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49caf0: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49caf4: call 0x49c470
  esp-=4; W32(esp,0x49caf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49caf9: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0049cafd:;
  // 0x49cafd: mov eax, dword ptr [esp + 0x188]
  eax=(uint32_t)(R32((uint32_t)(esp+0x188u)));
  // 0x49cb04: mov ecx, dword ptr [esp + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x184u)));
  // 0x49cb0b: mov edx, dword ptr [esp + 0x180]
  edx=(uint32_t)(R32((uint32_t)(esp+0x180u)));
  // 0x49cb12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cb13: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49cb17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cb18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49cb19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49cb1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49cb1b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x49cb1d: call 0x49c9d0
  esp-=4; W32(esp,0x49cb22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cb22: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cb25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cb27: jl 0x49cb2f
  if ((((fr>>31)&1u))) goto L_0049cb2f;
  // 0x49cb29: inc dword ptr [0xb71be8]
  { uint32_t r=(R32((uint32_t)(0xb71be8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xb71be8u),r); }
L_0049cb2f:;
  // 0x49cb2f: mov ecx, dword ptr [esp + 0x188]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x188u)));
  // 0x49cb36: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cb38: je 0x49cb72
  if ((fr==0)) goto L_0049cb72;
  // 0x49cb3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cb3c: mov ecx, dword ptr [0xb71bec]
  ecx=(uint32_t)(R32((uint32_t)(0xb71becu)));
  // 0x49cb42: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x49cb44: jl 0x49cb72
  if ((((fr>>31)&1u))) goto L_0049cb72;
  // 0x49cb46: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49cb49: jge 0x49cb72
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049cb72;
  // 0x49cb4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49cb4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49cb4d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49cb4e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49cb4f: mov dword ptr [0xb71bec], ecx
  W32((uint32_t)(0xb71becu),ecx);
  // 0x49cb55: mov dword ptr [edx*4 + 0xb71bf0], eax
  W32((uint32_t)(edx*4u+0xb71bf0u),eax);
  // 0x49cb5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49cb5d: add esp, 0x16c
  { uint32_t a=esp, b=0x16cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cb63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049cb64:;
  // 0x49cb64: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49cb65: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x49cb67: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49cb68: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49cb69: add esp, 0x16c
  { uint32_t a=esp, b=0x16cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cb6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049cb70:;
  // 0x49cb70: mov eax, ebp
  eax=(uint32_t)(ebp);
L_0049cb72:;
  // 0x49cb72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49cb73: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49cb74: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49cb75: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49cb76: add esp, 0x16c
  { uint32_t a=esp, b=0x16cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cb7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049cb80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49cb80: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49cb82: mov dword ptr [0xb71bec], ecx
  W32((uint32_t)(0xb71becu),ecx);
  // 0x49cb88: mov dword ptr [0xb71be8], ecx
  W32((uint32_t)(0xb71be8u),ecx);
  // 0x49cb8e: mov eax, 0xb717bc
  eax=(uint32_t)(0xb717bcu);
L_0049cb93:;
  // 0x49cb93: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x49cb95: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49cb98: cmp eax, 0xb71c00
  { uint32_t a=eax, b=0xb71c00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49cb9d: jl 0x49cb93
  if (((int32_t)fa<(int32_t)fb)) goto L_0049cb93;
  // 0x49cb9f: mov eax, dword ptr [0xb6bc90]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49cba4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cba5: call 0x600590
  esp-=4; W32(esp,0x49cbaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cbaa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cbad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049cbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49cbc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49cbc1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x49cbc3: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x49cbc6: sub esp, 0x16c
  { uint32_t a=esp, b=0x16cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cbcc: mov ecx, dword ptr [0xb6bc94]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc94u)));
  // 0x49cbd2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cbd3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49cbd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49cbd6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49cbd8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cbda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49cbdb: je 0x49cc2c
  if ((fr==0)) goto L_0049cc2c;
  // 0x49cbdd: mov eax, dword ptr [0xb6bc98]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49cbe2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cbe3: call 0x5f4810
  esp-=4; W32(esp,0x49cbe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cbe8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x49cbeb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cbee: call 0x49c230
  esp-=4; W32(esp,0x49cbf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cbf3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cbf5: je 0x49cc04
  if ((fr==0)) goto L_0049cc04;
  // 0x49cbf7: mov ecx, 0x59
  ecx=(uint32_t)(0x59u);
  // 0x49cbfc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49cbfe: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49cc02: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0049cc04:;
  // 0x49cc04: mov ecx, dword ptr [0xb6bc98]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc98u)));
  // 0x49cc0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49cc0b: call 0x5f4800
  esp-=4; W32(esp,0x49cc10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cc10: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cc12: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x49cc16: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cc17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49cc18: call 0x49c530
  esp-=4; W32(esp,0x49cc1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cc1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cc1e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49cc20: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x49cc24: call 0x49c320
  esp-=4; W32(esp,0x49cc29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cc29: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049cc2c:;
  // 0x49cc2c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49cc2d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49cc2e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49cc2f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x49cc31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49cc32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049cc40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49cc40: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cc43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cc44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49cc45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49cc46: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x49cc48: mov ecx, dword ptr [0xb6bc90]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49cc4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cc4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49cc50: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49cc52: call 0x6005c0
  esp-=4; W32(esp,0x49cc57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006005c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cc57: mov edx, dword ptr [0xb6bc90]
  edx=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49cc5d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49cc5e: call 0x600400
  esp-=4; W32(esp,0x49cc63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cc63: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cc66: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cc68: je 0x49cc6c
  if ((fr==0)) goto L_0049cc6c;
  // 0x49cc6a: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_0049cc6c:;
  // 0x49cc6c: mov eax, 0xb717ac
  eax=(uint32_t)(0xb717acu);
L_0049cc71:;
  // 0x49cc71: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x49cc77: add eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49cc7a: cmp eax, 0xb71bf0
  { uint32_t a=eax, b=0xb71bf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49cc7f: jl 0x49cc71
  if (((int32_t)fa<(int32_t)fb)) goto L_0049cc71;
  // 0x49cc81: mov eax, dword ptr [0xb71bec]
  eax=(uint32_t)(R32((uint32_t)(0xb71becu)));
  // 0x49cc86: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49cc88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cc8a: jle 0x49cd01
  if (((fr==0||((fr>>31)&1u)))) goto L_0049cd01;
  // 0x49cc8c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049cc90:;
  // 0x49cc90: mov esi, dword ptr [ebx*4 + 0xb71bf0]
  esi=(uint32_t)(R32((uint32_t)(ebx*4u+0xb71bf0u)));
  // 0x49cc97: mov ecx, dword ptr [0xb6bc90]
  ecx=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49cc9d: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x49cca1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cca2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cca4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cca6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cca8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49ccaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ccab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ccac: call 0x600600
  esp-=4; W32(esp,0x49ccb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ccb1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ccb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ccb6: je 0x49ccf7
  if ((fr==0)) goto L_0049ccf7;
  // 0x49ccb8: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49ccbc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ccbe: je 0x49ccf7
  if ((fr==0)) goto L_0049ccf7;
  // 0x49ccc0: mov eax, dword ptr [0xb6bc90]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49ccc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49ccc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49ccc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cccb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cccd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49cccf: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x49ccd3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49ccd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ccd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ccd6: call 0x600660
  esp-=4; W32(esp,0x49ccdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ccdb: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49ccdf: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x49cce1: sar eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49cce4: and ecx, 0xff00ff
  { uint32_t r=ecx&0xff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49ccea: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49cced: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ccee: call 0x49cbc0
  esp-=4; W32(esp,0x49ccf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049cbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49ccf3: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ccf6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049ccf7:;
  // 0x49ccf7: mov eax, dword ptr [0xb71bec]
  eax=(uint32_t)(R32((uint32_t)(0xb71becu)));
  // 0x49ccfc: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49ccfd: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49ccff: jl 0x49cc90
  if (((int32_t)fa<(int32_t)fb)) goto L_0049cc90;
L_0049cd01:;
  // 0x49cd01: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49cd03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49cd04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49cd05: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49cd06: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cd09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049cd40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49cd40: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49cd44: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49cd48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49cd49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cd4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49cd4b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49cd4c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49cd4e: call 0x4df0c0
  esp-=4; W32(esp,0x49cd53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cd53: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49cd55: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49cd57: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49cd59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cd5a: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
  // 0x49cd5f: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x49cd64: call 0x49ca70
  esp-=4; W32(esp,0x49cd69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49cd69: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cd6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49cd6e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49cd73: jne 0x49cd77
  if ((fr!=0)) goto L_0049cd77;
  // 0x49cd75: mov eax, esi
  eax=(uint32_t)(esi);
L_0049cd77:;
  // 0x49cd77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49cd78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049ce00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49ce00: sub esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ce06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ce07: mov ebx, dword ptr [esp + 0x10c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x49ce0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ce0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ce10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ce11: call 0x4de9f0
  esp-=4; W32(esp,0x49ce16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49ce16: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x49ce1a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49ce1e: mov esi, dword ptr [esp + 0x124]
  esi=(uint32_t)(R32((uint32_t)(esp+0x124u)));
  // 0x49ce25: mov edi, dword ptr [esp + 0x11c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x49ce2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ce2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ce2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ce2f: call 0x4def70
  esp-=4; W32(esp,0x49ce34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004def70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49ce34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ce35: lea ecx, [esp + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x49ce3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ce3d: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x49ce44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49ce45: call 0x4de900
  esp-=4; W32(esp,0x49ce4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49ce4a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ce4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ce4f: jne 0x49ce5b
  if ((fr!=0)) goto L_0049ce5b;
  // 0x49ce51: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49ce52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49ce53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49ce54: add esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ce5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049ce5b:;
  // 0x49ce5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49ce5c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49ce5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49ce5e: call 0x4df0c0
  esp-=4; W32(esp,0x49ce63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49ce63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ce64: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x49ce68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49ce69: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x49ce6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49ce6e: call 0x4deb60
  esp-=4; W32(esp,0x49ce73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004deb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49ce73: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x49ce77: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x49ce7d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49ce80: fld dword ptr [esp + 0x118]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x118u))));
  // 0x49ce87: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x49ce8c: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x49ce90: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x49ce94: fld dword ptr [esp + 0x120]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x120u))));
  // 0x49ce9b: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x49ce9f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x49cea3: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x49cea7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49cead: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x49ceb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x49ceb3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49ceb6: jp 0x49cec4
  if (pf) goto L_0049cec4;
  // 0x49ceb8: mov dword ptr [esp + 0x30], 0xffffffff
  W32((uint32_t)(esp+0x30u),0xffffffffu);
  // 0x49cec0: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x49cec2: jmp 0x49ceca
  goto L_0049ceca;
L_0049cec4:;
  // 0x49cec4: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x49cec8: fsubr st(1)
  { double v=y1; y2=v-y2; }
L_0049ceca:;
  // 0x49ceca: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x49cece: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x49ced2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49ced8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49ceda: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49cedd: jp 0x49cef0
  if (pf) goto L_0049cef0;
  // 0x49cedf: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x49cee3: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49cee6: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x49cee8: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x49ceec: fstp st(0)
  y1=y1; (void)0;
  // 0x49ceee: jmp 0x49cef8
  goto L_0049cef8;
L_0049cef0:;
  // 0x49cef0: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x49cef4: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
L_0049cef8:;
  // 0x49cef8: mov eax, dword ptr [0xb71c68]
  eax=(uint32_t)(R32((uint32_t)(0xb71c68u)));
  // 0x49cefd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49ceff: je 0x49cf1d
  if ((fr==0)) goto L_0049cf1d;
  // 0x49cf01: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49cf05: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49cf09: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x49cf0e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x49cf13: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49cf14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49cf15: call 0x4df340
  esp-=4; W32(esp,0x49cf1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49cf1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049cf1d:;
  // 0x49cf1d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x49cf21: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49cf25: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x49cf29: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49cf2d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49cf2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49cf2f: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x49cf33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cf34: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x49cf38: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x49cf3c: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x49cf40: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x49cf44: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x49cf48: call 0x4df190
  esp-=4; W32(esp,0x49cf4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49cf4d: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49cf51: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x49cf55: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49cf59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49cf5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49cf5b: call 0x4df190
  esp-=4; W32(esp,0x49cf60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49cf60: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x49cf64: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x49cf68: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cf6b: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49cf6f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49cf71: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49cf74: jp 0x49d09f
  if (pf) goto L_0049d09f;
  // 0x49cf7a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49cf7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49cf7c: call 0x4df190
  esp-=4; W32(esp,0x49cf81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49cf81: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x49cf85: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49cf89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49cf8a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49cf8b: call 0x4df190
  esp-=4; W32(esp,0x49cf90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49cf90: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x49cf94: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49cf98: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49cf9b: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x49cfa0: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x49cfa5: mov dword ptr [esp + 0x4c], 4
  W32((uint32_t)(esp+0x4cu),0x4u);
  // 0x49cfad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49cfaf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49cfb2: jp 0x49cfc6
  if (pf) goto L_0049cfc6;
  // 0x49cfb4: mov dword ptr [esp + 0x50], 5
  W32((uint32_t)(esp+0x50u),0x5u);
  // 0x49cfbc: mov dword ptr [esp + 0x48], 6
  W32((uint32_t)(esp+0x48u),0x6u);
  // 0x49cfc4: jmp 0x49cfd6
  goto L_0049cfd6;
L_0049cfc6:;
  // 0x49cfc6: mov dword ptr [esp + 0x48], 5
  W32((uint32_t)(esp+0x48u),0x5u);
  // 0x49cfce: mov dword ptr [esp + 0x50], 6
  W32((uint32_t)(esp+0x50u),0x6u);
L_0049cfd6:;
  // 0x49cfd6: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v);  }
  // 0x49cfda: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x49cfde: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x49cfe0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49cfe3: jp 0x49d046
  if (pf) goto L_0049d046;
  // 0x49cfe5: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49cfe9: mov dword ptr [esp + 0x54], 7
  W32((uint32_t)(esp+0x54u),0x7u);
  // 0x49cff1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49cff3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49cff6: jp 0x49d01f
  if (pf) goto L_0049d01f;
  // 0x49cff8: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x49cffd: mov dword ptr [esp + 0x5c], 9
  W32((uint32_t)(esp+0x5cu),0x9u);
  // 0x49d005: mov dword ptr [esp + 0x60], 0xa
  W32((uint32_t)(esp+0x60u),0xau);
  // 0x49d00d: mov dword ptr [esp + 0x68], 0xb
  W32((uint32_t)(esp+0x68u),0xbu);
  // 0x49d015: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
  // 0x49d01a: jmp 0x49d18f
  goto L_0049d18f;
L_0049d01f:;
  // 0x49d01f: mov dword ptr [esp + 0x5c], 8
  W32((uint32_t)(esp+0x5cu),0x8u);
  // 0x49d027: mov edi, 9
  edi=(uint32_t)(0x9u);
  // 0x49d02c: mov dword ptr [esp + 0x60], 0xa
  W32((uint32_t)(esp+0x60u),0xau);
  // 0x49d034: mov dword ptr [esp + 0x68], 0xb
  W32((uint32_t)(esp+0x68u),0xbu);
  // 0x49d03c: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
  // 0x49d041: jmp 0x49d18f
  goto L_0049d18f;
L_0049d046:;
  // 0x49d046: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49d04a: mov dword ptr [esp + 0x5c], 7
  W32((uint32_t)(esp+0x5cu),0x7u);
  // 0x49d052: mov dword ptr [esp + 0x54], 8
  W32((uint32_t)(esp+0x54u),0x8u);
  // 0x49d05a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49d05c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d05f: jp 0x49d080
  if (pf) goto L_0049d080;
  // 0x49d061: mov edi, 9
  edi=(uint32_t)(0x9u);
  // 0x49d066: mov dword ptr [esp + 0x60], 0xa
  W32((uint32_t)(esp+0x60u),0xau);
  // 0x49d06e: mov dword ptr [esp + 0x68], 0xb
  W32((uint32_t)(esp+0x68u),0xbu);
  // 0x49d076: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
  // 0x49d07b: jmp 0x49d18f
  goto L_0049d18f;
L_0049d080:;
  // 0x49d080: mov dword ptr [esp + 0x60], 9
  W32((uint32_t)(esp+0x60u),0x9u);
  // 0x49d088: mov edi, 0xa
  edi=(uint32_t)(0xau);
  // 0x49d08d: mov dword ptr [esp + 0x68], 0xb
  W32((uint32_t)(esp+0x68u),0xbu);
  // 0x49d095: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
  // 0x49d09a: jmp 0x49d18f
  goto L_0049d18f;
L_0049d09f:;
  // 0x49d09f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49d0a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d0a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d0a5: call 0x4df190
  esp-=4; W32(esp,0x49d0aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d0aa: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x49d0ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d0af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d0b0: call 0x4df190
  esp-=4; W32(esp,0x49d0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d0b5: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x49d0b9: fcomp dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49d0bd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d0c0: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x49d0c5: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x49d0ca: mov dword ptr [esp + 0x48], 4
  W32((uint32_t)(esp+0x48u),0x4u);
  // 0x49d0d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49d0d4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d0d7: jp 0x49d0eb
  if (pf) goto L_0049d0eb;
  // 0x49d0d9: mov dword ptr [esp + 0x54], 5
  W32((uint32_t)(esp+0x54u),0x5u);
  // 0x49d0e1: mov dword ptr [esp + 0x4c], 6
  W32((uint32_t)(esp+0x4cu),0x6u);
  // 0x49d0e9: jmp 0x49d0fb
  goto L_0049d0fb;
L_0049d0eb:;
  // 0x49d0eb: mov dword ptr [esp + 0x4c], 5
  W32((uint32_t)(esp+0x4cu),0x5u);
  // 0x49d0f3: mov dword ptr [esp + 0x54], 6
  W32((uint32_t)(esp+0x54u),0x6u);
L_0049d0fb:;
  // 0x49d0fb: fcom dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y1, v);  }
  // 0x49d0ff: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x49d103: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x49d105: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d108: jp 0x49d14b
  if (pf) goto L_0049d14b;
  // 0x49d10a: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49d10e: mov dword ptr [esp + 0x50], 7
  W32((uint32_t)(esp+0x50u),0x7u);
  // 0x49d116: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49d118: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d11b: jp 0x49d134
  if (pf) goto L_0049d134;
  // 0x49d11d: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x49d122: mov dword ptr [esp + 0x60], 9
  W32((uint32_t)(esp+0x60u),0x9u);
  // 0x49d12a: mov dword ptr [esp + 0x5c], 0xa
  W32((uint32_t)(esp+0x5cu),0xau);
  // 0x49d132: jmp 0x49d182
  goto L_0049d182;
L_0049d134:;
  // 0x49d134: mov dword ptr [esp + 0x60], 8
  W32((uint32_t)(esp+0x60u),0x8u);
  // 0x49d13c: mov edi, 9
  edi=(uint32_t)(0x9u);
  // 0x49d141: mov dword ptr [esp + 0x5c], 0xa
  W32((uint32_t)(esp+0x5cu),0xau);
  // 0x49d149: jmp 0x49d182
  goto L_0049d182;
L_0049d14b:;
  // 0x49d14b: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49d14f: mov dword ptr [esp + 0x60], 7
  W32((uint32_t)(esp+0x60u),0x7u);
  // 0x49d157: mov dword ptr [esp + 0x50], 8
  W32((uint32_t)(esp+0x50u),0x8u);
  // 0x49d15f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49d161: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d164: jp 0x49d175
  if (pf) goto L_0049d175;
  // 0x49d166: mov edi, 9
  edi=(uint32_t)(0x9u);
  // 0x49d16b: mov dword ptr [esp + 0x5c], 0xa
  W32((uint32_t)(esp+0x5cu),0xau);
  // 0x49d173: jmp 0x49d182
  goto L_0049d182;
L_0049d175:;
  // 0x49d175: mov dword ptr [esp + 0x5c], 9
  W32((uint32_t)(esp+0x5cu),0x9u);
  // 0x49d17d: mov edi, 0xa
  edi=(uint32_t)(0xau);
L_0049d182:;
  // 0x49d182: mov ebx, 0xb
  ebx=(uint32_t)(0xbu);
  // 0x49d187: mov dword ptr [esp + 0x68], 0xc
  W32((uint32_t)(esp+0x68u),0xcu);
L_0049d18f:;
  // 0x49d18f: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x49d193: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49d195: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x49d199: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49d19d: mov dword ptr [esp + 0x7c], ebp
  W32((uint32_t)(esp+0x7cu),ebp);
  // 0x49d1a1: mov dword ptr [esp + 0x80], ebp
  W32((uint32_t)(esp+0x80u),ebp);
  // 0x49d1a8: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x49d1ab: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49d1af: mov dword ptr [esp + eax*4 + 0x7c], ebp
  W32((uint32_t)(esp+eax*4u+0x7cu),ebp);
  // 0x49d1b3: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49d1b7: mov dword ptr [esp + eax*4 + 0x78], edx
  W32((uint32_t)(esp+eax*4u+0x78u),edx);
  // 0x49d1bb: mov dword ptr [esp + eax*4 + 0x80], ebp
  W32((uint32_t)(esp+eax*4u+0x80u),ebp);
  // 0x49d1c2: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d1c6: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49d1ca: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x49d1cd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49d1d1: mov dword ptr [esp + eax*4 + 0x80], ecx
  W32((uint32_t)(esp+eax*4u+0x80u),ecx);
  // 0x49d1d8: mov dword ptr [esp + eax*4 + 0x78], 0
  W32((uint32_t)(esp+eax*4u+0x78u),0x0u);
  // 0x49d1e0: mov dword ptr [esp + eax*4 + 0x7c], esi
  W32((uint32_t)(esp+eax*4u+0x7cu),esi);
  // 0x49d1e4: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d1e8: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x49d1ec: mov dword ptr [esp + 0xa4], eax
  W32((uint32_t)(esp+0xa4u),eax);
  // 0x49d1f3: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x49d1f7: mov dword ptr [esp + 0x9c], edx
  W32((uint32_t)(esp+0x9cu),edx);
  // 0x49d1fe: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49d201: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d205: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x49d207: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49d20b: mov dword ptr [esp + 0xa0], esi
  W32((uint32_t)(esp+0xa0u),esi);
  // 0x49d212: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x49d215: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x49d21c: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d21e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x49d220: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x49d224: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49d227: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d22b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x49d22d: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49d22f: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x49d235: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x49d238: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x49d23b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49d23d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d240: jp 0x49d248
  if (pf) goto L_0049d248;
  // 0x49d242: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x49d246: jmp 0x49d24a
  goto L_0049d24a;
L_0049d248:;
  // 0x49d248: fld st(0)
  { double v=y1; y2=(v); }
L_0049d24a:;
  // 0x49d24a: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x49d24e: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49d252: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49d255: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d259: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x49d25c: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x49d25e: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x49d262: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x49d265: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x49d269: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x49d26b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d26e: jnp 0x49d276
  if (!pf) goto L_0049d276;
  // 0x49d270: fstp st(0)
  y1=y1; (void)0;
  // 0x49d272: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
L_0049d276:;
  // 0x49d276: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x49d27a: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49d27d: fstp dword ptr [esp + eax*4 + 0x80]
  W32((uint32_t)(esp+eax*4u+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x49d284: mov dword ptr [esp + eax*4 + 0x78], ecx
  W32((uint32_t)(esp+eax*4u+0x78u),ecx);
  // 0x49d288: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x49d28c: mov dword ptr [esp + eax*4 + 0x7c], esi
  W32((uint32_t)(esp+eax*4u+0x7cu),esi);
  // 0x49d290: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d294: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x49d296: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x49d29a: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x49d29d: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x49d2a1: mov dword ptr [esp + eax*4 + 0x7c], edx
  W32((uint32_t)(esp+eax*4u+0x7cu),edx);
  // 0x49d2a5: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x49d2a9: mov dword ptr [esp + eax*4 + 0x78], ecx
  W32((uint32_t)(esp+eax*4u+0x78u),ecx);
  // 0x49d2ad: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49d2b1: mov dword ptr [esp + eax*4 + 0x80], ecx
  W32((uint32_t)(esp+eax*4u+0x80u),ecx);
  // 0x49d2b8: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d2bc: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x49d2bf: fstp dword ptr [esp + edx*4 + 0x80]
  W32((uint32_t)(esp+edx*4u+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x49d2c6: lea edx, [esp + edx*4 + 0x78]
  edx=(uint32_t)((uint32_t)(esp+edx*4u+0x78u));
  // 0x49d2ca: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x49d2ce: lea ecx, [esi + esi]
  ecx=(uint32_t)((uint32_t)(esi+esi));
  // 0x49d2d1: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x49d2d5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49d2d7: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x49d2da: lea eax, [ebp + ebp]
  eax=(uint32_t)((uint32_t)(ebp+ebp));
  // 0x49d2de: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x49d2e0: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x49d2e4: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x49d2e7: fstp dword ptr [esp + edx*4 + 0x80]
  W32((uint32_t)(esp+edx*4u+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x49d2ee: lea edx, [esp + edx*4 + 0x78]
  edx=(uint32_t)((uint32_t)(esp+edx*4u+0x78u));
  // 0x49d2f2: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x49d2f6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x49d2f9: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x49d2fb: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x49d2fd: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d2ff: lea edx, [ebx + ebx*2]
  edx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x49d302: mov dword ptr [esp + edx*4 + 0x78], eax
  W32((uint32_t)(esp+edx*4u+0x78u),eax);
  // 0x49d306: fstp dword ptr [esp + edx*4 + 0x80]
  W32((uint32_t)(esp+edx*4u+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x49d30d: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x49d311: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x49d315: lea edx, [esp + edx*4 + 0x78]
  edx=(uint32_t)((uint32_t)(esp+edx*4u+0x78u));
  // 0x49d319: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x49d31c: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x49d31f: lea eax, [esp + eax*4 + 0x78]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0x78u));
  // 0x49d323: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x49d327: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x49d32a: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d32c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x49d32e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x49d331: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x49d335: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x49d339: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x49d33e: mov edi, edx
  edi=(uint32_t)(edx);
L_0049d340:;
  // 0x49d340: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x49d344: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x49d346: mov ecx, dword ptr [edi - 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x49d349: mov esi, dword ptr [esp + 0x128]
  esi=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x49d350: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49d352: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d353: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x49d357: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49d359: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d35a: call 0x4de8b0
  esp-=4; W32(esp,0x49d35fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d35f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d362: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d364: je 0x49d622
  if ((fr==0)) goto L_0049d622;
  // 0x49d36a: mov ecx, dword ptr [esp + 0x118]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x49d371: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d372: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d373: call 0x4dea90
  esp-=4; W32(esp,0x49d378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dea90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d378: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x49d37b: push 0x41900000
  { uint32_t v=0x41900000u; esp-=4; W32(esp,v); }
  // 0x49d380: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x49d382: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x49d386: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x49d38e: call 0x4debc0
  esp-=4; W32(esp,0x49d393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d393: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x49d397: push 0x42180000
  { uint32_t v=0x42180000u; esp-=4; W32(esp,v); }
  // 0x49d39c: call 0x4debc0
  esp-=4; W32(esp,0x49d3a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d3a1: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x49d3a5: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x49d3a9: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x49d3ad: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x49d3b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d3b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d3b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d3b4: call 0x4debe0
  esp-=4; W32(esp,0x49d3b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d3b9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d3bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d3be: jge 0x49d3c4
  if ((!((fr>>31)&1u))) goto L_0049d3c4;
  // 0x49d3c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d3c2: jmp 0x49d3d0
  goto L_0049d3d0;
L_0049d3c4:;
  // 0x49d3c4: cmp eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d3c9: jl 0x49d3d0
  if (((int32_t)fa<(int32_t)fb)) goto L_0049d3d0;
  // 0x49d3cb: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
L_0049d3d0:;
  // 0x49d3d0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d3d2: jge 0x49d3d8
  if ((!((fr>>31)&1u))) goto L_0049d3d8;
  // 0x49d3d4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49d3d6: jmp 0x49d3ed
  goto L_0049d3ed;
L_0049d3d8:;
  // 0x49d3d8: cmp esi, 0x10000
  { uint32_t a=esi, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d3de: jge 0x49d3eb
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049d3eb;
  // 0x49d3e0: imul eax, dword ptr [esp + 0x128]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x128u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49d3e8: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0049d3eb:;
  // 0x49d3eb: mov esi, eax
  esi=(uint32_t)(eax);
L_0049d3ed:;
  // 0x49d3ed: cmp ebx, 0xe
  { uint32_t a=ebx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d3f0: jge 0x49d42b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049d42b;
  // 0x49d3f2: push 0x41700000
  { uint32_t v=0x41700000u; esp-=4; W32(esp,v); }
  // 0x49d3f7: call 0x4debc0
  esp-=4; W32(esp,0x49d3fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d3fc: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x49d400: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d403: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49d405: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d408: jne 0x49d41c
  if ((fr!=0)) goto L_0049d41c;
  // 0x49d40a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d40c: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d412: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x49d417: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x49d41a: jmp 0x49d42f
  goto L_0049d42f;
L_0049d41c:;
  // 0x49d41c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d41e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d420: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d426: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x49d429: jmp 0x49d42f
  goto L_0049d42f;
L_0049d42b:;
  // 0x49d42b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d42d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0049d42f:;
  // 0x49d42f: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d435: jle 0x49d43f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049d43f;
  // 0x49d437: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
L_0049d43f:;
  // 0x49d43f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d441: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x49d444: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d445: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d446: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49d448: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x49d44d: call 0x49ca70
  esp-=4; W32(esp,0x49d452u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d452: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d455: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d457: jl 0x49d45d
  if ((((fr>>31)&1u))) goto L_0049d45d;
  // 0x49d459: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_0049d45d:;
  // 0x49d45d: push 0x41400000
  { uint32_t v=0x41400000u; esp-=4; W32(esp,v); }
  // 0x49d462: call 0x4debc0
  esp-=4; W32(esp,0x49d467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d467: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x49d46b: push 0x41e00000
  { uint32_t v=0x41e00000u; esp-=4; W32(esp,v); }
  // 0x49d470: call 0x4debc0
  esp-=4; W32(esp,0x49d475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d475: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x49d479: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49d47d: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49d481: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d482: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d483: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d484: call 0x4debe0
  esp-=4; W32(esp,0x49d489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d489: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d48c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d48e: jge 0x49d494
  if ((!((fr>>31)&1u))) goto L_0049d494;
  // 0x49d490: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d492: jmp 0x49d4a0
  goto L_0049d4a0;
L_0049d494:;
  // 0x49d494: cmp eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d499: jl 0x49d4a0
  if (((int32_t)fa<(int32_t)fb)) goto L_0049d4a0;
  // 0x49d49b: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
L_0049d4a0:;
  // 0x49d4a0: mov ecx, dword ptr [esp + 0x128]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x49d4a7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d4a9: jge 0x49d4af
  if ((!((fr>>31)&1u))) goto L_0049d4af;
  // 0x49d4ab: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49d4ad: jmp 0x49d4c4
  goto L_0049d4c4;
L_0049d4af:;
  // 0x49d4af: cmp ecx, 0x10000
  { uint32_t a=ecx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d4b5: jge 0x49d4c2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049d4c2;
  // 0x49d4b7: imul eax, dword ptr [esp + 0x128]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x128u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49d4bf: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0049d4c2:;
  // 0x49d4c2: mov esi, eax
  esi=(uint32_t)(eax);
L_0049d4c4:;
  // 0x49d4c4: cmp ebx, 0xe
  { uint32_t a=ebx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d4c7: jge 0x49d502
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049d502;
  // 0x49d4c9: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x49d4ce: call 0x4debc0
  esp-=4; W32(esp,0x49d4d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d4d3: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x49d4d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d4da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49d4dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d4df: jne 0x49d4f3
  if ((fr!=0)) goto L_0049d4f3;
  // 0x49d4e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d4e3: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d4e9: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x49d4ee: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x49d4f1: jmp 0x49d506
  goto L_0049d506;
L_0049d4f3:;
  // 0x49d4f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d4f5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d4f7: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d4fd: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x49d500: jmp 0x49d506
  goto L_0049d506;
L_0049d502:;
  // 0x49d502: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d504: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0049d506:;
  // 0x49d506: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d50c: jle 0x49d512
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049d512;
  // 0x49d50e: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_0049d512:;
  // 0x49d512: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d513: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d514: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d515: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d516: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49d518: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x49d51d: call 0x49ca70
  esp-=4; W32(esp,0x49d522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d522: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d525: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d527: jl 0x49d52d
  if ((((fr>>31)&1u))) goto L_0049d52d;
  // 0x49d529: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_0049d52d:;
  // 0x49d52d: push 0x40400000
  { uint32_t v=0x40400000u; esp-=4; W32(esp,v); }
  // 0x49d532: call 0x4debc0
  esp-=4; W32(esp,0x49d537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d537: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x49d53b: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x49d540: call 0x4debc0
  esp-=4; W32(esp,0x49d545u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d545: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x49d549: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x49d54d: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49d551: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d552: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d553: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d554: call 0x4debe0
  esp-=4; W32(esp,0x49d559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d559: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d55c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d55e: jge 0x49d564
  if ((!((fr>>31)&1u))) goto L_0049d564;
  // 0x49d560: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d562: jmp 0x49d570
  goto L_0049d570;
L_0049d564:;
  // 0x49d564: cmp eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d569: jl 0x49d570
  if (((int32_t)fa<(int32_t)fb)) goto L_0049d570;
  // 0x49d56b: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
L_0049d570:;
  // 0x49d570: mov ecx, dword ptr [esp + 0x128]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x49d577: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d579: jge 0x49d57f
  if ((!((fr>>31)&1u))) goto L_0049d57f;
  // 0x49d57b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x49d57d: jmp 0x49d594
  goto L_0049d594;
L_0049d57f:;
  // 0x49d57f: cmp ecx, 0x10000
  { uint32_t a=ecx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d585: jge 0x49d592
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049d592;
  // 0x49d587: imul eax, dword ptr [esp + 0x128]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x128u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49d58f: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0049d592:;
  // 0x49d592: mov esi, eax
  esi=(uint32_t)(eax);
L_0049d594:;
  // 0x49d594: cmp ebx, 0xe
  { uint32_t a=ebx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d597: jge 0x49d5d2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049d5d2;
  // 0x49d599: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x49d59e: call 0x4debc0
  esp-=4; W32(esp,0x49d5a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004debc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d5a3: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x49d5a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d5aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49d5ac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d5af: jne 0x49d5c3
  if ((fr!=0)) goto L_0049d5c3;
  // 0x49d5b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d5b3: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d5b9: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x49d5be: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x49d5c1: jmp 0x49d5d6
  goto L_0049d5d6;
L_0049d5c3:;
  // 0x49d5c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d5c5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d5c7: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d5cd: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x49d5d0: jmp 0x49d5d6
  goto L_0049d5d6;
L_0049d5d2:;
  // 0x49d5d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d5d4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0049d5d6:;
  // 0x49d5d6: cmp esi, 0xe000
  { uint32_t a=esi, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d5dc: jle 0x49d5e2
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049d5e2;
  // 0x49d5de: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_0049d5e2:;
  // 0x49d5e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d5e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d5e4: lea ecx, [ebx + 1]
  ecx=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x49d5e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d5e8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d5e9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49d5eb: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x49d5f0: call 0x49ca70
  esp-=4; W32(esp,0x49d5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d5f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d5f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d5fa: jl 0x49d600
  if ((((fr>>31)&1u))) goto L_0049d600;
  // 0x49d5fc: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
L_0049d600:;
  // 0x49d600: mov eax, dword ptr [0xb71c68]
  eax=(uint32_t)(R32((uint32_t)(0xb71c68u)));
  // 0x49d605: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d607: je 0x49d622
  if ((fr==0)) goto L_0049d622;
  // 0x49d609: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49d60d: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49d611: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49d613: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x49d616: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d617: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d618: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d619: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d61a: call 0x4df3a0
  esp-=4; W32(esp,0x49d61fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d61f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049d622:;
  // 0x49d622: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49d626: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x49d629: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x49d62c: cmp ebx, 0x29
  { uint32_t a=ebx, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d62f: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x49d633: jl 0x49d340
  if (((int32_t)fa<(int32_t)fb)) goto L_0049d340;
  // 0x49d639: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49d63d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49d63e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49d63f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49d640: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49d641: add esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d647: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049d650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49d650: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49d654: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49d658: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d65b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d65c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d65d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d65e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d65f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d660: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49d662: call 0x4df0c0
  esp-=4; W32(esp,0x49d667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49d667: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49d669: mov eax, dword ptr [0xb71c40]
  eax=(uint32_t)(R32((uint32_t)(0xb71c40u)));
  // 0x49d66e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d671: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49d673: jne 0x49d6ac
  if ((fa!=fb)) goto L_0049d6ac;
  // 0x49d675: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49d679: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49d67d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49d681: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x49d685: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x49d689: push 0xb71c34
  { uint32_t v=0xb71c34u; esp-=4; W32(esp,v); }
  // 0x49d68e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d68f: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x49d693: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x49d697: call 0x4df1b0
  esp-=4; W32(esp,0x49d69cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49d69c: fcomp dword ptr [0xb71c44]
  { double v=(double)rt_f32(R32((uint32_t)(0xb71c44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49d6a2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d6a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x49d6a7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49d6aa: jne 0x49d6db
  if ((fr!=0)) goto L_0049d6db;
L_0049d6ac:;
  // 0x49d6ac: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49d6b0: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49d6b4: mov dword ptr [0xb71c34], ecx
  W32((uint32_t)(0xb71c34u),ecx);
  // 0x49d6ba: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49d6be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49d6bf: mov dword ptr [0xb71c40], esi
  W32((uint32_t)(0xb71c40u),esi);
  // 0x49d6c5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49d6ca: mov dword ptr [0xb71c38], edx
  W32((uint32_t)(0xb71c38u),edx);
  // 0x49d6d0: mov dword ptr [0xb71c3c], ecx
  W32((uint32_t)(0xb71c3cu),ecx);
  // 0x49d6d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49d6d7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d6da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049d6db:;
  // 0x49d6db: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49d6dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49d6de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49d6df: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d6e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0049d6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49d6f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d6f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d6f2: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49d6f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d6f7: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49d6fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d6fc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d6fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d6fe: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x49d700: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d701: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d702: call 0x4df120
  esp-=4; W32(esp,0x49d707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d707: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d70a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x49d70c: call 0x49bc60
  esp-=4; W32(esp,0x49d711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049bc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d711: call 0x4df250
  esp-=4; W32(esp,0x49d716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d716: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d718: je 0x49d7f5
  if ((fr==0)) goto L_0049d7f5;
  // 0x49d71e: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49d722: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d723: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d724: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d725: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x49d727: call 0x49d650
  esp-=4; W32(esp,0x49d72cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049d650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d72c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d72f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d731: jne 0x49d73f
  if ((fr!=0)) goto L_0049d73f;
  // 0x49d733: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x49d737: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d739: je 0x49d7c7
  if ((fr==0)) goto L_0049d7c7;
L_0049d73f:;
  // 0x49d73f: push 0x691164
  { uint32_t v=0x691164u; esp-=4; W32(esp,v); }
  // 0x49d744: push 0x69115c
  { uint32_t v=0x69115cu; esp-=4; W32(esp,v); }
  // 0x49d749: push 0x691158
  { uint32_t v=0x691158u; esp-=4; W32(esp,v); }
  // 0x49d74e: push 0x691150
  { uint32_t v=0x691150u; esp-=4; W32(esp,v); }
  // 0x49d753: push 0x691148
  { uint32_t v=0x691148u; esp-=4; W32(esp,v); }
  // 0x49d758: push 0x691144
  { uint32_t v=0x691144u; esp-=4; W32(esp,v); }
  // 0x49d75d: push 0x69113c
  { uint32_t v=0x69113cu; esp-=4; W32(esp,v); }
  // 0x49d762: push 0x69111c
  { uint32_t v=0x69111cu; esp-=4; W32(esp,v); }
  // 0x49d767: call 0x4df2c0
  esp-=4; W32(esp,0x49d76cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d76c: call 0x49cb80
  esp-=4; W32(esp,0x49d771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049cb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d771: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49d773: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d774: call 0x4dea90
  esp-=4; W32(esp,0x49d779u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dea90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d779: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49d77b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49d77d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49d77f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d780: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
  // 0x49d785: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d787: call 0x49ca70
  esp-=4; W32(esp,0x49d78cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d78c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d78d: call 0x4de870
  esp-=4; W32(esp,0x49d792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d792: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d795: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d797: je 0x49d7ac
  if ((fr==0)) goto L_0049d7ac;
  // 0x49d799: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x49d79e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d79f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d7a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d7a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d7a2: call 0x49ce00
  esp-=4; W32(esp,0x49d7a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d7a7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d7aa: jmp 0x49d7b9
  goto L_0049d7b9;
L_0049d7ac:;
  // 0x49d7ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49d7ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d7ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49d7af: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x49d7b1: call 0x49cd40
  esp-=4; W32(esp,0x49d7b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049cd40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d7b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049d7b9:;
  // 0x49d7b9: mov eax, dword ptr [0xb6bc90]
  eax=(uint32_t)(R32((uint32_t)(0xb6bc90u)));
  // 0x49d7be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d7bf: call 0x600880
  esp-=4; W32(esp,0x49d7c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d7c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049d7c7:;
  // 0x49d7c7: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49d7cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d7cd: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d7cf: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x49d7d2: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x49d7d6: call 0x49cc40
  esp-=4; W32(esp,0x49d7dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049cc40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d7db: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49d7df: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d7e1: je 0x49d7ea
  if ((fr==0)) goto L_0049d7ea;
  // 0x49d7e3: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x49d7e8: jmp 0x49d7f7
  goto L_0049d7f7;
L_0049d7ea:;
  // 0x49d7ea: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d7ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d7ee: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x49d7f1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x49d7f3: jmp 0x49d7f7
  goto L_0049d7f7;
L_0049d7f5:;
  // 0x49d7f5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0049d7f7:;
  // 0x49d7f7: mov eax, dword ptr [0xb71c68]
  eax=(uint32_t)(R32((uint32_t)(0xb71c68u)));
  // 0x49d7fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d7fe: je 0x49d80f
  if ((fr==0)) goto L_0049d80f;
  // 0x49d800: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x49d805: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x49d807: call 0x4df270
  esp-=4; W32(esp,0x49d80cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d80c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049d80f:;
  // 0x49d80f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49d810: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49d812: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49d813: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49d814: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49d815: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x49d816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049d820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49d820: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d823: call 0x5ff2b0
  esp-=4; W32(esp,0x49d828u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d828: mov eax, dword ptr [0xb71c64]
  eax=(uint32_t)(R32((uint32_t)(0xb71c64u)));
  // 0x49d82d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d82f: je 0x49d915
  if ((fr==0)) goto L_0049d915;
  // 0x49d835: mov eax, dword ptr [0xb71c6c]
  eax=(uint32_t)(R32((uint32_t)(0xb71c6cu)));
  // 0x49d83a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d83c: je 0x49d868
  if ((fr==0)) goto L_0049d868;
  // 0x49d83e: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x49d842: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d843: call 0x472fe0
  esp-=4; W32(esp,0x49d848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d848: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49d84c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49d850: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49d854: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d857: mov dword ptr [0xb71c78], ecx
  W32((uint32_t)(0xb71c78u),ecx);
  // 0x49d85d: mov dword ptr [0xb71c7c], edx
  W32((uint32_t)(0xb71c7cu),edx);
  // 0x49d863: mov dword ptr [0xb71c80], eax
  W32((uint32_t)(0xb71c80u),eax);
L_0049d868:;
  // 0x49d868: mov eax, dword ptr [0xb71c70]
  eax=(uint32_t)(R32((uint32_t)(0xb71c70u)));
  // 0x49d86d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49d86f: je 0x49d87b
  if ((fr==0)) goto L_0049d87b;
  // 0x49d871: call 0x4dec30
  esp-=4; W32(esp,0x49d876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dec30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d876: mov dword ptr [0xb71c74], eax
  W32((uint32_t)(0xb71c74u),eax);
L_0049d87b:;
  // 0x49d87b: mov eax, dword ptr [0xb71c80]
  eax=(uint32_t)(R32((uint32_t)(0xb71c80u)));
  // 0x49d880: mov ecx, dword ptr [0xb71c78]
  ecx=(uint32_t)(R32((uint32_t)(0xb71c78u)));
  // 0x49d886: mov edx, dword ptr [0xb71c7c]
  edx=(uint32_t)(R32((uint32_t)(0xb71c7cu)));
  // 0x49d88c: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x49d890: mov eax, dword ptr [0xb71cfc]
  eax=(uint32_t)(R32((uint32_t)(0xb71cfcu)));
  // 0x49d895: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49d896: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49d897: mov esi, dword ptr [0xb71c74]
  esi=(uint32_t)(R32((uint32_t)(0xb71c74u)));
  // 0x49d89d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d89e: mov edi, dword ptr [0xb71c84]
  edi=(uint32_t)(R32((uint32_t)(0xb71c84u)));
  // 0x49d8a4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x49d8a8: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x49d8ac: jne 0x49d8f0
  if (!zf) goto L_0049d8f0;
  // 0x49d8ae: mov edx, dword ptr [0xb71d10]
  edx=(uint32_t)(R32((uint32_t)(0xb71d10u)));
  // 0x49d8b4: mov eax, dword ptr [0xb71d08]
  eax=(uint32_t)(R32((uint32_t)(0xb71d08u)));
  // 0x49d8b9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d8bb: mov cl, byte ptr [0xb71d07]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb71d07u)))&0xffu);
  // 0x49d8c1: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d8c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d8c5: mov ecx, dword ptr [0xb71d04]
  ecx=(uint32_t)(R32((uint32_t)(0xb71d04u)));
  // 0x49d8cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d8cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d8cd: mov eax, dword ptr [0xb71d0c]
  eax=(uint32_t)(R32((uint32_t)(0xb71d0cu)));
  // 0x49d8d2: and ecx, 0xff00ff
  { uint32_t r=ecx&0xff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49d8d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d8d9: call 0x49c660
  esp-=4; W32(esp,0x49d8deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d8de: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d8e1: mov dword ptr [0xb71d00], eax
  W32((uint32_t)(0xb71d00u),eax);
  // 0x49d8e6: mov dword ptr [0xb71cfc], 0
  W32((uint32_t)(0xb71cfcu),0x0u);
L_0049d8f0:;
  // 0x49d8f0: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x49d8f4: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49d8f8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49d8fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d8fd: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49d901: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49d902: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d903: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d904: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d905: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x49d907: call 0x49d6f0
  esp-=4; W32(esp,0x49d90cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049d6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d90c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d90f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49d910: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49d911: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d914: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049d915:;
  // 0x49d915: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x49d919: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x49d91d: mov edx, dword ptr [0xb71c54]
  edx=(uint32_t)(R32((uint32_t)(0xb71c54u)));
  // 0x49d923: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d924: mov eax, dword ptr [0xb71c50]
  eax=(uint32_t)(R32((uint32_t)(0xb71c50u)));
  // 0x49d929: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d92a: mov ecx, dword ptr [0xb71c4c]
  ecx=(uint32_t)(R32((uint32_t)(0xb71c4cu)));
  // 0x49d930: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x49d931: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49d932: mov eax, dword ptr [0xb71c48]
  eax=(uint32_t)(R32((uint32_t)(0xb71c48u)));
  // 0x49d937: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49d938: call 0x49d6f0
  esp-=4; W32(esp,0x49d93du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049d6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49d93d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d940: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49d943: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049da50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49da50: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49da53: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49da54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49da55: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x49da59: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49da5b: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49da5d: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x49da61: je 0x49dbd3
  if ((fa==fb)) goto L_0049dbd3;
  // 0x49da67: cmp dword ptr [esi], ebp
  { uint32_t a=R32((uint32_t)(esi)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49da69: je 0x49dbd3
  if ((fa==fb)) goto L_0049dbd3;
  // 0x49da6f: cmp dword ptr [esi + 4], ebp
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49da72: je 0x49dbd3
  if ((fa==fb)) goto L_0049dbd3;
  // 0x49da78: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x49da7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49da7c: mov dword ptr [esp + 0xc], 1
  W32((uint32_t)(esp+0xcu),0x1u);
  // 0x49da84: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x49da88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49da89: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049da90:;
  // 0x49da90: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49da94: mov eax, dword ptr [ecx - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffff0u)));
  // 0x49da97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49da99: je 0x49db1a
  if ((fr==0)) goto L_0049db1a;
  // 0x49da9b: lea edi, [esp + ebp*4 + 0x24]
  edi=(uint32_t)((uint32_t)(esp+ebp*4u+0x24u));
  // 0x49da9f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49daa0: lea ebx, [esp + ebp*4 + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+ebp*4u+0x18u));
  // 0x49daa4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49daa5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49daa6: call 0x49c8c0
  esp-=4; W32(esp,0x49daabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49daab: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49daaf: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x49dab1: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49dab3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x49dab5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49dab8: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49daba: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x49dabe: je 0x49db05
  if ((fa==fb)) goto L_0049db05;
  // 0x49dac0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dac2: je 0x49db05
  if ((fr==0)) goto L_0049db05;
  // 0x49dac4: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x49dac7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dac9: je 0x49db05
  if ((fr==0)) goto L_0049db05;
  // 0x49dacb: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49dacf: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x49dad1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dad3: mov edi, dword ptr [esi + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x49dad6: mov ebx, dword ptr [esi + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x49dad9: je 0x49dae9
  if ((fr==0)) goto L_0049dae9;
  // 0x49dadb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49dadc: push 0x69119c
  { uint32_t v=0x69119cu; esp-=4; W32(esp,v); }
  // 0x49dae1: call 0x41b6a0
  esp-=4; W32(esp,0x49dae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49dae6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049dae9:;
  // 0x49dae9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x49daec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49daed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49daee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49daef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49daf0: call dword ptr [esi + 4]
  { uint32_t t=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,0x49daf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x49daf3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49daf6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49daf8: je 0x49db05
  if ((fr==0)) goto L_0049db05;
  // 0x49dafa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49dafc: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x49daff: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x49db02: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
L_0049db05:;
  // 0x49db05: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x49db09: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x49db0a: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49db0d: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49db10: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x49db14: jl 0x49da90
  if (((int32_t)fa<(int32_t)fb)) goto L_0049da90;
L_0049db1a:;
  // 0x49db1a: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db1c: jne 0x49db2c
  if ((fr!=0)) goto L_0049db2c;
  // 0x49db1e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49db1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49db20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49db21: mov dword ptr [esp + 4], ebp
  W32((uint32_t)(esp+0x4u),ebp);
  // 0x49db25: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x49db27: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49db28: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49db2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049db2c:;
  // 0x49db2c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49db2e: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
L_0049db31:;
  // 0x49db31: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x49db33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db35: je 0x49dbd1
  if ((fr==0)) goto L_0049dbd1;
  // 0x49db3b: mov ebp, dword ptr [esp + edi*4 + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x14u)));
  // 0x49db3f: cmp ebp, dword ptr [esp + edi*4 + 0x24]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+edi*4u+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49db43: je 0x49db49
  if ((fa==fb)) goto L_0049db49;
  // 0x49db45: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db47: jne 0x49db5e
  if ((fr!=0)) goto L_0049db5e;
L_0049db49:;
  // 0x49db49: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49db4a: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49db4d: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49db50: jl 0x49db31
  if (((int32_t)fa<(int32_t)fb)) goto L_0049db31;
  // 0x49db52: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49db56: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49db57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49db58: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49db59: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49db5a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49db5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049db5e:;
  // 0x49db5e: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x49db62: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db64: je 0x49db7b
  if ((fr==0)) goto L_0049db7b;
  // 0x49db66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49db67: call 0x49c950
  esp-=4; W32(esp,0x49db6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49db6c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x49db70: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49db73: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49db74: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49db75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49db76: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49db77: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49db7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049db7b:;
  // 0x49db7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db7d: jl 0x49db9c
  if ((((fr>>31)&1u))) goto L_0049db9c;
  // 0x49db7f: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49db82: jge 0x49db9c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0049db9c;
  // 0x49db84: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x49db87: add eax, 0xb717a4
  { uint32_t a=eax, b=0xb717a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49db8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db8e: je 0x49db9c
  if ((fr==0)) goto L_0049db9c;
  // 0x49db90: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49db93: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49db95: je 0x49db9c
  if ((fr==0)) goto L_0049db9c;
  // 0x49db97: mov ebx, dword ptr [eax + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49db9a: jmp 0x49db9e
  goto L_0049db9e;
L_0049db9c:;
  // 0x49db9c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0049db9e:;
  // 0x49db9e: mov eax, dword ptr [esi + edi*4 + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+edi*4u+0x1cu)));
  // 0x49dba2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dba4: je 0x49dbb4
  if ((fr==0)) goto L_0049dbb4;
  // 0x49dba6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49dba7: push 0x691188
  { uint32_t v=0x691188u; esp-=4; W32(esp,v); }
  // 0x49dbac: call 0x41b6a0
  esp-=4; W32(esp,0x49dbb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49dbb1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049dbb4:;
  // 0x49dbb4: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x49dbb7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49dbb8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49dbb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49dbba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49dbbb: call dword ptr [esi]
  { uint32_t t=R32((uint32_t)(esi)); esp-=4; W32(esp,0x49dbbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x49dbbd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49dbc0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dbc2: je 0x49dbd1
  if ((fr==0)) goto L_0049dbd1;
  // 0x49dbc4: mov dword ptr [esi + 0x2c], 1
  W32((uint32_t)(esi+0x2cu),0x1u);
  // 0x49dbcb: mov dword ptr [esi + 0x30], ebp
  W32((uint32_t)(esi+0x30u),ebp);
  // 0x49dbce: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
L_0049dbd1:;
  // 0x49dbd1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49dbd2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0049dbd3:;
  // 0x49dbd3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x49dbd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49dbd8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49dbd9: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49dbdc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049dbe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49dbe0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49dbe1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49dbe2: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49dbe6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49dbe7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49dbe9: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dbeb: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x49dbf0: jle 0x49dc19
  if (((fr==0||((fr>>31)&1u)))) goto L_0049dc19;
  // 0x49dbf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49dbf3: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0049dbf7:;
  // 0x49dbf7: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49dbfa: je 0x49dc14
  if ((fa==fb)) goto L_0049dc14;
  // 0x49dbfc: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49dc00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49dc01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49dc02: call 0x49da50
  esp-=4; W32(esp,0x49dc07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049da50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49dc07: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49dc0a: and ebx, eax
  { uint32_t r=ebx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x49dc0c: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49dc0f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49dc10: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49dc12: jl 0x49dbf7
  if (((int32_t)fa<(int32_t)fb)) goto L_0049dbf7;
L_0049dc14:;
  // 0x49dc14: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dc16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49dc17: jg 0x49dc1f
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0049dc1f;
L_0049dc19:;
  // 0x49dc19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49dc1a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49dc1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49dc1d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49dc1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049dc1f:;
  // 0x49dc1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49dc20: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49dc21: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x49dc23: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49dc24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049dc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49dc30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49dc34: mov edx, dword ptr [0xb71c48]
  edx=(uint32_t)(R32((uint32_t)(0xb71c48u)));
  // 0x49dc3a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49dc3c: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49dc3e: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x49dc41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dc43: je 0x49dc4b
  if ((fr==0)) goto L_0049dc4b;
  // 0x49dc45: mov dword ptr [0xb71c48], ecx
  W32((uint32_t)(0xb71c48u),ecx);
L_0049dc4b:;
  // 0x49dc4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049dc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49dc50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49dc54: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x49dc56: mov dword ptr [0xb71c4c], ecx
  W32((uint32_t)(0xb71c4cu),ecx);
  // 0x49dc5c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49dc5f: mov dword ptr [0xb71c50], edx
  W32((uint32_t)(0xb71c50u),edx);
  // 0x49dc65: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49dc68: mov dword ptr [0xb71c54], eax
  W32((uint32_t)(0xb71c54u),eax);
  // 0x49dc6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049dcf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49dcf0: mov dword ptr [0xb7f1d8], 0
  W32((uint32_t)(0xb7f1d8u),0x0u);
  // 0x49dcfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0049dd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x49dd00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49dd01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x49dd02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49dd03: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49dd07: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x49dd08: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x49dd0a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49dd0b: call 0x663e70
  esp-=4; W32(esp,0x49dd10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49dd10: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x49dd12: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49dd15: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dd17: jne 0x49dd1d
  if ((fr!=0)) goto L_0049dd1d;
  // 0x49dd19: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x49dd1b: jmp 0x49dd1e
  goto L_0049dd1e;
L_0049dd1d:;
  // 0x49dd1d: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0049dd1e:;
  // 0x49dd1e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0049dd20:;
  // 0x49dd20: mov esi, dword ptr [edi*8 + 0x6c15d8]
  esi=(uint32_t)(R32((uint32_t)(edi*8u+0x6c15d8u)));
  // 0x49dd27: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x49dd29: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0049dd30:;
  // 0x49dd30: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x49dd32: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x49dd34: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x49dd36: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49dd38: jne 0x49dd58
  if ((fa!=fb)) goto L_0049dd58;
  // 0x49dd3a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49dd3c: je 0x49dd54
  if ((fr==0)) goto L_0049dd54;
  // 0x49dd3e: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x49dd41: mov bl, byte ptr [esi + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x49dd44: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x49dd46: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49dd48: jne 0x49dd58
  if ((fa!=fb)) goto L_0049dd58;
  // 0x49dd4a: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49dd4d: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x49dd50: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49dd52: jne 0x49dd30
  if ((fr!=0)) goto L_0049dd30;
L_0049dd54:;
  // 0x49dd54: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49dd56: jmp 0x49dd5d
  goto L_0049dd5d;
L_0049dd58:;
  // 0x49dd58: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x49dd5a: sbb ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0049dd5d:;
  // 0x49dd5d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49dd5f: je 0x49dd6e
  if ((fr==0)) goto L_0049dd6e;
  // 0x49dd61: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x49dd62: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49dd65: jb 0x49dd20
  if ((fa<fb)) goto L_0049dd20;
  // 0x49dd67: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49dd68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49dd69: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49dd6a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49dd6c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49dd6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049dd6e:;
  // 0x49dd6e: mov eax, dword ptr [edi*8 + 0x6c15dc]
  eax=(uint32_t)(R32((uint32_t)(edi*8u+0x6c15dcu)));
  // 0x49dd75: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49dd76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49dd77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49dd78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49dd79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
