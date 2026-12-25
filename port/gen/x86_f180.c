#include "x86rt.h"
#include "x86_funcs.h"

void F_0065c2fa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c2fa: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65c2fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c2ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c300: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65c304: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65c306: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c308: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c309: je 0x65c310
  if ((fa==fb)) goto L_0065c310;
  // 0x65c30b: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x65c30e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0065c310:;
  // 0x65c310: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c312: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c315: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x65c319: je 0x65c320
  if ((fa==fb)) goto L_0065c320;
  // 0x65c31b: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c31e: jne 0x65c32b
  if ((fa!=fb)) goto L_0065c32b;
L_0065c320:;
  // 0x65c320: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x65c323: push dword ptr [edi + 0x28]
  { uint32_t v=R32((uint32_t)(edi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c326: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x65c329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c329: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c32a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065c32b:;
  // 0x65c32b: cmp dword ptr [esi], 6
  { uint32_t a=R32((uint32_t)(esi)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c32e: jne 0x65c33b
  if ((fa!=fb)) goto L_0065c33b;
  // 0x65c330: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c331: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x65c334: call 0x65f7b9
  esp-=4; W32(esp,0x65c339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f7b9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c339: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c33a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065c33b:;
  // 0x65c33b: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x65c33e: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x65c341: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x65c344: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x65c347: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c349: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x65c34b: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x65c34e: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x65c351: je 0x65c361
  if ((fa==fb)) goto L_0065c361;
  // 0x65c353: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c354: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c355: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c356: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x65c358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c358: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x65c35b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c35e: mov dword ptr [edi + 0x30], eax
  W32((uint32_t)(edi+0x30u),eax);
L_0065c361:;
  // 0x65c361: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65c362: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65c363: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65c364: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c365(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c365: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c366: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x65c36a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c36b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x65c36d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65c36f: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c372: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x65c375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c375: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65c377: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c37a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c37c: je 0x65c39e
  if ((fr==0)) goto L_0065c39e;
  // 0x65c37e: push 0x5a0
  { uint32_t v=0x5a0u; esp-=4; W32(esp,v); }
  // 0x65c383: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x65c385: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c388: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x65c38bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c38b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c38e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c390: mov dword ptr [edi + 0x24], eax
  W32((uint32_t)(edi+0x24u),eax);
  // 0x65c393: jne 0x65c3a2
  if ((fr!=0)) goto L_0065c3a2;
  // 0x65c395: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c396: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c399: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65c39cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c39c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c39d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065c39e:;
  // 0x65c39e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c3a0: jmp 0x65c3ef
  goto L_0065c3ef;
L_0065c3a2:;
  // 0x65c3a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c3a3: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x65c3a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c3a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65c3aa: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c3ad: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x65c3b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c3b0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c3b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c3b5: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x65c3b8: jne 0x65c3d1
  if ((fr!=0)) goto L_0065c3d1;
  // 0x65c3ba: push dword ptr [edi + 0x24]
  { uint32_t v=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,v); }
  // 0x65c3bd: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c3c0: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65c3c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c3c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c3c4: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c3c7: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65c3cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c3ca: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c3cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c3cf: jmp 0x65c3ee
  goto L_0065c3ee;
L_0065c3d1:;
  // 0x65c3d1: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x65c3d4: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c3d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65c3d8: mov dword ptr [edi + 0x2c], eax
  W32((uint32_t)(edi+0x2cu),eax);
  // 0x65c3db: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x65c3df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c3e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c3e1: mov dword ptr [edi + 0x38], eax
  W32((uint32_t)(edi+0x38u),eax);
  // 0x65c3e4: call 0x65c2fa
  esp-=4; W32(esp,0x65c3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065c2fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c3e9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c3ec: mov eax, edi
  eax=(uint32_t)(edi);
L_0065c3ee:;
  // 0x65c3ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065c3ef:;
  // 0x65c3ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65c3f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65c3f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c3f2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c3f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65c3f3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65c3f5: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c3f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c3f9: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c3fc: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x65c3ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c400: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65c403: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65c406: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65c409: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x65c40c: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65c40f: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x65c412: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65c415: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x65c418: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c41a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c41b: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c41d: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x65c420: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65c423: jae 0x65c42a
  if ((fa>=fb)) goto L_0065c42a;
  // 0x65c425: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65c427: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c428: jmp 0x65c42f
  goto L_0065c42f;
L_0065c42a:;
  // 0x65c42a: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x65c42d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0065c42f:;
  // 0x65c42f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65c431: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c434: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65c437: jbe 0x65c46e
  if ((fa<=fb)) goto L_0065c46e;
L_0065c439:;
  // 0x65c439: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_0065c43b:;
  // 0x65c43b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c43e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x65c441: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0065c444:;
  // 0x65c444: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x65c447: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65c44a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_0065c44d:;
  // 0x65c44d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65c44f: sub eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c451: add dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65c454: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0065c457:;
  // 0x65c457: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65c459: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
L_0065c45c:;
  // 0x65c45c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c45d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c45e: call 0x65fd00
  esp-=4; W32(esp,0x65c463u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c463: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0065c466:;
  // 0x65c466: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65c467: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65c468: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65c469: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65c46a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065c46b:;
  // 0x65c46b: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_0065c46e:;
  // 0x65c46e: jmp dword ptr [eax*4 + 0x65cb65]
  { uint32_t t=R32((uint32_t)(eax*4u+0x65cb65u)); switch (t) { case 0x65c499u: goto L_0065c499; case 0x65c563u: goto L_0065c563; case 0x65c5c4u: goto L_0065c5c4; case 0x65c6b4u: goto L_0065c6b4; case 0x65c783u: goto L_0065c783; case 0x65c901u: goto L_0065c901; case 0x65c9a2u: goto L_0065c9a2; case 0x65ca4au: goto L_0065ca4a; case 0x65cb13u: goto L_0065cb13; case 0x65cb5eu: goto L_0065cb5e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0065c475:;
  // 0x65c475: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c479: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c47f: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c482: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c485: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c489: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c48c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c48e: or dword ptr [ebp - 4], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65c491: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c492: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c496: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
L_0065c499:;
  // 0x65c499: cmp dword ptr [ebp + 8], 3
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c49d: jb 0x65c475
  if ((fa<fb)) goto L_0065c475;
  // 0x65c49f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c4a2: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c4a5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65c4a7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c4a9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65c4aa: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c4ac: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c4ae: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c4b1: mov dword ptr [ebx + 0x18], ecx
  W32((uint32_t)(ebx+0x18u),ecx);
  // 0x65c4b4: je 0x65c544
  if ((fa==fb)) goto L_0065c544;
  // 0x65c4ba: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c4bb: je 0x65c4fb
  if (zf) goto L_0065c4fb;
  // 0x65c4bd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c4be: je 0x65c4ea
  if (zf) goto L_0065c4ea;
  // 0x65c4c0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c4c1: jne 0x65ca27
  if (!zf) goto L_0065ca27;
  // 0x65c4c7: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c4ca: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c4cd: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x65c4d3: mov dword ptr [esi + 0x18], 0x6a1f8c
  W32((uint32_t)(esi+0x18u),0x6a1f8cu);
  // 0x65c4da: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x65c4dd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c4e0: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c4e3: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65c4e5: jmp 0x65c444
  goto L_0065c444;
L_0065c4ea:;
  // 0x65c4ea: shr dword ptr [ebp - 4], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(ebp+0xfffffffcu)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c4ee: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x65c4f0: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65c4f1: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065c4f4:;
  // 0x65c4f4: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x65c4f6: jmp 0x65ca27
  goto L_0065ca27;
L_0065c4fb:;
  // 0x65c4fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c4fc: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x65c4ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c500: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x65c503: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c504: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x65c507: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c508: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x65c50b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c50c: call 0x65fcd1
  esp-=4; W32(esp,0x65c511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fcd1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c511: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c512: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x65c515: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x65c518: push dword ptr [ebp - 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffdcu)); esp-=4; W32(esp,v); }
  // 0x65c51b: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x65c51e: call 0x65f221
  esp-=4; W32(esp,0x65c523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f221(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c523: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c526: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c528: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x65c52b: je 0x65cb06
  if ((fr==0)) goto L_0065cb06;
  // 0x65c531: shr dword ptr [ebp - 4], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(ebp+0xfffffffcu)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c535: sub dword ptr [ebp + 8], 3
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c539: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
  // 0x65c53f: jmp 0x65ca27
  goto L_0065ca27;
L_0065c544:;
  // 0x65c544: sub dword ptr [ebp + 8], 3
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c548: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c54b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c54e: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c551: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c554: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c556: sub dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c559: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x65c55b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65c55e: jmp 0x65ca27
  goto L_0065ca27;
L_0065c563:;
  // 0x65c563: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c566: jmp 0x65c58b
  goto L_0065c58b;
L_0065c568:;
  // 0x65c568: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c56c: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c572: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c575: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c579: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c57c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c57e: or dword ptr [ebp - 4], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65c581: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c582: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65c585: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x65c588: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
L_0065c58b:;
  // 0x65c58b: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c58e: jb 0x65c568
  if ((fa<fb)) goto L_0065c568;
  // 0x65c590: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c593: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c596: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x65c598: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c59d: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65c5a0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c5a2: jne 0x65ca3d
  if ((fa!=fb)) goto L_0065ca3d;
  // 0x65c5a8: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x65c5ab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c5ad: cmp dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c5b0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65c5b3: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65c5b6: je 0x65c6a5
  if ((fa==fb)) goto L_0065c6a5;
  // 0x65c5bc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x65c5be: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65c5bf: jmp 0x65c4f4
  goto L_0065c4f4;
L_0065c5c4:;
  // 0x65c5c4: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c5c8: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c5ce: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c5d0: jne 0x65c665
  if ((fr!=0)) goto L_0065c665;
  // 0x65c5d6: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x65c5d9: cmp dword ptr [ebp - 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c5dc: jne 0x65c5fd
  if ((fa!=fb)) goto L_0065c5fd;
  // 0x65c5de: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x65c5e1: mov edx, dword ptr [ebx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x65c5e4: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c5e6: je 0x65c5fd
  if ((fa==fb)) goto L_0065c5fd;
  // 0x65c5e8: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65c5eb: jae 0x65c5f4
  if ((fa>=fb)) goto L_0065c5f4;
  // 0x65c5ed: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c5ef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c5f0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c5f2: jmp 0x65c5f6
  goto L_0065c5f6;
L_0065c5f4:;
  // 0x65c5f4: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0065c5f6:;
  // 0x65c5f6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c5f8: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65c5fb: jne 0x65c665
  if ((fr!=0)) goto L_0065c665;
L_0065c5fd:;
  // 0x65c5fd: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65c600: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65c603: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c604: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c605: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x65c608: call 0x65fd00
  esp-=4; W32(esp,0x65c60du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c60d: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x65c610: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x65c613: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x65c616: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c619: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c61b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65c61e: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65c621: jae 0x65c628
  if ((fa>=fb)) goto L_0065c628;
  // 0x65c623: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65c625: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c626: jmp 0x65c62d
  goto L_0065c62d;
L_0065c628:;
  // 0x65c628: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x65c62b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0065c62d:;
  // 0x65c62d: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x65c630: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c632: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65c635: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x65c638: jne 0x65c65d
  if ((fa!=fb)) goto L_0065c65d;
  // 0x65c63a: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x65c63d: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65c640: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c642: je 0x65c65a
  if ((fa==fb)) goto L_0065c65a;
  // 0x65c644: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65c647: jae 0x65c650
  if ((fa>=fb)) goto L_0065c650;
  // 0x65c649: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65c64b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65c64c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65c64e: jmp 0x65c655
  goto L_0065c655;
L_0065c650:;
  // 0x65c650: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x65c653: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0065c655:;
  // 0x65c655: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65c658: jmp 0x65c65d
  goto L_0065c65d;
L_0065c65a:;
  // 0x65c65a: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0065c65d:;
  // 0x65c65d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c65f: je 0x65ca51
  if ((fr==0)) goto L_0065ca51;
L_0065c665:;
  // 0x65c665: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65c668: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c66c: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c66f: jbe 0x65c674
  if ((fa<=fb)) goto L_0065c674;
  // 0x65c671: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0065c674:;
  // 0x65c674: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c676: jbe 0x65c67a
  if ((fa<=fb)) goto L_0065c67a;
  // 0x65c678: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0065c67a:;
  // 0x65c67a: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65c67d: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65c680: add dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65c683: sub dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c686: add dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65c689: sub dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65c68c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c68e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x65c690: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65c693: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x65c695: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65c697: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c69a: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x65c69c: sub dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x4u),r); }
  // 0x65c69f: jne 0x65ca27
  if ((fa!=fb)) goto L_0065ca27;
L_0065c6a5:;
  // 0x65c6a5: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x65c6a8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c6aa: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c6ac: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c6af: jmp 0x65c4f4
  goto L_0065c4f4;
L_0065c6b4:;
  // 0x65c6b4: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c6b7: jmp 0x65c6d9
  goto L_0065c6d9;
L_0065c6b9:;
  // 0x65c6b9: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c6bd: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c6c3: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c6c6: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c6ca: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c6cd: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c6cf: or dword ptr [ebp - 4], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65c6d2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c6d3: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65c6d6: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
L_0065c6d9:;
  // 0x65c6d9: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c6dc: jb 0x65c6b9
  if ((fa<fb)) goto L_0065c6b9;
  // 0x65c6de: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c6e1: and eax, 0x3fff
  { uint32_t r=eax&0x3fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c6e6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c6e8: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c6eb: cmp ecx, 0x1d
  { uint32_t a=ecx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c6ee: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x65c6f1: ja 0x65ca72
  if ((fa>fb)) goto L_0065ca72;
  // 0x65c6f7: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c6fa: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c6fd: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c700: ja 0x65ca72
  if ((fa>fb)) goto L_0065ca72;
  // 0x65c706: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x65c708: lea eax, [eax + ecx + 0x102]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x102u));
  // 0x65c70f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c710: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c713: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x65c716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c716: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c719: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c71b: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x65c71e: je 0x65cb06
  if ((fr==0)) goto L_0065cb06;
  // 0x65c724: shr dword ptr [ebp - 4], 0xe
  { uint32_t n=0xeu, a=R32((uint32_t)(ebp+0xfffffffcu)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c728: sub dword ptr [ebp + 8], 0xe
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c72c: and dword ptr [ebx + 8], 0
  { uint32_t r=R32((uint32_t)(ebx+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x65c730: mov dword ptr [ebx], 4
  W32((uint32_t)(ebx),0x4u);
  // 0x65c736: jmp 0x65c783
  goto L_0065c783;
L_0065c738:;
  // 0x65c738: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c73b: jmp 0x65c75d
  goto L_0065c75d;
L_0065c73d:;
  // 0x65c73d: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c741: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c747: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c74a: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c74e: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c751: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c753: or dword ptr [ebp - 4], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65c756: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c757: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65c75a: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
L_0065c75d:;
  // 0x65c75d: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c760: jb 0x65c73d
  if ((fa<fb)) goto L_0065c73d;
  // 0x65c762: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65c765: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c768: mov ecx, dword ptr [ecx*4 + 0x6a1ee0]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6a1ee0u)));
  // 0x65c76f: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65c772: shr dword ptr [ebp - 4], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(ebp+0xfffffffcu)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c776: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c779: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x65c77c: inc dword ptr [ebx + 8]
  { uint32_t r=(R32((uint32_t)(ebx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x65c77f: sub dword ptr [ebp + 8], 3
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065c783:;
  // 0x65c783: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65c786: shr eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c789: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c78c: cmp dword ptr [ebx + 8], eax
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c78f: jb 0x65c738
  if ((fa<fb)) goto L_0065c738;
  // 0x65c791: jmp 0x65c7a7
  goto L_0065c7a7;
L_0065c793:;
  // 0x65c793: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65c796: mov eax, dword ptr [eax*4 + 0x6a1ee0]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6a1ee0u)));
  // 0x65c79d: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65c7a0: and dword ptr [ecx + eax*4], 0
  { uint32_t r=R32((uint32_t)(ecx+eax*4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+eax*4u),r); }
  // 0x65c7a4: inc dword ptr [ebx + 8]
  { uint32_t r=(R32((uint32_t)(ebx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
L_0065c7a7:;
  // 0x65c7a7: cmp dword ptr [ebx + 8], 0x13
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c7ab: jb 0x65c793
  if ((fa<fb)) goto L_0065c793;
  // 0x65c7ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c7ae: push dword ptr [ebx + 0x24]
  { uint32_t v=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,v); }
  // 0x65c7b1: lea ecx, [ebx + 0x14]
  ecx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x65c7b4: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x65c7b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65c7b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c7b9: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x65c7bc: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x65c7c2: call 0x65fb4f
  esp-=4; W32(esp,0x65c7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fb4f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c7c7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c7ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c7cc: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65c7cf: jne 0x65ca81
  if ((fr!=0)) goto L_0065ca81;
  // 0x65c7d5: and dword ptr [ebx + 8], eax
  { uint32_t r=R32((uint32_t)(ebx+0x8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x65c7d8: mov dword ptr [ebx], 5
  W32((uint32_t)(ebx),0x5u);
  // 0x65c7de: jmp 0x65c901
  goto L_0065c901;
L_0065c7e3:;
  // 0x65c7e3: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x65c7e6: jmp 0x65c809
  goto L_0065c809;
L_0065c7e8:;
  // 0x65c7e8: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c7ec: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c7f2: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c7f5: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c7f8: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c7fc: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c7ff: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65c801: or dword ptr [ebp - 4], edx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65c804: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c805: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065c809:;
  // 0x65c809: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c80c: jb 0x65c7e8
  if ((fa<fb)) goto L_0065c7e8;
  // 0x65c80e: mov eax, dword ptr [eax*4 + 0x729360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x729360u)));
  // 0x65c815: and eax, dword ptr [ebp - 4]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c818: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x65c81b: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x65c81e: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x65c822: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65c825: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c828: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65c82b: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x65c82e: jae 0x65c849
  if ((fa>=fb)) goto L_0065c849;
  // 0x65c830: shr dword ptr [ebp - 4], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffffcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c833: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65c835: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c838: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65c83b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65c83e: mov dword ptr [ecx + eax*4], edx
  W32((uint32_t)(ecx+eax*4u),edx);
  // 0x65c841: inc dword ptr [ebx + 8]
  { uint32_t r=(R32((uint32_t)(ebx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x65c844: jmp 0x65c901
  goto L_0065c901;
L_0065c849:;
  // 0x65c849: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c84c: jne 0x65c853
  if ((fa!=fb)) goto L_0065c853;
  // 0x65c84e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x65c850: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65c851: jmp 0x65c856
  goto L_0065c856;
L_0065c853:;
  // 0x65c853: lea eax, [edx - 0xe]
  eax=(uint32_t)((uint32_t)(edx+0xfffffff2u));
L_0065c856:;
  // 0x65c856: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c858: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c85b: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x65c85e: lea ecx, [ecx*8 + 3]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0x3u));
  // 0x65c865: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x65c868: jmp 0x65c88b
  goto L_0065c88b;
L_0065c86a:;
  // 0x65c86a: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c86e: je 0x65ca92
  if ((fa==fb)) goto L_0065ca92;
  // 0x65c874: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c877: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c87a: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c87e: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c881: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65c883: or dword ptr [ebp - 4], edx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65c886: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c887: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065c88b:;
  // 0x65c88b: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65c88e: lea edx, [eax + ecx]
  edx=(uint32_t)((uint32_t)(eax+ecx));
  // 0x65c891: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c894: jb 0x65c86a
  if ((fa<fb)) goto L_0065c86a;
  // 0x65c896: shr dword ptr [ebp - 4], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffffcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c899: mov ecx, dword ptr [eax*4 + 0x729360]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x729360u)));
  // 0x65c8a0: and ecx, dword ptr [ebp - 4]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c8a3: add dword ptr [ebp - 0x14], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65c8a6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c8a8: shr dword ptr [ebp - 4], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffffcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x65c8ab: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65c8ae: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c8b0: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c8b3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65c8b6: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65c8b9: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65c8bb: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65c8be: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65c8c1: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c8c4: lea eax, [edx + eax + 0x102]
  eax=(uint32_t)((uint32_t)(edx+eax+0x102u));
  // 0x65c8cb: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65c8ce: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65c8d0: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c8d2: ja 0x65caaa
  if ((fa>fb)) goto L_0065caaa;
  // 0x65c8d8: cmp dword ptr [ebp - 0x2c], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c8dc: jne 0x65c8f0
  if ((fa!=fb)) goto L_0065c8f0;
  // 0x65c8de: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c8e1: jb 0x65caaa
  if ((fa<fb)) goto L_0065caaa;
  // 0x65c8e7: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65c8ea: mov eax, dword ptr [eax + ecx*4 - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xfffffffcu)));
  // 0x65c8ee: jmp 0x65c8f2
  goto L_0065c8f2;
L_0065c8f0:;
  // 0x65c8f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065c8f2:;
  // 0x65c8f2: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65c8f5: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x65c8f8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c8f9: dec dword ptr [ebp - 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65c8fc: jne 0x65c8f2
  if (!zf) goto L_0065c8f2;
  // 0x65c8fe: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
L_0065c901:;
  // 0x65c901: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65c904: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c906: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65c909: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c90c: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c90f: lea eax, [ecx + eax + 0x102]
  eax=(uint32_t)((uint32_t)(ecx+eax+0x102u));
  // 0x65c916: cmp dword ptr [ebx + 8], eax
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c919: jb 0x65c7e3
  if ((fa<fb)) goto L_0065c7e3;
  // 0x65c91f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65c922: and dword ptr [ebx + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebx+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x14u),r); }
  // 0x65c926: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c927: push dword ptr [ebx + 0x24]
  { uint32_t v=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,v); }
  // 0x65c92a: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x65c92d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65c92e: lea ecx, [ebp - 0x34]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x65c931: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65c932: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x65c935: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65c936: lea ecx, [ebp - 0x18]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x65c939: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65c93a: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x65c93d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65c93f: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65c942: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c945: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65c946: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c949: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65c94a: add eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c94f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c950: mov dword ptr [ebp - 0x18], 9
  W32((uint32_t)(ebp+0xffffffe8u),0x9u);
  // 0x65c957: mov dword ptr [ebp - 0x14], 6
  W32((uint32_t)(ebp+0xffffffecu),0x6u);
  // 0x65c95e: call 0x65fbce
  esp-=4; W32(esp,0x65c963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fbce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c963: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x65c966: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65c969: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65c96c: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65c96fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c96f: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c972: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c976: jne 0x65caf2
  if ((fa!=fb)) goto L_0065caf2;
  // 0x65c97c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c97d: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x65c980: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x65c983: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x65c986: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x65c989: call 0x65f221
  esp-=4; W32(esp,0x65c98eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f221(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c98e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c991: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c993: je 0x65cb06
  if ((fr==0)) goto L_0065cb06;
  // 0x65c999: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x65c99c: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
L_0065c9a2:;
  // 0x65c9a2: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c9a5: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65c9a8: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x65c9ab: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c9ae: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x65c9b1: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65c9b4: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x65c9b7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65c9b9: sub eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c9bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c9bc: add dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65c9bf: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65c9c2: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65c9c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c9c5: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x65c9c8: call 0x65f255
  esp-=4; W32(esp,0x65c9cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c9cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c9d0: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c9d3: jne 0x65cb52
  if ((fa!=fb)) goto L_0065cb52;
  // 0x65c9d9: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65c9dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c9de: push dword ptr [ebx + 4]
  { uint32_t v=R32((uint32_t)(ebx+0x4u)); esp-=4; W32(esp,v); }
  // 0x65c9e1: call 0x65f7b9
  esp-=4; W32(esp,0x65c9e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f7b9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c9e6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65c9e9: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c9eb: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65c9ee: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x65c9f1: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65c9f4: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x65c9f7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c9f8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c9f9: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x65c9fc: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65c9ff: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x65ca02: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ca04: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x65ca07: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65ca0a: jae 0x65ca11
  if ((fa>=fb)) goto L_0065ca11;
  // 0x65ca0c: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ca0e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ca0f: jmp 0x65ca17
  goto L_0065ca17;
L_0065ca11:;
  // 0x65ca11: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x65ca14: sub eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065ca17:;
  // 0x65ca17: cmp dword ptr [ebx + 0x18], 0
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ca1b: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65ca1e: jne 0x65cb0d
  if ((fa!=fb)) goto L_0065cb0d;
  // 0x65ca24: and dword ptr [ebx], 0
  { uint32_t r=R32((uint32_t)(ebx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_0065ca27:;
  // 0x65ca27: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65ca29: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ca2c: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65ca2f: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65ca32: jbe 0x65c46b
  if ((fa<=fb)) goto L_0065c46b;
  // 0x65ca38: jmp 0x65c439
  goto L_0065c439;
L_0065ca3d:;
  // 0x65ca3d: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x65ca43: mov dword ptr [esi + 0x18], 0x6a1f6c
  W32((uint32_t)(esi+0x18u),0x6a1f6cu);
L_0065ca4a:;
  // 0x65ca4a: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65ca4c: jmp 0x65c43b
  goto L_0065c43b;
L_0065ca51:;
  // 0x65ca51: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ca54: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65ca57: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x65ca5a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ca5d: mov dword ptr [ebx + 0x1c], ecx
  W32((uint32_t)(ebx+0x1cu),ecx);
  // 0x65ca60: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65ca63: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x65ca66: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65ca68: sub ecx, dword ptr [esi]
  { uint32_t a=ecx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ca6a: add dword ptr [esi + 8], ecx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65ca6d: jmp 0x65c457
  goto L_0065c457;
L_0065ca72:;
  // 0x65ca72: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x65ca78: mov dword ptr [esi + 0x18], 0x6a1f48
  W32((uint32_t)(esi+0x18u),0x6a1f48u);
  // 0x65ca7f: jmp 0x65ca4a
  goto L_0065ca4a;
L_0065ca81:;
  // 0x65ca81: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x65ca84: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65ca87: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65ca8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65ca8a: cmp dword ptr [ebp - 0x10], -3
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ca8e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65ca8f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65ca90: jmp 0x65caf6
  goto L_0065caf6;
L_0065ca92:;
  // 0x65ca92: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ca95: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65ca98: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x65ca9b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ca9e: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x65caa1: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x65caa5: jmp 0x65c44d
  goto L_0065c44d;
L_0065caaa:;
  // 0x65caaa: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x65caad: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65cab0: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65cab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65cab3: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65cab6: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x65cabc: mov dword ptr [esi + 0x18], 0x6a1f2c
  W32((uint32_t)(esi+0x18u),0x6a1f2cu);
  // 0x65cac3: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x65cac6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65cac9: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x65cacc: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65cacf: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x65cad2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65cad4: sub eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65cad6: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65cad8: add dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65cadb: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65cade: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65cadf: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65cae1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65cae2: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x65cae5: call 0x65fd00
  esp-=4; W32(esp,0x65caeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65caea: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65caed: jmp 0x65c466
  goto L_0065c466;
L_0065caf2:;
  // 0x65caf2: cmp dword ptr [ebp - 0x10], -3
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0065caf6:;
  // 0x65caf6: jne 0x65cafe
  if (!zf) goto L_0065cafe;
  // 0x65caf8: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
L_0065cafe:;
  // 0x65cafe: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x65cb01: jmp 0x65c43b
  goto L_0065c43b;
L_0065cb06:;
  // 0x65cb06: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x65cb08: jmp 0x65c43b
  goto L_0065c43b;
L_0065cb0d:;
  // 0x65cb0d: mov dword ptr [ebx], 7
  W32((uint32_t)(ebx),0x7u);
L_0065cb13:;
  // 0x65cb13: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65cb16: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65cb19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65cb1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65cb1b: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x65cb1e: call 0x65fd00
  esp-=4; W32(esp,0x65cb23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65cb23: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x65cb26: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65cb29: cmp dword ptr [ebx + 0x30], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x30u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65cb2c: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65cb2f: je 0x65cb58
  if ((fa==fb)) goto L_0065cb58;
  // 0x65cb31: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65cb34: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x65cb37: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65cb3a: mov dword ptr [ebx + 0x1c], ecx
  W32((uint32_t)(ebx+0x1cu),ecx);
  // 0x65cb3d: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65cb40: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x65cb43: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65cb45: sub ecx, dword ptr [esi]
  { uint32_t a=ecx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65cb47: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65cb49: add dword ptr [esi + 8], ecx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65cb4c: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65cb4f: mov dword ptr [ebx + 0x34], ecx
  W32((uint32_t)(ebx+0x34u),ecx);
L_0065cb52:;
  // 0x65cb52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65cb53: jmp 0x65c45c
  goto L_0065c45c;
L_0065cb58:;
  // 0x65cb58: mov dword ptr [ebx], 8
  W32((uint32_t)(ebx),0x8u);
L_0065cb5e:;
  // 0x65cb5e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65cb60: jmp 0x65c43b
  goto L_0065c43b;
}

void F_0065cb8d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65cb8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65cb8e: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65cb92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65cb93: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65cb97: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65cb99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65cb9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65cb9b: call 0x65c2fa
  esp-=4; W32(esp,0x65cba0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065c2fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65cba0: push dword ptr [edi + 0x28]
  { uint32_t v=R32((uint32_t)(edi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65cba3: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65cba6: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65cba9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65cba9: push dword ptr [edi + 0x24]
  { uint32_t v=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,v); }
  // 0x65cbac: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65cbaf: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65cbb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65cbb2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65cbb3: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65cbb6: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65cbb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65cbb9: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65cbbc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65cbbd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65cbbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65cbc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065cbc1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65cbc1: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65cbc5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x65cbc9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65cbca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65cbcb: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x65cbcf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65cbd0: mov edi, dword ptr [eax + 0x28]
  edi=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x65cbd3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65cbd5: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x65cbd7: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65cbda: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x65cbdc: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65cbde: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65cbe1: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x65cbe3: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x65cbe6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65cbe7: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65cbe9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65cbea: mov dword ptr [eax + 0x34], ecx
  W32((uint32_t)(eax+0x34u),ecx);
  // 0x65cbed: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x65cbf0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65cbf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065cbff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65cbff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65cc00: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65cc02: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65cc05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65cc06: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65cc07: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65cc0a: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x65cc0c: and esi, 0xffff
  { uint32_t r=esi&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65cc12: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65cc15: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65cc17: jne 0x65cc21
  if ((fr!=0)) goto L_0065cc21;
  // 0x65cc19: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65cc1b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65cc1c: jmp 0x65cd14
  goto L_0065cd14;
L_0065cc21:;
  // 0x65cc21: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65cc25: jbe 0x65cd0d
  if ((fa<=fb)) goto L_0065cd0d;
  // 0x65cc2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0065cc2c:;
  // 0x65cc2c: mov edx, 0x15b0
  edx=(uint32_t)(0x15b0u);
  // 0x65cc31: cmp dword ptr [ebp + 0x10], edx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65cc34: jae 0x65cc39
  if ((fa>=fb)) goto L_0065cc39;
  // 0x65cc36: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_0065cc39:;
  // 0x65cc39: sub dword ptr [ebp + 0x10], edx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x65cc3c: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65cc3f: jl 0x65ccdc
  if (((int32_t)fa<(int32_t)fb)) goto L_0065ccdc;
  // 0x65cc45: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x65cc47: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65cc4a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65cc4c: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65cc4e: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65cc51: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0065cc53:;
  // 0x65cc53: movzx ebx, byte ptr [ecx]
  ebx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65cc56: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc58: movzx ebx, byte ptr [ecx + 1]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x1u)));
  // 0x65cc5c: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc5e: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc60: movzx ebx, byte ptr [ecx + 2]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x2u)));
  // 0x65cc64: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc66: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc68: movzx ebx, byte ptr [ecx + 3]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x3u)));
  // 0x65cc6c: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc6e: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc70: movzx ebx, byte ptr [ecx + 4]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x4u)));
  // 0x65cc74: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc76: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc78: movzx ebx, byte ptr [ecx + 5]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x5u)));
  // 0x65cc7c: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc7e: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc80: movzx ebx, byte ptr [ecx + 6]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x6u)));
  // 0x65cc84: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc86: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc88: movzx ebx, byte ptr [ecx + 7]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x7u)));
  // 0x65cc8c: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc8e: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc90: movzx ebx, byte ptr [ecx + 8]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x8u)));
  // 0x65cc94: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc96: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cc98: movzx ebx, byte ptr [ecx + 9]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0x9u)));
  // 0x65cc9c: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cc9e: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cca0: movzx ebx, byte ptr [ecx + 0xa]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0xau)));
  // 0x65cca4: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cca6: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cca8: movzx ebx, byte ptr [ecx + 0xb]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0xbu)));
  // 0x65ccac: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ccae: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ccb0: movzx ebx, byte ptr [ecx + 0xc]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0xcu)));
  // 0x65ccb4: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ccb6: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ccb8: movzx ebx, byte ptr [ecx + 0xd]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0xdu)));
  // 0x65ccbc: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ccbe: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ccc0: movzx ebx, byte ptr [ecx + 0xe]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0xeu)));
  // 0x65ccc4: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ccc6: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ccc8: movzx ebx, byte ptr [ecx + 0xf]
  ebx=(uint32_t)(R8((uint32_t)(ecx+0xfu)));
  // 0x65cccc: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ccce: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ccd0: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ccd2: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ccd5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ccd6: jne 0x65cc53
  if (!zf) goto L_0065cc53;
L_0065ccdc:;
  // 0x65ccdc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65ccde: je 0x65cceb
  if ((fr==0)) goto L_0065cceb;
L_0065cce0:;
  // 0x65cce0: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65cce3: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65cce5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65cce6: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65cce8: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65cce9: jne 0x65cce0
  if (!zf) goto L_0065cce0;
L_0065cceb:;
  // 0x65cceb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x65cced: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65ccef: mov ebx, 0xfff1
  ebx=(uint32_t)(0xfff1u);
  // 0x65ccf4: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x65ccf6: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65ccf6u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x65ccf8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65ccfa: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x65ccfc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65ccfe: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65ccfeu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x65cd00: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65cd04: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x65cd06: ja 0x65cc2c
  if ((fa>fb)) goto L_0065cc2c;
  // 0x65cd0c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065cd0d:;
  // 0x65cd0d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65cd0f: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65cd12: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065cd14:;
  // 0x65cd14: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65cd15: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65cd16: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65cd17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065cd2f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65cd2f: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x65cd33: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x65cd37: call 0x663daf
  esp-=4; W32(esp,0x65cd3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65cd3c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65cd3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65cd3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065cd3f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65cd3f: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65cd43: call 0x662832
  esp-=4; W32(esp,0x65cd48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65cd48: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65cd49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065d320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65d320: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65d321: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65d323: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65d326: movaps xmm0, xmmword ptr [eax]
  { uint32_t a_=(uint32_t)(eax); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d326u, "unaligned movaps"); } memcpy(c->xmm[0], mb+a_, 16); }
  // 0x65d329: lea esi, [esi]
  esi=(uint32_t)((uint32_t)(esi));
  // 0x65d32c: movaps xmm1, xmm0
  { memcpy(c->xmm[1], c->xmm[0], 16); }
  // 0x65d32f: movaps xmm6, xmm0
  { memcpy(c->xmm[6], c->xmm[0], 16); }
  // 0x65d332: andps xmm0, xmmword ptr [0x727ea0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d332u, "andps");
  // 0x65d339: andps xmm1, xmmword ptr [0x727e90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d339u, "andps");
  // 0x65d340: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65d343: movaps xmm7, xmm0
  { memcpy(c->xmm[7], c->xmm[0], 16); }
  // 0x65d346: mulps xmm0, xmmword ptr [0x727e80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d346u, "mulps");
  // 0x65d34d: movaps xmm4, xmmword ptr [0x727e70]
  { uint32_t a_=(uint32_t)(0x727e70u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d34du, "unaligned movaps"); } memcpy(c->xmm[4], mb+a_, 16); }
  // 0x65d354: movaps xmm5, xmmword ptr [0x727e60]
  { uint32_t a_=(uint32_t)(0x727e60u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d354u, "unaligned movaps"); } memcpy(c->xmm[5], mb+a_, 16); }
  // 0x65d35b: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x65d35d: add edx, -0x40
  { uint32_t a=edx, b=0xffffffc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65d360: and edx, 0xfffffff0
  { uint32_t r=edx&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65d363: movaps xmm6, xmmword ptr [0x727e50]
  { uint32_t a_=(uint32_t)(0x727e50u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d363u, "unaligned movaps"); } memcpy(c->xmm[6], mb+a_, 16); }
  // 0x65d36a: movaps xmm7, xmmword ptr [0x727e40]
  { uint32_t a_=(uint32_t)(0x727e40u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d36au, "unaligned movaps"); } memcpy(c->xmm[7], mb+a_, 16); }
  // 0x65d371: addps xmm0, xmmword ptr [0x727e30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d371u, "addps");
  // 0x65d378: movaps xmm3, xmm0
  { memcpy(c->xmm[3], c->xmm[0], 16); }
  // 0x65d37b: subps xmm0, xmmword ptr [0x727e30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d37bu, "subps");
  // 0x65d382: mulps xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d382u, "mulps");
  // 0x65d385: mulps xmm5, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d385u, "mulps");
  // 0x65d388: mulps xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d388u, "mulps");
  // 0x65d38b: mulps xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d38bu, "mulps");
  // 0x65d38e: subps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d38eu, "subps");
  // 0x65d391: subps xmm2, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d391u, "subps");
  // 0x65d394: movaps xmm5, xmmword ptr [0x727e20]
  { uint32_t a_=(uint32_t)(0x727e20u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d394u, "unaligned movaps"); } memcpy(c->xmm[5], mb+a_, 16); }
  // 0x65d39b: subps xmm2, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d39bu, "subps");
  // 0x65d39e: movaps xmm6, xmmword ptr [0x727e10]
  { uint32_t a_=(uint32_t)(0x727e10u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d39eu, "unaligned movaps"); } memcpy(c->xmm[6], mb+a_, 16); }
  // 0x65d3a5: subps xmm2, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3a5u, "subps");
  // 0x65d3a8: movaps xmm4, xmm2
  { memcpy(c->xmm[4], c->xmm[2], 16); }
  // 0x65d3ab: mulps xmm4, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3abu, "mulps");
  // 0x65d3ae: andps xmm3, xmmword ptr [0x727e00]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3aeu, "andps");
  // 0x65d3b5: movaps xmm0, xmm3
  { memcpy(c->xmm[0], c->xmm[3], 16); }
  // 0x65d3b8: movaps xmm7, xmm3
  { memcpy(c->xmm[7], c->xmm[3], 16); }
  // 0x65d3bb: andps xmm0, xmmword ptr [0x727df0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3bbu, "andps");
  // 0x65d3c2: movaps xmmword ptr [edx], xmm0
  { uint32_t a_=(uint32_t)(edx); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3c2u, "unaligned movaps"); } memcpy(mb+a_, c->xmm[0], 16); }
  // 0x65d3c5: movaps xmmword ptr [edx + 0x10], xmm3
  { uint32_t a_=(uint32_t)(edx+0x10u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3c5u, "unaligned movaps"); } memcpy(mb+a_, c->xmm[3], 16); }
  // 0x65d3c9: movaps xmmword ptr [edx + 0x20], xmm7
  { uint32_t a_=(uint32_t)(edx+0x20u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d3c9u, "unaligned movaps"); } memcpy(mb+a_, c->xmm[7], 16); }
  // 0x65d3cd: mov eax, dword ptr [edx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x65d3d0: sub eax, dword ptr [edx]
  { uint32_t a=eax, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d3d2: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d3d8: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d3db: mov dword ptr [edx + 0x10], eax
  W32((uint32_t)(edx+0x10u),eax);
  // 0x65d3de: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x65d3e1: sub eax, dword ptr [edx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d3e4: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d3ea: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d3ed: mov dword ptr [edx + 0x14], eax
  W32((uint32_t)(edx+0x14u),eax);
  // 0x65d3f0: mov eax, dword ptr [edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x65d3f3: sub eax, dword ptr [edx + 8]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d3f6: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d3fc: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d3ff: mov dword ptr [edx + 0x18], eax
  W32((uint32_t)(edx+0x18u),eax);
  // 0x65d402: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x65d405: sub eax, dword ptr [edx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d408: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d40e: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d411: mov dword ptr [edx + 0x1c], eax
  W32((uint32_t)(edx+0x1cu),eax);
  // 0x65d414: mov eax, dword ptr [edx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edx+0x20u)));
  // 0x65d417: add eax, dword ptr [edx]
  { uint32_t a=eax, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d419: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d41f: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d422: mov dword ptr [edx + 0x20], eax
  W32((uint32_t)(edx+0x20u),eax);
  // 0x65d425: mov eax, dword ptr [edx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x65d428: add eax, dword ptr [edx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d42b: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d431: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d434: mov dword ptr [edx + 0x24], eax
  W32((uint32_t)(edx+0x24u),eax);
  // 0x65d437: mov eax, dword ptr [edx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x65d43a: add eax, dword ptr [edx + 8]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d43d: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d443: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d446: mov dword ptr [edx + 0x28], eax
  W32((uint32_t)(edx+0x28u),eax);
  // 0x65d449: mov eax, dword ptr [edx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x2cu)));
  // 0x65d44c: add eax, dword ptr [edx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65d44f: and eax, dword ptr [0x727de0]
  { uint32_t r=eax&R32((uint32_t)(0x727de0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65d455: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d458: mov dword ptr [edx + 0x2c], eax
  W32((uint32_t)(edx+0x2cu),eax);
  // 0x65d45b: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65d45d: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d460: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x65d462: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x65d465: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d468: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x65d46b: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x65d46e: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d471: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x65d474: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x65d477: shl eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65d47a: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x65d47d: movaps xmm3, xmmword ptr [edx + 0x10]
  { uint32_t a_=(uint32_t)(edx+0x10u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d47du, "unaligned movaps"); } memcpy(c->xmm[3], mb+a_, 16); }
  // 0x65d481: movaps xmm7, xmmword ptr [edx + 0x20]
  { uint32_t a_=(uint32_t)(edx+0x20u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d481u, "unaligned movaps"); } memcpy(c->xmm[7], mb+a_, 16); }
  // 0x65d485: movaps xmm0, xmmword ptr [edx]
  { uint32_t a_=(uint32_t)(edx); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d485u, "unaligned movaps"); } memcpy(c->xmm[0], mb+a_, 16); }
  // 0x65d488: xorps xmm3, xmm1
  { for (unsigned i_=0; i_<16; i_++) c->xmm[3][i_]^=(c->xmm[1])[i_]; }
  // 0x65d48b: xorps xmm1, xmm1
  { for (unsigned i_=0; i_<16; i_++) c->xmm[1][i_]^=(c->xmm[1])[i_]; }
  // 0x65d48e: cmpneqps xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d48eu, "cmpneqps");
  // 0x65d492: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d492u, "mulps");
  // 0x65d495: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d495u, "mulps");
  // 0x65d498: addps xmm5, xmmword ptr [0x727dd0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d498u, "addps");
  // 0x65d49f: addps xmm6, xmmword ptr [0x727dc0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d49fu, "addps");
  // 0x65d4a6: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4a6u, "mulps");
  // 0x65d4a9: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4a9u, "mulps");
  // 0x65d4ac: addps xmm5, xmmword ptr [0x727db0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4acu, "addps");
  // 0x65d4b3: addps xmm6, xmmword ptr [0x727da0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4b3u, "addps");
  // 0x65d4ba: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4bau, "mulps");
  // 0x65d4bd: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4bdu, "mulps");
  // 0x65d4c0: addps xmm5, xmmword ptr [0x727d90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4c0u, "addps");
  // 0x65d4c7: addps xmm6, xmmword ptr [0x727d80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4c7u, "addps");
  // 0x65d4ce: mulps xmm5, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4ceu, "mulps");
  // 0x65d4d1: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4d1u, "mulps");
  // 0x65d4d4: addps xmm6, xmmword ptr [0x727d70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4d4u, "addps");
  // 0x65d4db: movaps xmm1, xmm0
  { memcpy(c->xmm[1], c->xmm[0], 16); }
  // 0x65d4de: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65d4e1: andnps xmm1, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4e1u, "andnps");
  // 0x65d4e4: andps xmm2, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4e4u, "andps");
  // 0x65d4e7: orps xmm1, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4e7u, "orps");
  // 0x65d4ea: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65d4ed: andps xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4edu, "andps");
  // 0x65d4f0: andnps xmm2, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4f0u, "andnps");
  // 0x65d4f3: orps xmm0, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d4f3u, "orps");
  // 0x65d4f6: xorps xmm0, xmm7
  { for (unsigned i_=0; i_<16; i_++) c->xmm[0][i_]^=(c->xmm[7])[i_]; }
  // 0x65d4f9: xorps xmm1, xmm3
  { for (unsigned i_=0; i_<16; i_++) c->xmm[1][i_]^=(c->xmm[3])[i_]; }
  // 0x65d4fc: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65d4ff: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65d502: movaps xmmword ptr [eax], xmm1
  { uint32_t a_=(uint32_t)(eax); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d502u, "unaligned movaps"); } memcpy(mb+a_, c->xmm[1], 16); }
  // 0x65d505: movaps xmmword ptr [edx], xmm0
  { uint32_t a_=(uint32_t)(edx); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65d505u, "unaligned movaps"); } memcpy(mb+a_, c->xmm[0], 16); }
  // 0x65d508: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x65d50a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65d50b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065da00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65da00: movaps xmm1, xmm0
  { memcpy(c->xmm[1], c->xmm[0], 16); }
  // 0x65da03: pand xmm0, xmmword ptr [0x727f80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da03u, "pand");
  // 0x65da0b: pand xmm1, xmmword ptr [0x727f70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da0bu, "pand");
  // 0x65da13: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65da16: mulps xmm0, xmmword ptr [0x727f60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da16u, "mulps");
  // 0x65da1d: movaps xmm4, xmmword ptr [0x727f50]
  { uint32_t a_=(uint32_t)(0x727f50u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da1du, "unaligned movaps"); } memcpy(c->xmm[4], mb+a_, 16); }
  // 0x65da24: addps xmm0, xmmword ptr [0x727f40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da24u, "addps");
  // 0x65da2b: movaps xmm3, xmm0
  { memcpy(c->xmm[3], c->xmm[0], 16); }
  // 0x65da2e: subps xmm0, xmmword ptr [0x727f40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da2eu, "subps");
  // 0x65da35: mulps xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da35u, "mulps");
  // 0x65da38: subps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da38u, "subps");
  // 0x65da3b: shufps xmm4, xmm4, 0x39
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da3bu, "shufps");
  // 0x65da3f: subps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da3fu, "subps");
  // 0x65da42: shufps xmm4, xmm4, 0x39
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da42u, "shufps");
  // 0x65da46: subps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da46u, "subps");
  // 0x65da49: shufps xmm4, xmm4, 0x39
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da49u, "shufps");
  // 0x65da4d: subps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da4du, "subps");
  // 0x65da50: movaps xmm4, xmm2
  { memcpy(c->xmm[4], c->xmm[2], 16); }
  // 0x65da53: mulps xmm4, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da53u, "mulps");
  // 0x65da56: andps xmm3, xmmword ptr [0x727f30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da56u, "andps");
  // 0x65da5d: movaps xmm0, xmm3
  { memcpy(c->xmm[0], c->xmm[3], 16); }
  // 0x65da60: movaps xmm7, xmm3
  { memcpy(c->xmm[7], c->xmm[3], 16); }
  // 0x65da63: andps xmm0, xmmword ptr [0x727f20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da63u, "andps");
  // 0x65da6a: psubd xmm3, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da6au, "psubd");
  // 0x65da6e: paddd xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da6eu, "paddd");
  // 0x65da72: pand xmm3, xmmword ptr [0x727f10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da72u, "pand");
  // 0x65da7a: pand xmm7, xmmword ptr [0x727f10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da7au, "pand");
  // 0x65da82: pslld xmm3, 0x1e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da82u, "pslld");
  // 0x65da87: pslld xmm7, 0x1e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da87u, "pslld");
  // 0x65da8c: pxor xmm3, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da8cu, "pxor");
  // 0x65da90: pslld xmm0, 0x1e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da90u, "pslld");
  // 0x65da95: pxor xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da95u, "pxor");
  // 0x65da99: cmpneqps xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da99u, "cmpneqps");
  // 0x65da9d: movaps xmm5, xmmword ptr [0x727f00]
  { uint32_t a_=(uint32_t)(0x727f00u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65da9du, "unaligned movaps"); } memcpy(c->xmm[5], mb+a_, 16); }
  // 0x65daa4: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65daa4u, "mulps");
  // 0x65daa7: addps xmm5, xmmword ptr [0x727ef0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65daa7u, "addps");
  // 0x65daae: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65daaeu, "mulps");
  // 0x65dab1: addps xmm5, xmmword ptr [0x727ee0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dab1u, "addps");
  // 0x65dab8: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dab8u, "mulps");
  // 0x65dabb: addps xmm5, xmmword ptr [0x727ed0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dabbu, "addps");
  // 0x65dac2: unpcklps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dac2u, "unpcklps");
  // 0x65dac5: mulps xmm5, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dac5u, "mulps");
  // 0x65dac8: addps xmm5, xmmword ptr [0x727ec0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dac8u, "addps");
  // 0x65dacf: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65dad2: andps xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dad2u, "andps");
  // 0x65dad5: andnps xmm2, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dad5u, "andnps");
  // 0x65dad8: shufps xmm2, xmm2, 0xb1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dad8u, "shufps");
  // 0x65dadc: orps xmm0, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dadcu, "orps");
  // 0x65dadf: unpcklps xmm7, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dadfu, "unpcklps");
  // 0x65dae2: xorps xmm0, xmm7
  { for (unsigned i_=0; i_<16; i_++) c->xmm[0][i_]^=(c->xmm[7])[i_]; }
  // 0x65dae5: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065daf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65daf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65daf1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65daf3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65daf6: movaps xmm0, xmmword ptr [eax]
  { uint32_t a_=(uint32_t)(eax); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65daf6u, "unaligned movaps"); } memcpy(c->xmm[0], mb+a_, 16); }
  // 0x65daf9: lea esi, [esi]
  esi=(uint32_t)((uint32_t)(esi));
  // 0x65dafc: movaps xmm1, xmm0
  { memcpy(c->xmm[1], c->xmm[0], 16); }
  // 0x65daff: movaps xmm6, xmm0
  { memcpy(c->xmm[6], c->xmm[0], 16); }
  // 0x65db02: pand xmm0, xmmword ptr [0x7280c0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db02u, "pand");
  // 0x65db0a: pand xmm1, xmmword ptr [0x7280b0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db0au, "pand");
  // 0x65db12: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65db15: movaps xmm7, xmm0
  { memcpy(c->xmm[7], c->xmm[0], 16); }
  // 0x65db18: mulps xmm0, xmmword ptr [0x7280a0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db18u, "mulps");
  // 0x65db1f: movaps xmm4, xmmword ptr [0x728090]
  { uint32_t a_=(uint32_t)(0x728090u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db1fu, "unaligned movaps"); } memcpy(c->xmm[4], mb+a_, 16); }
  // 0x65db26: movaps xmm5, xmmword ptr [0x728080]
  { uint32_t a_=(uint32_t)(0x728080u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db26u, "unaligned movaps"); } memcpy(c->xmm[5], mb+a_, 16); }
  // 0x65db2d: movaps xmm6, xmmword ptr [0x728070]
  { uint32_t a_=(uint32_t)(0x728070u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db2du, "unaligned movaps"); } memcpy(c->xmm[6], mb+a_, 16); }
  // 0x65db34: movaps xmm7, xmmword ptr [0x728060]
  { uint32_t a_=(uint32_t)(0x728060u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db34u, "unaligned movaps"); } memcpy(c->xmm[7], mb+a_, 16); }
  // 0x65db3b: addps xmm0, xmmword ptr [0x728050]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db3bu, "addps");
  // 0x65db42: movaps xmm3, xmm0
  { memcpy(c->xmm[3], c->xmm[0], 16); }
  // 0x65db45: subps xmm0, xmmword ptr [0x728050]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db45u, "subps");
  // 0x65db4c: mulps xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db4cu, "mulps");
  // 0x65db4f: mulps xmm5, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db4fu, "mulps");
  // 0x65db52: mulps xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db52u, "mulps");
  // 0x65db55: mulps xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db55u, "mulps");
  // 0x65db58: subps xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db58u, "subps");
  // 0x65db5b: subps xmm2, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db5bu, "subps");
  // 0x65db5e: movaps xmm5, xmmword ptr [0x728040]
  { uint32_t a_=(uint32_t)(0x728040u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db5eu, "unaligned movaps"); } memcpy(c->xmm[5], mb+a_, 16); }
  // 0x65db65: subps xmm2, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db65u, "subps");
  // 0x65db68: movaps xmm6, xmmword ptr [0x728030]
  { uint32_t a_=(uint32_t)(0x728030u); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db68u, "unaligned movaps"); } memcpy(c->xmm[6], mb+a_, 16); }
  // 0x65db6f: subps xmm2, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db6fu, "subps");
  // 0x65db72: movaps xmm4, xmm2
  { memcpy(c->xmm[4], c->xmm[2], 16); }
  // 0x65db75: mulps xmm4, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db75u, "mulps");
  // 0x65db78: andps xmm3, xmmword ptr [0x728020]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db78u, "andps");
  // 0x65db7f: movaps xmm0, xmm3
  { memcpy(c->xmm[0], c->xmm[3], 16); }
  // 0x65db82: movaps xmm7, xmm3
  { memcpy(c->xmm[7], c->xmm[3], 16); }
  // 0x65db85: andps xmm0, xmmword ptr [0x728010]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db85u, "andps");
  // 0x65db8c: psubd xmm3, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db8cu, "psubd");
  // 0x65db90: paddd xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db90u, "paddd");
  // 0x65db94: pand xmm3, xmmword ptr [0x728000]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db94u, "pand");
  // 0x65db9c: pand xmm7, xmmword ptr [0x728000]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65db9cu, "pand");
  // 0x65dba4: pslld xmm3, 0x1e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dba4u, "pslld");
  // 0x65dba9: pslld xmm7, 0x1e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dba9u, "pslld");
  // 0x65dbae: pxor xmm3, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbaeu, "pxor");
  // 0x65dbb2: pslld xmm0, 0x1e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbb2u, "pslld");
  // 0x65dbb7: pxor xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbb7u, "pxor");
  // 0x65dbbb: cmpneqps xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbbbu, "cmpneqps");
  // 0x65dbbf: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbbfu, "mulps");
  // 0x65dbc2: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbc2u, "mulps");
  // 0x65dbc5: addps xmm5, xmmword ptr [0x727ff0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbc5u, "addps");
  // 0x65dbcc: addps xmm6, xmmword ptr [0x727fe0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbccu, "addps");
  // 0x65dbd3: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbd3u, "mulps");
  // 0x65dbd6: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbd6u, "mulps");
  // 0x65dbd9: addps xmm5, xmmword ptr [0x727fd0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbd9u, "addps");
  // 0x65dbe0: addps xmm6, xmmword ptr [0x727fc0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbe0u, "addps");
  // 0x65dbe7: mulps xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbe7u, "mulps");
  // 0x65dbea: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbeau, "mulps");
  // 0x65dbed: addps xmm5, xmmword ptr [0x727fb0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbedu, "addps");
  // 0x65dbf4: addps xmm6, xmmword ptr [0x727fa0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbf4u, "addps");
  // 0x65dbfb: mulps xmm5, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbfbu, "mulps");
  // 0x65dbfe: mulps xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dbfeu, "mulps");
  // 0x65dc01: addps xmm6, xmmword ptr [0x727f90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc01u, "addps");
  // 0x65dc08: movaps xmm1, xmm0
  { memcpy(c->xmm[1], c->xmm[0], 16); }
  // 0x65dc0b: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65dc0e: andnps xmm1, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc0eu, "andnps");
  // 0x65dc11: andps xmm2, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc11u, "andps");
  // 0x65dc14: orps xmm1, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc14u, "orps");
  // 0x65dc17: movaps xmm2, xmm0
  { memcpy(c->xmm[2], c->xmm[0], 16); }
  // 0x65dc1a: andps xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc1au, "andps");
  // 0x65dc1d: andnps xmm2, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc1du, "andnps");
  // 0x65dc20: orps xmm0, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc20u, "orps");
  // 0x65dc23: xorps xmm0, xmm7
  { for (unsigned i_=0; i_<16; i_++) c->xmm[0][i_]^=(c->xmm[7])[i_]; }
  // 0x65dc26: xorps xmm1, xmm3
  { for (unsigned i_=0; i_<16; i_++) c->xmm[1][i_]^=(c->xmm[3])[i_]; }
  // 0x65dc29: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65dc2c: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65dc2f: movaps xmmword ptr [eax], xmm1
  { uint32_t a_=(uint32_t)(eax); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc2fu, "unaligned movaps"); } memcpy(mb+a_, c->xmm[1], 16); }
  // 0x65dc32: movaps xmmword ptr [edx], xmm0
  { uint32_t a_=(uint32_t)(edx); if (a_ & 15u) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dc32u, "unaligned movaps"); } memcpy(mb+a_, c->xmm[0], 16); }
  // 0x65dc35: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x65dc37: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65dc38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065dd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65dd00: movd mm7, dword ptr [0x728198]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd00u, "movd");
  // 0x65dd07: movd mm6, dword ptr [0x728198]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd07u, "movd");
  // 0x65dd0e: movd mm5, dword ptr [0x72819c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd0eu, "movd");
  // 0x65dd15: pand mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd15u, "pand");
  // 0x65dd18: pand mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd18u, "pand");
  // 0x65dd1b: psrld mm7, 1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd1bu, "psrld");
  // 0x65dd1f: por mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd1fu, "por");
  // 0x65dd22: pand mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd22u, "pand");
  // 0x65dd25: pand mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd25u, "pand");
  // 0x65dd28: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd28u, "movq");
  // 0x65dd2b: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd2bu, "movq");
  // 0x65dd2e: pcmpgtd mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd2eu, "pcmpgtd");
  // 0x65dd31: pfmax mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd31u, "pfmax");
  // 0x65dd35: pslld mm6, 0x1f
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd35u, "pslld");
  // 0x65dd39: pfmin mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd39u, "pfmin");
  // 0x65dd3d: pfrcp mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd3du, "pfrcp");
  // 0x65dd41: movd mm5, dword ptr [0x7281d8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd41u, "movd");
  // 0x65dd48: pfrcpit1 mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd48u, "pfrcpit1");
  // 0x65dd4c: movd mm4, dword ptr [0x7281dc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd4cu, "movd");
  // 0x65dd53: pfrcpit2 mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd53u, "pfrcpit2");
  // 0x65dd57: movd mm3, dword ptr [0x7281d0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd57u, "movd");
  // 0x65dd5e: pfmul mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd5eu, "pfmul");
  // 0x65dd62: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd62u, "movq");
  // 0x65dd65: pfmul mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd65u, "pfmul");
  // 0x65dd69: pfadd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd69u, "pfadd");
  // 0x65dd6d: pfmul mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd6du, "pfmul");
  // 0x65dd71: movd mm2, dword ptr [0x7281cc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd71u, "movd");
  // 0x65dd78: pfmul mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd78u, "pfmul");
  // 0x65dd7c: pfadd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd7cu, "pfadd");
  // 0x65dd80: movd mm5, dword ptr [0x7281d4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd80u, "movd");
  // 0x65dd87: pfadd mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd87u, "pfadd");
  // 0x65dd8b: pfmul mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd8bu, "pfmul");
  // 0x65dd8f: movd mm2, dword ptr [0x7281c8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd8fu, "movd");
  // 0x65dd96: pfmul mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd96u, "pfmul");
  // 0x65dd9a: pfadd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd9au, "pfadd");
  // 0x65dd9e: pfadd mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dd9eu, "pfadd");
  // 0x65dda2: pfmul mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dda2u, "pfmul");
  // 0x65dda6: movq mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dda6u, "movq");
  // 0x65dda9: pfmul mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dda9u, "pfmul");
  // 0x65ddad: pfrcp mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddadu, "pfrcp");
  // 0x65ddb1: pslld mm7, 1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddb1u, "pslld");
  // 0x65ddb5: pfrcpit1 mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddb5u, "pfrcpit1");
  // 0x65ddb9: pfrcpit2 mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddb9u, "pfrcpit2");
  // 0x65ddbd: movq mm5, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddbdu, "movq");
  // 0x65ddc0: pxor mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddc0u, "pxor");
  // 0x65ddc3: pfmul mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddc3u, "pfmul");
  // 0x65ddc7: movd mm3, dword ptr [0x7281f8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddc7u, "movd");
  // 0x65ddce: pxor mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddceu, "pxor");
  // 0x65ddd1: psrad mm6, 0x1f
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddd1u, "psrad");
  // 0x65ddd5: pfadd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddd5u, "pfadd");
  // 0x65ddd9: pandn mm6, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddd9u, "pandn");
  // 0x65dddc: movd mm1, dword ptr [0x728198]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dddcu, "movd");
  // 0x65dde3: pfsub mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dde3u, "pfsub");
  // 0x65dde7: por mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dde7u, "por");
  // 0x65ddea: pand mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddeau, "pand");
  // 0x65dded: pfadd mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddedu, "pfadd");
  // 0x65ddf1: por mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ddf1u, "por");
  // 0x65ddf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065de00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65de00: movd mm6, dword ptr [0x728198]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de00u, "movd");
  // 0x65de07: movd mm7, dword ptr [0x72819c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de07u, "movd");
  // 0x65de0e: movd mm4, dword ptr [0x7281ac]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de0eu, "movd");
  // 0x65de15: pand mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de15u, "pand");
  // 0x65de18: movd mm5, dword ptr [0x7281a8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de18u, "movd");
  // 0x65de1f: pand mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de1fu, "pand");
  // 0x65de22: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de22u, "movq");
  // 0x65de25: pcmpgtd mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de25u, "pcmpgtd");
  // 0x65de28: movq mm5, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de28u, "movq");
  // 0x65de2b: pfmul mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de2bu, "pfmul");
  // 0x65de2f: movd mm2, dword ptr [0x7281e0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de2fu, "movd");
  // 0x65de36: pfsubr mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de36u, "pfsubr");
  // 0x65de3a: pfrsqrt mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de3au, "pfrsqrt");
  // 0x65de3e: movq mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de3eu, "movq");
  // 0x65de41: pfmul mm7, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de41u, "pfmul");
  // 0x65de45: pcmpgtd mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de45u, "pcmpgtd");
  // 0x65de48: pfrsqit1 mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de48u, "pfrsqit1");
  // 0x65de4c: movd mm4, dword ptr [0x7281f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de4cu, "movd");
  // 0x65de53: pfrcpit2 mm7, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de53u, "pfrcpit2");
  // 0x65de57: pfmul mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de57u, "pfmul");
  // 0x65de5b: movq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de5bu, "movq");
  // 0x65de5e: pand mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de5eu, "pand");
  // 0x65de61: pandn mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de61u, "pandn");
  // 0x65de64: movd mm7, dword ptr [0x7281e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de64u, "movd");
  // 0x65de6b: por mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de6bu, "por");
  // 0x65de6e: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de6eu, "movq");
  // 0x65de71: pfmul mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de71u, "pfmul");
  // 0x65de75: movd mm5, dword ptr [0x7281e4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de75u, "movd");
  // 0x65de7c: pfmul mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de7cu, "pfmul");
  // 0x65de80: pfadd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de80u, "pfadd");
  // 0x65de84: pfadd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de84u, "pfadd");
  // 0x65de88: movd mm5, dword ptr [0x7281ec]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de88u, "movd");
  // 0x65de8f: pfmul mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de8fu, "pfmul");
  // 0x65de93: pfmul mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de93u, "pfmul");
  // 0x65de97: pfadd mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de97u, "pfadd");
  // 0x65de9b: pfmul mm7, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de9bu, "pfmul");
  // 0x65de9f: pfrcp mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65de9fu, "pfrcp");
  // 0x65dea3: pfrcpit1 mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dea3u, "pfrcpit1");
  // 0x65dea7: movd mm5, dword ptr [0x7281f8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dea7u, "movd");
  // 0x65deae: pfrcpit2 mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65deaeu, "pfrcpit2");
  // 0x65deb2: pfmul mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65deb2u, "pfmul");
  // 0x65deb6: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65deb6u, "movq");
  // 0x65deb9: pandn mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65deb9u, "pandn");
  // 0x65debc: movd mm5, dword ptr [0x7281f4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65debcu, "movd");
  // 0x65dec3: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dec3u, "movq");
  // 0x65dec6: pxor mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dec6u, "pxor");
  // 0x65dec9: pfadd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dec9u, "pfadd");
  // 0x65decd: movd mm0, dword ptr [0x7281b4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65decdu, "movd");
  // 0x65ded4: pfadd mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ded4u, "pfadd");
  // 0x65ded8: pslld mm7, 0x1f
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65ded8u, "pslld");
  // 0x65dedc: pandn mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dedcu, "pandn");
  // 0x65dedf: pxor mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dedfu, "pxor");
  // 0x65dee2: pfadd mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dee2u, "pfadd");
  // 0x65dee6: pand mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dee6u, "pand");
  // 0x65dee9: por mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65dee9u, "por");
  // 0x65deec: pfadd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65deecu, "pfadd");
  // 0x65def0: pandn mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65def0u, "pandn");
  // 0x65def3: por mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65def3u, "por");
  // 0x65def6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065e3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65e3e0: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e3e0u, "movd");
  // 0x65e3e3: movd mm3, dword ptr [0x72819c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e3e3u, "movd");
  // 0x65e3ea: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65e3ec: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65e3ee: pand mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e3eeu, "pand");
  // 0x65e3f1: and ebx, 0x80000000
  { uint32_t r=ebx&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65e3f7: shr edx, 0x1f
  { uint32_t n=0x1fu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65e3fa: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e3fc: movd mm2, dword ptr [0x728250]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e3fcu, "movd");
  // 0x65e403: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e403u, "movq");
  // 0x65e406: pfmul mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e406u, "pfmul");
  // 0x65e40a: movq mm3, qword ptr [0x728160]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e40au, "movq");
  // 0x65e411: pf2id mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e411u, "pf2id");
  // 0x65e415: movq mm7, qword ptr [0x728168]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e415u, "movq");
  // 0x65e41c: movd ecx, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e41cu, "movd");
  // 0x65e41f: pi2fd mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e41fu, "pi2fd");
  // 0x65e423: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65e425: movq mm6, qword ptr [0x728178]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e425u, "movq");
  // 0x65e42c: punpckldq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e42cu, "punpckldq");
  // 0x65e42f: movq mm5, qword ptr [0x728118]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e42fu, "movq");
  // 0x65e436: pfmul mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e436u, "pfmul");
  // 0x65e43a: movq mm3, qword ptr [0x728170]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e43au, "movq");
  // 0x65e441: pfadd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e441u, "pfadd");
  // 0x65e445: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65e448: punpckhdq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e448u, "punpckhdq");
  // 0x65e44b: xor edx, esi
  { uint32_t r=edx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65e44d: pfadd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e44du, "pfadd");
  // 0x65e451: test ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65e457: punpckldq mm1, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e457u, "punpckldq");
  // 0x65e45a: je 0x65e460
  if ((fr==0)) goto L_0065e460;
  // 0x65e45c: pfsubr mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e45cu, "pfsubr");
L_0065e460:;
  // 0x65e460: movq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e460u, "movq");
  // 0x65e463: shl edx, 0x1f
  { uint32_t n=0x1fu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65e466: punpckldq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e466u, "punpckldq");
  // 0x65e469: pfmul mm1, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e469u, "pfmul");
  // 0x65e46d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65e46f: movq mm4, qword ptr [0x728180]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e46fu, "movq");
  // 0x65e476: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65e478: pfmul mm7, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e478u, "pfmul");
  // 0x65e47c: xor ecx, esi
  { uint32_t r=ecx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65e47e: pfmul mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e47eu, "pfmul");
  // 0x65e482: shl esi, 0x1f
  { uint32_t n=0x1fu, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65e485: pfadd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e485u, "pfadd");
  // 0x65e489: xor ebx, esi
  { uint32_t r=ebx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65e48b: pfmul mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e48bu, "pfmul");
  // 0x65e48f: pfmul mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e48fu, "pfmul");
  // 0x65e493: movq mm6, qword ptr [0x728188]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e493u, "movq");
  // 0x65e49a: pfadd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e49au, "pfadd");
  // 0x65e49e: pfmul mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e49eu, "pfmul");
  // 0x65e4a2: pfmul mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4a2u, "pfmul");
  // 0x65e4a6: movd mm0, edx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4a6u, "movd");
  // 0x65e4a9: pfadd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4a9u, "pfadd");
  // 0x65e4ad: punpckldq mm6, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4adu, "punpckldq");
  // 0x65e4b0: psrlq mm5, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4b0u, "psrlq");
  // 0x65e4b4: pfmul mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4b4u, "pfmul");
  // 0x65e4b8: punpckldq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4b8u, "punpckldq");
  // 0x65e4bb: movd mm1, ebx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4bbu, "movd");
  // 0x65e4be: pfadd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4beu, "pfadd");
  // 0x65e4c2: test ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65e4c8: pfmul mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4c8u, "pfmul");
  // 0x65e4cc: je 0x65e4d4
  if ((fr==0)) goto L_0065e4d4;
  // 0x65e4ce: punpckldq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4ceu, "punpckldq");
  // 0x65e4d1: punpckhdq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4d1u, "punpckhdq");
L_0065e4d4:;
  // 0x65e4d4: pxor mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4d4u, "pxor");
  // 0x65e4d7: pxor mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4d7u, "pxor");
  // 0x65e4da: nop 
  // 0x65e4db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065e4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65e4e0: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4e0u, "movd");
  // 0x65e4e3: movd mm3, dword ptr [0x72819c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4e3u, "movd");
  // 0x65e4ea: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65e4ec: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65e4ee: pand mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4eeu, "pand");
  // 0x65e4f1: and ebx, 0x80000000
  { uint32_t r=ebx&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65e4f7: shr edx, 0x1f
  { uint32_t n=0x1fu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65e4fa: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e4fc: movd mm2, dword ptr [0x728250]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e4fcu, "movd");
  // 0x65e503: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e503u, "movq");
  // 0x65e506: pfmul mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e506u, "pfmul");
  // 0x65e50a: movq mm3, qword ptr [0x728160]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e50au, "movq");
  // 0x65e511: pf2id mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e511u, "pf2id");
  // 0x65e515: movq mm7, qword ptr [0x728168]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e515u, "movq");
  // 0x65e51c: movd ecx, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e51cu, "movd");
  // 0x65e51f: pi2fd mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e51fu, "pi2fd");
  // 0x65e523: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65e525: movq mm6, qword ptr [0x728178]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e525u, "movq");
  // 0x65e52c: punpckldq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e52cu, "punpckldq");
  // 0x65e52f: movq mm5, qword ptr [0x728118]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e52fu, "movq");
  // 0x65e536: pfmul mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e536u, "pfmul");
  // 0x65e53a: movq mm3, qword ptr [0x728170]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e53au, "movq");
  // 0x65e541: pfadd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e541u, "pfadd");
  // 0x65e545: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65e548: punpckhdq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e548u, "punpckhdq");
  // 0x65e54b: xor edx, esi
  { uint32_t r=edx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65e54d: pfadd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e54du, "pfadd");
  // 0x65e551: test ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65e557: punpckldq mm1, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e557u, "punpckldq");
  // 0x65e55a: je 0x65e560
  if ((fr==0)) goto L_0065e560;
  // 0x65e55c: pfsubr mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e55cu, "pfsubr");
L_0065e560:;
  // 0x65e560: movq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e560u, "movq");
  // 0x65e563: shl edx, 0x1f
  { uint32_t n=0x1fu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65e566: punpckldq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e566u, "punpckldq");
  // 0x65e569: pfmul mm1, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e569u, "pfmul");
  // 0x65e56d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65e56f: movq mm4, qword ptr [0x728180]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e56fu, "movq");
  // 0x65e576: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65e578: pfmul mm7, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e578u, "pfmul");
  // 0x65e57c: xor ecx, esi
  { uint32_t r=ecx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65e57e: pfmul mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e57eu, "pfmul");
  // 0x65e582: shl esi, 0x1f
  { uint32_t n=0x1fu, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65e585: pfadd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e585u, "pfadd");
  // 0x65e589: xor ebx, esi
  { uint32_t r=ebx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65e58b: pfmul mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e58bu, "pfmul");
  // 0x65e58f: pfmul mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e58fu, "pfmul");
  // 0x65e593: movq mm6, qword ptr [0x728188]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e593u, "movq");
  // 0x65e59a: pfadd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e59au, "pfadd");
  // 0x65e59e: pfmul mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e59eu, "pfmul");
  // 0x65e5a2: pfmul mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5a2u, "pfmul");
  // 0x65e5a6: movd mm0, edx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5a6u, "movd");
  // 0x65e5a9: pfadd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5a9u, "pfadd");
  // 0x65e5ad: punpckldq mm6, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5adu, "punpckldq");
  // 0x65e5b0: psrlq mm5, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5b0u, "psrlq");
  // 0x65e5b4: pfmul mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5b4u, "pfmul");
  // 0x65e5b8: punpckldq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5b8u, "punpckldq");
  // 0x65e5bb: movd mm1, ebx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5bbu, "movd");
  // 0x65e5be: pfadd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5beu, "pfadd");
  // 0x65e5c2: test ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65e5c8: pfmul mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5c8u, "pfmul");
  // 0x65e5cc: je 0x65e5d4
  if ((fr==0)) goto L_0065e5d4;
  // 0x65e5ce: punpckldq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5ceu, "punpckldq");
  // 0x65e5d1: punpckhdq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5d1u, "punpckhdq");
L_0065e5d4:;
  // 0x65e5d4: pxor mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5d4u, "pxor");
  // 0x65e5d7: pxor mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5d7u, "pxor");
  // 0x65e5da: punpckhdq mm0, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65e5dau, "punpckhdq");
  // 0x65e5dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065e898(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65e898: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65e899: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65e89b: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65e8a1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65e8a4: mov edx, dword ptr [eax + 0x11c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65e8aa: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65e8ad: mov ecx, dword ptr [eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x65e8b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65e8b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65e8b2: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65e8b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65e8b6: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65e8bc: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65e8bf: lea edi, [ebp - 0x78]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x65e8c2: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65e8c5: mov dword ptr [ebp + 8], 8
  W32((uint32_t)(ebp+0x8u),0x8u);
  // 0x65e8cc: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65e8cf: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x65e8d2: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0065e8d5:;
  // 0x65e8d5: cmp dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65e8d9: je 0x65ea47
  if ((fa==fb)) goto L_0065ea47;
  // 0x65e8df: mov bx, word ptr [esi - 0x10]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xfffffff0u)))&0xffffu);
  // 0x65e8e3: mov ax, word ptr [esi + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10u)))&0xffffu);
  // 0x65e8e7: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x65e8eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e8ed: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x65e8f0: mov word ptr [ebp + 0xc], bx
  W16((uint32_t)(ebp+0xcu),(ebx&0xffffu));
  // 0x65e8f4: mov bx, word ptr [esi - 0x30]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xffffffd0u)))&0xffffu);
  // 0x65e8f8: mov word ptr [ebp - 4], bx
  W16((uint32_t)(ebp+0xfffffffcu),(ebx&0xffffu));
  // 0x65e8fc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65e8fe: mov bx, word ptr [esi - 0x50]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xffffffb0u)))&0xffffu);
  // 0x65e902: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65e905: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e907: or eax, dword ptr [ebp - 4]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e90a: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x65e90d: or eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e910: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65e912: mov bx, word ptr [esi - 0x40]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xffffffc0u)))&0xffffu);
  // 0x65e916: or eax, dword ptr [ebp + 0x10]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e919: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65e91b: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65e91e: movsx eax, word ptr [ecx - 0x60]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xffffffa0u)));
  // 0x65e922: jne 0x65e93b
  if ((fr!=0)) goto L_0065e93b;
  // 0x65e924: movsx ebx, word ptr [esi - 0x60]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xffffffa0u)));
  // 0x65e928: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65e92b: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65e92e: mov dword ptr [edi - 0x20], eax
  W32((uint32_t)(edi+0xffffffe0u),eax);
  // 0x65e931: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x65e933: mov dword ptr [edi + 0x40], eax
  W32((uint32_t)(edi+0x40u),eax);
  // 0x65e936: jmp 0x65ea44
  goto L_0065ea44;
L_0065e93b:;
  // 0x65e93b: movsx edx, word ptr [esi - 0x60]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xffffffa0u)));
  // 0x65e93f: mov si, word ptr [ecx]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x65e942: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65e945: imul si, word ptr [ebp - 0x18]
  { int64_t p=(int64_t)(int16_t)(esi&0xffffu)*(int16_t)R16((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x65e94a: mov dx, word ptr [ecx - 0x40]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xffffffc0u)))&0xffffu);
  // 0x65e94e: imul dx, bx
  { int64_t p=(int64_t)(int16_t)(edx&0xffffu)*(int16_t)(ebx&0xffffu); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x65e952: movsx edi, word ptr [ebp + 0x10]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x10u)));
  // 0x65e956: movsx ebx, word ptr [ebp + 0xc]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xcu)));
  // 0x65e95a: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x65e95d: movsx esi, si
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x65e960: imul edx, edx, 0x3b21
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x3b21u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65e966: imul esi, esi, 0x187e
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x187eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65e96c: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65e96e: shl eax, 0xe
  { uint32_t n=0xeu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65e971: lea esi, [edx + eax]
  esi=(uint32_t)((uint32_t)(edx+eax));
  // 0x65e974: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65e976: movsx edx, word ptr [ecx + 0x10]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x10u)));
  // 0x65e97a: imul edx, edi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65e97d: movsx edi, word ptr [ecx - 0x10]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffff0u)));
  // 0x65e981: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65e984: movsx ebx, word ptr [ebp - 4]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xfffffffcu)));
  // 0x65e988: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x65e98b: movsx edi, word ptr [ecx - 0x30]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xffffffd0u)));
  // 0x65e98f: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65e992: movsx ebx, word ptr [ebp - 8]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xfffffff8u)));
  // 0x65e996: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x65e999: movsx edi, word ptr [ecx - 0x50]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xffffffb0u)));
  // 0x65e99d: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65e9a0: movsx ebx, word ptr [ebp + 0xc]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xcu)));
  // 0x65e9a4: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x65e9a7: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65e9aa: movsx edi, word ptr [ebp + 0x10]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x10u)));
  // 0x65e9ae: movsx ebx, word ptr [ebp - 8]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xfffffff8u)));
  // 0x65e9b2: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x65e9b5: imul ebx, ebx, 0x21f9
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x21f9u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65e9bb: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x65e9be: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x65e9c1: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65e9c4: imul edx, edx, 0x2e75
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2e75u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65e9ca: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65e9cc: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65e9cf: imul ebx, ebx, 0x6c2
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x6c2u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65e9d5: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65e9d7: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x65e9d9: imul edi, edi, 0x1ccd
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x1ccdu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65e9df: imul ebx, ebx, 0x4587
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x4587u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65e9e5: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65e9e7: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65e9ea: imul ebx, ebx, 0x133e
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x133eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65e9f0: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65e9f2: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65e9f5: imul ebx, ebx, 0x1050
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1050u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65e9fb: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65e9fd: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ea00: imul ebx, ebx, 0x5203
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x5203u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ea06: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ea08: lea ebx, [esi + edi + 0x800]
  ebx=(uint32_t)((uint32_t)(esi+edi+0x800u));
  // 0x65ea0f: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x65ea12: sub esi, dword ptr [ebp + 0x10]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ea15: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65ea18: sar ebx, 0xc
  { uint32_t n=0xcu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ea1b: mov dword ptr [edi - 0x20], ebx
  W32((uint32_t)(edi+0xffffffe0u),ebx);
  // 0x65ea1e: mov ebx, 0x800
  ebx=(uint32_t)(0x800u);
  // 0x65ea23: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ea25: sar esi, 0xc
  { uint32_t n=0xcu, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65ea28: mov dword ptr [edi + 0x40], esi
  W32((uint32_t)(edi+0x40u),esi);
  // 0x65ea2b: lea esi, [eax + edx + 0x800]
  esi=(uint32_t)((uint32_t)(eax+edx+0x800u));
  // 0x65ea32: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ea34: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65ea37: sar esi, 0xc
  { uint32_t n=0xcu, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65ea3a: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ea3c: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x65ea3e: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65ea41: sar eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0065ea44:;
  // 0x65ea44: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
L_0065ea47:;
  // 0x65ea47: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65ea48: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65ea49: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ea4a: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ea4d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ea4e: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65ea51: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ea55: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x65ea58: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65ea5b: jg 0x65e8d5
  if (((int32_t)fa>(int32_t)fb)) goto L_0065e8d5;
  // 0x65ea61: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65ea65: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
L_0065ea6b:;
  // 0x65ea6b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ea6e: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65ea71: mov eax, dword ptr [eax + esi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x65ea74: mov esi, dword ptr [ecx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x65ea77: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65ea7a: mov ebx, dword ptr [ecx + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x65ea7d: add eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ea80: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ea82: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ea84: or edi, dword ptr [ecx + 0x1c]
  { uint32_t r=edi|R32((uint32_t)(ecx+0x1cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ea87: or edi, dword ptr [ecx + 0x18]
  { uint32_t r=edi|R32((uint32_t)(ecx+0x18u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ea8a: or edi, dword ptr [ecx + 8]
  { uint32_t r=edi|R32((uint32_t)(ecx+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ea8d: jne 0x65eaad
  if ((fr!=0)) goto L_0065eaad;
  // 0x65ea8f: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65ea91: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ea94: sar esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65ea97: and esi, 0x3ff
  { uint32_t r=esi&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65ea9d: mov bl, byte ptr [esi + edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+edx)))&0xffu);
  // 0x65eaa0: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x65eaa2: mov byte ptr [eax + 1], bl
  W8((uint32_t)(eax+0x1u),(ebx&0xffu));
  // 0x65eaa5: mov byte ptr [eax + 3], bl
  W8((uint32_t)(eax+0x3u),(ebx&0xffu));
  // 0x65eaa8: jmp 0x65eb95
  goto L_0065eb95;
L_0065eaad:;
  // 0x65eaad: movsx edi, word ptr [ecx + 0x18]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x18u)));
  // 0x65eab1: movsx esi, word ptr [ecx + 8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x8u)));
  // 0x65eab5: imul edi, edi, 0x187e
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x187eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65eabb: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65eabd: imul esi, esi, 0x3b21
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x3b21u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65eac3: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65eac5: shl edx, 0xe
  { uint32_t n=0xeu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65eac8: lea edi, [esi + edx]
  edi=(uint32_t)((uint32_t)(esi+edx));
  // 0x65eacb: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65eacd: movsx esi, bx
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x65ead0: movsx ebx, word ptr [ecx + 4]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x4u)));
  // 0x65ead4: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x65ead7: movsx ebx, word ptr [ecx + 0x1c]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x1cu)));
  // 0x65eadb: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x65eade: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65eae1: imul ebx, ebx, 0x21f9
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x21f9u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65eae7: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x65eaea: imul esi, esi, 0x2e75
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2e75u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65eaf0: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65eaf2: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65eaf5: imul ebx, ebx, 0x6c2
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x6c2u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65eafb: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65eafd: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x65eb00: movsx edx, word ptr [ecx + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xcu)));
  // 0x65eb04: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x65eb06: imul edx, edx, 0x1ccd
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1ccdu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65eb0c: imul ebx, ebx, 0x4587
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x4587u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65eb12: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65eb14: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65eb17: imul ebx, ebx, 0x133e
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x133eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65eb1d: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65eb1f: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65eb22: imul ebx, ebx, 0x1050
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1050u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65eb28: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65eb2a: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65eb2d: imul ebx, ebx, 0x5203
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x5203u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65eb33: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65eb35: lea ebx, [edi + edx + 0x40000]
  ebx=(uint32_t)((uint32_t)(edi+edx+0x40000u));
  // 0x65eb3c: sar ebx, 0x13
  { uint32_t n=0x13u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65eb3f: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x65eb42: sub edi, dword ptr [ebp + 0x10]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65eb45: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65eb48: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65eb4e: mov bl, byte ptr [ebx + edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+edx)))&0xffu);
  // 0x65eb51: add edi, 0x40000
  { uint32_t a=edi, b=0x40000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65eb57: sar edi, 0x13
  { uint32_t n=0x13u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65eb5a: and edi, 0x3ff
  { uint32_t r=edi&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65eb60: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x65eb62: mov bl, byte ptr [edi + edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+edx)))&0xffu);
  // 0x65eb65: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65eb68: mov byte ptr [eax + 3], bl
  W8((uint32_t)(eax+0x3u),(ebx&0xffu));
  // 0x65eb6b: lea ebx, [edi + esi + 0x40000]
  ebx=(uint32_t)((uint32_t)(edi+esi+0x40000u));
  // 0x65eb72: sar ebx, 0x13
  { uint32_t n=0x13u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65eb75: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65eb77: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65eb7d: mov bl, byte ptr [ebx + edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+edx)))&0xffu);
  // 0x65eb80: add edi, 0x40000
  { uint32_t a=edi, b=0x40000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65eb86: sar edi, 0x13
  { uint32_t n=0x13u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65eb89: and edi, 0x3ff
  { uint32_t r=edi&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65eb8f: mov byte ptr [eax + 1], bl
  W8((uint32_t)(eax+0x1u),(ebx&0xffu));
  // 0x65eb92: mov bl, byte ptr [edi + edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+edx)))&0xffu);
L_0065eb95:;
  // 0x65eb95: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65eb98: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65eb9b: cmp dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65eb9f: mov byte ptr [eax + 2], bl
  W8((uint32_t)(eax+0x2u),(ebx&0xffu));
  // 0x65eba2: jl 0x65ea6b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065ea6b;
  // 0x65eba8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65eba9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65ebaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65ebab: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65ebac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065ebad(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65ebad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65ebae: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65ebb0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65ebb3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ebb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65ebb7: mov ebx, dword ptr [eax + 0x11c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65ebbd: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65ebc0: mov ecx, dword ptr [eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x65ebc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65ebc4: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65ebc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65ebc8: add ebx, 0x80
  { uint32_t a=ebx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ebce: lea edi, [ebp - 0x48]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x65ebd1: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ebd4: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x65ebd7: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65ebda: mov dword ptr [ebp + 8], 8
  W32((uint32_t)(ebp+0x8u),0x8u);
  // 0x65ebe1: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0065ebe4:;
  // 0x65ebe4: cmp dword ptr [ebp + 8], 6
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ebe8: je 0x65eca9
  if ((fa==fb)) goto L_0065eca9;
  // 0x65ebee: cmp dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ebf2: je 0x65eca9
  if ((fa==fb)) goto L_0065eca9;
  // 0x65ebf8: cmp dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ebfc: je 0x65eca9
  if ((fa==fb)) goto L_0065eca9;
  // 0x65ec02: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ec04: mov ax, word ptr [esi + 0x40]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x40u)))&0xffffu);
  // 0x65ec08: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65ec0a: mov dx, word ptr [esi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x20u)))&0xffffu);
  // 0x65ec0e: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ec10: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65ec12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ec14: mov ax, word ptr [esi - 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xffffffe0u)))&0xffffu);
  // 0x65ec18: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65ec1a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ec1c: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x65ec1f: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65ec21: movsx eax, word ptr [ecx - 0x30]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xffffffd0u)));
  // 0x65ec25: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65ec28: movsx edx, word ptr [esi - 0x30]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xffffffd0u)));
  // 0x65ec2c: jne 0x65ec38
  if ((fr!=0)) goto L_0065ec38;
  // 0x65ec2e: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ec31: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ec34: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x65ec36: jmp 0x65eca6
  goto L_0065eca6;
L_0065ec38:;
  // 0x65ec38: mov di, word ptr [ecx + 0x40]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x40u)))&0xffffu);
  // 0x65ec3c: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ec3f: imul di, word ptr [esi + 0x40]
  { int64_t p=(int64_t)(int16_t)(edi&0xffffu)*(int16_t)R16((uint32_t)(esi+0x40u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x65ec44: mov dx, word ptr [ecx + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x20u)))&0xffffu);
  // 0x65ec48: imul dx, word ptr [esi + 0x20]
  { int64_t p=(int64_t)(int16_t)(edx&0xffffu)*(int16_t)R16((uint32_t)(esi+0x20u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x65ec4d: movsx edi, di
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x65ec50: imul edi, edi, 0x1712
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x1712u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65ec56: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x65ec59: imul edx, edx, 0x1b37
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1b37u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65ec5f: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ec61: mov di, word ptr [ecx - 0x20]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xffffffe0u)))&0xffffu);
  // 0x65ec65: imul di, word ptr [esi - 0x20]
  { int64_t p=(int64_t)(int16_t)(edi&0xffffu)*(int16_t)R16((uint32_t)(esi+0xffffffe0u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x65ec6a: movsx edi, di
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x65ec6d: imul edi, edi, 0x73fc
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x73fcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65ec73: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ec75: mov di, word ptr [ecx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x65ec78: imul di, word ptr [esi]
  { int64_t p=(int64_t)(int16_t)(edi&0xffffu)*(int16_t)R16((uint32_t)(esi)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x65ec7c: movsx edi, di
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x65ec7f: imul edi, edi, 0x28ba
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x28bau; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65ec85: shl eax, 0xf
  { uint32_t n=0xfu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ec88: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ec8a: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ec8d: lea ebx, [edx + eax + 0x1000]
  ebx=(uint32_t)((uint32_t)(edx+eax+0x1000u));
  // 0x65ec94: sar ebx, 0xd
  { uint32_t n=0xdu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ec97: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ec99: add eax, 0x1000
  { uint32_t a=eax, b=0x1000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ec9e: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x65eca0: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65eca3: sar eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0065eca6:;
  // 0x65eca6: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
L_0065eca9:;
  // 0x65eca9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65ecaa: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65ecab: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ecac: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ecaf: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ecb0: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65ecb3: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ecb7: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65ecba: jg 0x65ebe4
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ebe4;
  // 0x65ecc0: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65ecc4: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x65ecc7: mov edx, 0x3ff
  edx=(uint32_t)(0x3ffu);
L_0065eccc:;
  // 0x65eccc: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65eccf: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ecd2: mov edi, dword ptr [ecx + esi*4]
  edi=(uint32_t)(R32((uint32_t)(ecx+esi*4u)));
  // 0x65ecd5: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x65ecd8: or ecx, dword ptr [eax + 0xc]
  { uint32_t r=ecx|R32((uint32_t)(eax+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ecdb: add edi, dword ptr [ebp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ecde: or ecx, dword ptr [eax + 4]
  { uint32_t r=ecx|R32((uint32_t)(eax+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ece1: or ecx, dword ptr [eax + 0x14]
  { uint32_t r=ecx|R32((uint32_t)(eax+0x14u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ece4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65ece6: jne 0x65ecf7
  if ((fr!=0)) goto L_0065ecf7;
  // 0x65ece8: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65eceb: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ecee: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ecf0: mov cl, byte ptr [ecx + ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu);
  // 0x65ecf3: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x65ecf5: jmp 0x65ed53
  goto L_0065ed53;
L_0065ecf7:;
  // 0x65ecf7: movsx ebx, word ptr [eax + 0x1c]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1cu)));
  // 0x65ecfb: movsx esi, word ptr [eax + 0xc]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xcu)));
  // 0x65ecff: imul ebx, ebx, 0x1712
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1712u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ed05: imul esi, esi, 0xffffd746
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0xffffd746u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65ed0b: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ed0d: movsx ebx, word ptr [eax + 4]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x4u)));
  // 0x65ed11: imul ebx, ebx, 0x73fc
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x73fcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ed17: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ed19: movsx ebx, word ptr [eax + 0x14]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x14u)));
  // 0x65ed1d: imul ebx, ebx, 0x1b37
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1b37u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ed23: shl ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ed26: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ed28: lea ebx, [esi + ecx + 0x80000]
  ebx=(uint32_t)((uint32_t)(esi+ecx+0x80000u));
  // 0x65ed2f: sar ebx, 0x14
  { uint32_t n=0x14u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ed32: and ebx, edx
  { uint32_t r=ebx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65ed34: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x65ed36: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65ed39: mov dl, byte ptr [edx + ebx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ebx)))&0xffu);
  // 0x65ed3c: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ed3e: add ecx, 0x80000
  { uint32_t a=ecx, b=0x80000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ed44: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x65ed46: sar ecx, 0x14
  { uint32_t n=0x14u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ed49: mov edx, 0x3ff
  edx=(uint32_t)(0x3ffu);
  // 0x65ed4e: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ed50: mov cl, byte ptr [ecx + ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu);
L_0065ed53:;
  // 0x65ed53: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ed56: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65ed59: cmp dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ed5d: mov byte ptr [edi + 1], cl
  W8((uint32_t)(edi+0x1u),(ecx&0xffu));
  // 0x65ed60: jl 0x65eccc
  if (((int32_t)fa<(int32_t)fb)) goto L_0065eccc;
  // 0x65ed66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65ed67: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65ed68: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65ed69: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65ed6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065ed6b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65ed6b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65ed6c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65ed6e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65ed71: mov eax, dword ptr [eax + 0x50]
  eax=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x65ed74: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x65ed77: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65ed7a: movsx ecx, word ptr [ecx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x65ed7d: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65ed80: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ed83: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ed86: mov ecx, dword ptr [ecx + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x11cu)));
  // 0x65ed8c: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65ed8e: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ed91: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ed94: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ed99: mov al, byte ptr [eax + ecx + 0x80]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx+0x80u)))&0xffu);
  // 0x65eda0: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65eda3: mov byte ptr [ecx + edx], al
  W8((uint32_t)(ecx+edx),(eax&0xffu));
  // 0x65eda6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65eda7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065eda8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65eda8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65eda9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65edab: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65edb1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65edb4: mov eax, dword ptr [eax + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65edba: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65edbd: mov edx, dword ptr [edx + 0x50]
  edx=(uint32_t)(R32((uint32_t)(edx+0x50u)));
  // 0x65edc0: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65edc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65edc6: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x65edc9: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x65edcf: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x65edd2: and ecx, 0xfffffff8
  { uint32_t r=ecx&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65edd5: cmp byte ptr [0x727828], 0
  { uint32_t a=R8((uint32_t)(0x727828u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65eddc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65eddd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65edde: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65ede1: je 0x65edea
  if ((fa==fb)) goto L_0065edea;
  // 0x65ede3: call 0x660277
  esp-=4; W32(esp,0x65ede8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00660277(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65ede8: jmp 0x65edef
  goto L_0065edef;
L_0065edea:;
  // 0x65edea: call 0x65fe15
  esp-=4; W32(esp,0x65edefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fe15(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0065edef:;
  // 0x65edef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65edf2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65edf3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065edf4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65edf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65edf5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65edf7: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65edfd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ee00: mov eax, dword ptr [eax + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65ee06: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65ee09: mov edx, dword ptr [edx + 0x50]
  edx=(uint32_t)(R32((uint32_t)(edx+0x50u)));
  // 0x65ee0c: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ee11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65ee12: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x65ee15: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x65ee1b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x65ee1e: and ecx, 0xfffffff8
  { uint32_t r=ecx&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ee21: cmp byte ptr [0x727828], 0
  { uint32_t a=R8((uint32_t)(0x727828u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ee28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65ee29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65ee2a: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65ee2d: je 0x65ee36
  if ((fa==fb)) goto L_0065ee36;
  // 0x65ee2f: call 0x660c8a
  esp-=4; W32(esp,0x65ee34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00660c8a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65ee34: jmp 0x65ee3b
  goto L_0065ee3b;
L_0065ee36:;
  // 0x65ee36: call 0x66092f
  esp-=4; W32(esp,0x65ee3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066092f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0065ee3b:;
  // 0x65ee3b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65ee3e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65ee3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065ee40(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65ee40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65ee41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65ee43: sub esp, 0x118
  { uint32_t a=esp, b=0x118u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65ee49: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ee4c: fld dword ptr [0x6a202c]
  y1=((double)rt_f32(R32((uint32_t)(0x6a202cu))));
  // 0x65ee52: mov eax, dword ptr [eax + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65ee58: fld dword ptr [0x6a2028]
  y2=((double)rt_f32(R32((uint32_t)(0x6a2028u))));
  // 0x65ee5e: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65ee61: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ee66: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65ee69: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65ee6c: mov ecx, dword ptr [eax + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x65ee6f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65ee70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65ee71: lea eax, [ebp - 0x118]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
  // 0x65ee77: mov dword ptr [ebp - 0x18], 8
  W32((uint32_t)(ebp+0xffffffe8u),0x8u);
  // 0x65ee7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0065ee7f:;
  // 0x65ee7f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ee81: mov di, word ptr [edx + 0x20]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x20u)))&0xffffu);
  // 0x65ee85: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65ee87: mov bx, word ptr [edx + 0x10]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x10u)))&0xffffu);
  // 0x65ee8b: mov si, word ptr [edx + 0x70]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x70u)))&0xffffu);
  // 0x65ee8f: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65ee91: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ee93: mov di, word ptr [edx + 0x30]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x30u)))&0xffffu);
  // 0x65ee97: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65ee99: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ee9b: mov di, word ptr [edx + 0x40]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x40u)))&0xffffu);
  // 0x65ee9f: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65eea1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65eea3: mov di, word ptr [edx + 0x50]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x50u)))&0xffffu);
  // 0x65eea7: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65eea9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65eeab: mov di, word ptr [edx + 0x60]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x60u)))&0xffffu);
  // 0x65eeaf: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65eeb1: or ebx, esi
  { uint32_t r=ebx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65eeb3: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65eeb6: jne 0x65eeeb
  if ((fr!=0)) goto L_0065eeeb;
  // 0x65eeb8: movsx esi, word ptr [edx]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x65eebb: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x65eebe: fild dword ptr [ebp + 8]
  y3=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x65eec1: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x65eec3: fst dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3));
  // 0x65eec5: fst dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y3));
  // 0x65eec8: fst dword ptr [eax + 0x40]
  W32((uint32_t)(eax+0x40u), rt_u32f((float)y3));
  // 0x65eecb: fst dword ptr [eax + 0x60]
  W32((uint32_t)(eax+0x60u), rt_u32f((float)y3));
  // 0x65eece: fst dword ptr [eax + 0x80]
  W32((uint32_t)(eax+0x80u), rt_u32f((float)y3));
  // 0x65eed4: fst dword ptr [eax + 0xa0]
  W32((uint32_t)(eax+0xa0u), rt_u32f((float)y3));
  // 0x65eeda: fst dword ptr [eax + 0xc0]
  W32((uint32_t)(eax+0xc0u), rt_u32f((float)y3));
  // 0x65eee0: fstp dword ptr [eax + 0xe0]
  W32((uint32_t)(eax+0xe0u), rt_u32f((float)y3)); (void)0;
  // 0x65eee6: jmp 0x65f061
  goto L_0065f061;
L_0065eeeb:;
  // 0x65eeeb: movsx ebx, word ptr [edx]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x65eeee: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x65eef1: movsx ebx, word ptr [edx + 0x20]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x20u)));
  // 0x65eef5: fild dword ptr [ebp + 8]
  y3=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x65eef8: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x65eefb: movsx ebx, word ptr [edx + 0x40]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x40u)));
  // 0x65eeff: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x65ef02: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x65ef04: movsx edi, di
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x65ef07: fld dword ptr [ecx + 0x40]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x40u))));
  // 0x65ef0a: fild dword ptr [ebp + 8]
  y5=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x65ef0d: fmulp st(1)
  y4=y4*y5; (void)0;
  // 0x65ef0f: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x65ef12: fld dword ptr [ecx + 0x80]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x80u))));
  // 0x65ef18: fild dword ptr [ebp + 0x10]
  y5=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x65ef1b: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x65ef1e: movsx edi, word ptr [edx + 0x10]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x10u)));
  // 0x65ef22: fmulp st(1)
  y4=y4*y5; (void)0;
  // 0x65ef24: fld dword ptr [ecx + 0xc0]
  y5=((double)rt_f32(R32((uint32_t)(ecx+0xc0u))));
  // 0x65ef2a: fild dword ptr [ebp + 0x10]
  y6=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x65ef2d: fmulp st(1)
  y5=y5*y6; (void)0;
  // 0x65ef2f: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y5)); (void)0;
  // 0x65ef32: fld st(0)
  { double v=y4; y5=(v); }
  // 0x65ef34: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x65ef36: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x65ef39: fld st(1)
  { double v=y3; y5=(v); }
  // 0x65ef3b: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x65ef3d: fstp st(2)
  y3=y5; (void)0;
  // 0x65ef3f: fstp st(0)
  y4=y4; (void)0;
  // 0x65ef41: fld dword ptr [ebp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x65ef44: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y4=y4+v; }
  // 0x65ef47: fld dword ptr [ebp + 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x65ef4a: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y5=y5-v; }
  // 0x65ef4d: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x65ef4f: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x65ef51: fld st(1)
  { double v=y4; y6=(v); }
  // 0x65ef53: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y6=y6+v; }
  // 0x65ef56: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y6)); (void)0;
  // 0x65ef59: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65ef5c: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x65ef5f: fsub st(2)
  { double v=y4; y6=y6-v; }
  // 0x65ef61: movsx edi, word ptr [edx + 0x30]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x30u)));
  // 0x65ef65: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x65ef68: fld st(0)
  { double v=y5; y6=(v); }
  // 0x65ef6a: fadd st(3)
  { double v=y3; y6=y6+v; }
  // 0x65ef6c: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x65ef6f: fld st(2)
  { double v=y3; y6=(v); }
  // 0x65ef71: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x65ef73: fstp st(3)
  y3=y6; (void)0;
  // 0x65ef75: fstp st(0)
  y5=y5; (void)0;
  // 0x65ef77: fstp st(0)
  y4=y4; (void)0;
  // 0x65ef79: fld dword ptr [ecx + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x65ef7c: fild dword ptr [ebp + 0xc]
  y5=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x65ef7f: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x65ef82: movsx edi, word ptr [edx + 0x50]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x50u)));
  // 0x65ef86: fmulp st(1)
  y4=y4*y5; (void)0;
  // 0x65ef88: fld dword ptr [ecx + 0x60]
  y5=((double)rt_f32(R32((uint32_t)(ecx+0x60u))));
  // 0x65ef8b: fild dword ptr [ebp + 0xc]
  y6=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x65ef8e: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x65ef91: fmulp st(1)
  y5=y5*y6; (void)0;
  // 0x65ef93: fld dword ptr [ecx + 0xa0]
  y6=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x65ef99: fild dword ptr [ebp + 0xc]
  y7=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x65ef9c: fmulp st(1)
  y6=y6*y7; (void)0;
  // 0x65ef9e: movsx esi, si
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x65efa1: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x65efa4: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y6)); (void)0;
  // 0x65efa7: fld dword ptr [ecx + 0xe0]
  y6=((double)rt_f32(R32((uint32_t)(ecx+0xe0u))));
  // 0x65efad: fild dword ptr [ebp - 0xc]
  y7=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65efb0: fmulp st(1)
  y6=y6*y7; (void)0;
  // 0x65efb2: fld dword ptr [ebp + 0xc]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65efb5: fadd st(2)
  { double v=y5; y7=y7+v; }
  // 0x65efb7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y7)); (void)0;
  // 0x65efba: fld dword ptr [ebp + 0xc]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65efbd: fsub st(2)
  { double v=y5; y7=y7-v; }
  // 0x65efbf: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y7)); (void)0;
  // 0x65efc2: fld st(0)
  { double v=y6; y7=(v); }
  // 0x65efc4: fadd st(3)
  { double v=y4; y7=y7+v; }
  // 0x65efc6: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y7)); (void)0;
  // 0x65efc9: fld st(2)
  { double v=y4; y7=(v); }
  // 0x65efcb: fsub st(1)
  { double v=y6; y7=y7-v; }
  // 0x65efcd: fstp st(3)
  y4=y7; (void)0;
  // 0x65efcf: fstp st(0)
  y6=y6; (void)0;
  // 0x65efd1: fstp st(0)
  y5=y5; (void)0;
  // 0x65efd3: fld dword ptr [ebp - 4]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x65efd6: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y5=y5+v; }
  // 0x65efd9: fld st(1)
  { double v=y4; y6=(v); }
  // 0x65efdb: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y6=y6+v; }
  // 0x65efde: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x65efe0: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y6)); (void)0;
  // 0x65efe3: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65efe6: fmul dword ptr [0x6a2024]
  { double v=(double)rt_f32(R32((uint32_t)(0x6a2024u))); y6=y6*v; }
  // 0x65efec: fsubr dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y6=v-y6; }
  // 0x65efef: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x65eff1: fld dword ptr [ebp - 4]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x65eff4: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y7=y7-v; }
  // 0x65eff7: fmul st(6)
  { double v=y1; y7=y7*v; }
  // 0x65eff9: fsub st(1)
  { double v=y6; y7=y7-v; }
  // 0x65effb: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y7));
  // 0x65effe: fld st(3)
  { double v=y4; y8=(v); }
  // 0x65f000: fmul dword ptr [0x6a2020]
  { double v=(double)rt_f32(R32((uint32_t)(0x6a2020u))); y8=y8*v; }
  // 0x65f006: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y8=y8-v; }
  // 0x65f009: fadd st(1)
  { double v=y7; y8=y8+v; }
  // 0x65f00b: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y8)); (void)0;
  // 0x65f00e: fstp st(0)
  y7=y7; (void)0;
  // 0x65f010: fld st(1)
  { double v=y5; y7=(v); }
  // 0x65f012: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y7=y7+v; }
  // 0x65f015: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y7)); (void)0;
  // 0x65f017: fld dword ptr [ebp - 0x14]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x65f01a: fsub st(2)
  { double v=y5; y7=y7-v; }
  // 0x65f01c: fstp dword ptr [eax + 0xe0]
  W32((uint32_t)(eax+0xe0u), rt_u32f((float)y7)); (void)0;
  // 0x65f022: fld dword ptr [ebp + 8]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x65f025: fadd st(1)
  { double v=y6; y7=y7+v; }
  // 0x65f027: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y7)); (void)0;
  // 0x65f02a: fld dword ptr [ebp + 8]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x65f02d: fsub st(1)
  { double v=y6; y7=y7-v; }
  // 0x65f02f: fstp dword ptr [eax + 0xc0]
  W32((uint32_t)(eax+0xc0u), rt_u32f((float)y7)); (void)0;
  // 0x65f035: fstp st(0)
  y6=y6; (void)0;
  // 0x65f037: fstp st(0)
  y5=y5; (void)0;
  // 0x65f039: fstp st(0)
  y4=y4; (void)0;
  // 0x65f03b: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x65f03e: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x65f040: fstp dword ptr [eax + 0x40]
  W32((uint32_t)(eax+0x40u), rt_u32f((float)y4)); (void)0;
  // 0x65f043: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3-v; }
  // 0x65f046: fstp dword ptr [eax + 0xa0]
  W32((uint32_t)(eax+0xa0u), rt_u32f((float)y3)); (void)0;
  // 0x65f04c: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x65f04f: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x65f052: fstp dword ptr [eax + 0x80]
  W32((uint32_t)(eax+0x80u), rt_u32f((float)y3)); (void)0;
  // 0x65f058: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x65f05b: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y3=y3-v; }
  // 0x65f05e: fstp dword ptr [eax + 0x60]
  W32((uint32_t)(eax+0x60u), rt_u32f((float)y3)); (void)0;
L_0065f061:;
  // 0x65f061: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f062: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f065: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f066: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f069: dec dword ptr [ebp - 0x18]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65f06c: jne 0x65ee7f
  if (!zf) goto L_0065ee7f;
  // 0x65f072: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65f076: lea esi, [ebp - 0x110]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x65f07c: mov ebx, 0x3ff
  ebx=(uint32_t)(0x3ffu);
L_0065f081:;
  // 0x65f081: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x65f084: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65f087: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y3=y3+v; }
  // 0x65f08a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65f08d: mov edi, dword ptr [eax + ecx*4]
  edi=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x65f090: add edi, dword ptr [ebp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65f093: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x65f096: fld dword ptr [esi - 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x65f099: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x65f09c: fld dword ptr [esi]
  y4=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x65f09e: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y4=y4+v; }
  // 0x65f0a1: fld dword ptr [esi]
  y5=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x65f0a3: fsub dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y5=y5-v; }
  // 0x65f0a6: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x65f0a8: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x65f0aa: fld st(1)
  { double v=y4; y6=(v); }
  // 0x65f0ac: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y6=y6+v; }
  // 0x65f0af: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y6)); (void)0;
  // 0x65f0b2: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65f0b5: fsub st(2)
  { double v=y4; y6=y6-v; }
  // 0x65f0b7: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x65f0ba: fld st(0)
  { double v=y5; y6=(v); }
  // 0x65f0bc: fadd st(3)
  { double v=y3; y6=y6+v; }
  // 0x65f0be: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x65f0c1: fld st(2)
  { double v=y3; y6=(v); }
  // 0x65f0c3: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x65f0c5: fstp st(3)
  y3=y6; (void)0;
  // 0x65f0c7: fstp st(0)
  y5=y5; (void)0;
  // 0x65f0c9: fstp st(0)
  y4=y4; (void)0;
  // 0x65f0cb: fld dword ptr [esi + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x65f0ce: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y4=y4+v; }
  // 0x65f0d1: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4));
  // 0x65f0d4: fld dword ptr [esi + 0xc]
  y5=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x65f0d7: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y5=y5-v; }
  // 0x65f0da: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x65f0dd: fld dword ptr [esi + 0x14]
  y5=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x65f0e0: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y5=y5+v; }
  // 0x65f0e3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x65f0e6: fld dword ptr [esi - 4]
  y5=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x65f0e9: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y5=y5-v; }
  // 0x65f0ec: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y5)); (void)0;
  // 0x65f0ef: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y4=y4+v; }
  // 0x65f0f2: fld dword ptr [ebp - 0x18]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x65f0f5: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y5=y5+v; }
  // 0x65f0f8: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x65f0fa: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65f0fd: fmul dword ptr [0x6a2024]
  { double v=(double)rt_f32(R32((uint32_t)(0x6a2024u))); y6=y6*v; }
  // 0x65f103: fsubr st(1)
  { double v=y5; y6=v-y6; }
  // 0x65f105: fsub st(2)
  { double v=y4; y6=y6-v; }
  // 0x65f107: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y6));
  // 0x65f10a: fld dword ptr [ebp - 4]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x65f10d: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y7=y7-v; }
  // 0x65f110: fmul st(6)
  { double v=y1; y7=y7*v; }
  // 0x65f112: fsub st(1)
  { double v=y6; y7=y7-v; }
  // 0x65f114: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y7));
  // 0x65f117: fstp st(1)
  y6=y7; (void)0;
  // 0x65f119: fld dword ptr [ebp - 0x18]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x65f11c: fmul dword ptr [0x6a2020]
  { double v=(double)rt_f32(R32((uint32_t)(0x6a2020u))); y7=y7*v; }
  // 0x65f122: fsub st(2)
  { double v=y5; y7=y7-v; }
  // 0x65f124: fadd st(1)
  { double v=y6; y7=y7+v; }
  // 0x65f126: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y7)); (void)0;
  // 0x65f129: fstp st(0)
  y6=y6; (void)0;
  // 0x65f12b: fstp st(0)
  y5=y5; (void)0;
  // 0x65f12d: fld dword ptr [ebp - 0x14]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x65f130: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x65f132: call 0x665820
  esp-=4; W32(esp,0x65f137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(5))&7u;c->st[(ft0+(-5))&7u]=y5;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(4))&7u;y4=c->st[(ft0+(-4))&7u];y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f137: fld dword ptr [ebp - 0x14]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x65f13a: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f13d: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x65f13f: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f142: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f145: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f147: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f14a: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x65f14c: call 0x665820
  esp-=4; W32(esp,0x65f151u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(5))&7u;c->st[(ft0+(-5))&7u]=y5;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(4))&7u;y4=c->st[(ft0+(-4))&7u];y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f151: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f154: fstp st(0)
  y4=y4; (void)0;
  // 0x65f156: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x65f159: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f15c: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y4=y4+v; }
  // 0x65f15f: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f162: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f164: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f167: mov byte ptr [edi + 7], al
  W8((uint32_t)(edi+0x7u),(eax&0xffu));
  // 0x65f16a: call 0x665820
  esp-=4; W32(esp,0x65f16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f16f: fld dword ptr [ebp + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x65f172: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f175: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y4=y4-v; }
  // 0x65f178: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f17b: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f17e: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f180: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f183: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x65f186: call 0x665820
  esp-=4; W32(esp,0x65f18bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f18b: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x65f18e: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f191: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x65f193: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f196: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f199: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f19b: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f19e: mov byte ptr [edi + 6], al
  W8((uint32_t)(edi+0x6u),(eax&0xffu));
  // 0x65f1a1: call 0x665820
  esp-=4; W32(esp,0x65f1a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f1a6: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3-v; }
  // 0x65f1a9: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f1ac: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f1af: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f1b2: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f1b4: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f1b7: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x65f1ba: call 0x665820
  esp-=4; W32(esp,0x65f1bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f1bf: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x65f1c2: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f1c5: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x65f1c8: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f1cb: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f1ce: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f1d0: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f1d3: mov byte ptr [edi + 5], al
  W8((uint32_t)(edi+0x5u),(eax&0xffu));
  // 0x65f1d6: call 0x665820
  esp-=4; W32(esp,0x65f1dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f1db: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x65f1de: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f1e1: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y3=y3-v; }
  // 0x65f1e4: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f1e7: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f1ea: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f1ec: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f1ef: mov byte ptr [edi + 4], al
  W8((uint32_t)(edi+0x4u),(eax&0xffu));
  // 0x65f1f2: call 0x665820
  esp-=4; W32(esp,0x65f1f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x65f1f7: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f1fa: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f1fd: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f200: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f202: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65f205: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65f208: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65f20b: cmp dword ptr [ebp - 0xc], 8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f20f: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x65f212: jl 0x65f081
  if (((int32_t)fa<(int32_t)fb)) goto L_0065f081;
  // 0x65f218: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65f219: fstp st(0)
  y2=y2; (void)0;
  // 0x65f21b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65f21c: fstp st(0)
  y1=y1; (void)0;
  // 0x65f21e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65f21f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65f220: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0065f221(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65f221: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65f222: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65f224: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65f227: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x65f229: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65f22b: push dword ptr [eax + 0x28]
  { uint32_t v=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,v); }
  // 0x65f22e: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x65f231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65f231: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f234: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f236: je 0x65f253
  if ((fr==0)) goto L_0065f253;
  // 0x65f238: mov cl, byte ptr [ebp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x65f23b: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x65f23e: mov byte ptr [eax + 0x10], cl
  W8((uint32_t)(eax+0x10u),(ecx&0xffu));
  // 0x65f241: mov cl, byte ptr [ebp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xcu)))&0xffu);
  // 0x65f244: mov byte ptr [eax + 0x11], cl
  W8((uint32_t)(eax+0x11u),(ecx&0xffu));
  // 0x65f247: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65f24a: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x65f24d: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65f250: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
L_0065f253:;
  // 0x65f253: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65f254: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065f255(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65f255: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65f256: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65f258: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f25b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65f25c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f25d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65f260: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65f262: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65f265: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65f268: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f269: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f26c: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x65f26f: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65f272: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65f275: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x65f278: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x65f27b: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x65f27e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65f281: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x65f284: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f286: jae 0x65f290
  if ((fa>=fb)) goto L_0065f290;
  // 0x65f288: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f28a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f28b: jmp 0x65f6be
  goto L_0065f6be;
L_0065f290:;
  // 0x65f290: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f293: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f295: jmp 0x65f6be
  goto L_0065f6be;
L_0065f29a:;
  // 0x65f29a: jmp dword ptr [ecx*4 + 0x65f791]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x65f791u)); switch (t) { case 0x65f2a1u: goto L_0065f2a1; case 0x65f377u: goto L_0065f377; case 0x65f427u: goto L_0065f427; case 0x65f482u: goto L_0065f482; case 0x65f50bu: goto L_0065f50b; case 0x65f531u: goto L_0065f531; case 0x65f622u: goto L_0065f622; case 0x65f70bu: goto L_0065f70b; case 0x65f738u: goto L_0065f738; case 0x65f78au: goto L_0065f78a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0065f2a1:;
  // 0x65f2a1: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f2a6: jb 0x65f33c
  if ((fa<fb)) goto L_0065f33c;
  // 0x65f2ac: cmp dword ptr [ebp - 8], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f2b0: jb 0x65f33c
  if ((fa<fb)) goto L_0065f33c;
  // 0x65f2b6: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65f2b9: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
  // 0x65f2bc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f2bf: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x65f2c2: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65f2c5: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x65f2c8: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f2cb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65f2cd: sub ecx, dword ptr [esi]
  { uint32_t a=ecx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f2cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f2d0: add dword ptr [esi + 8], ecx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65f2d3: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x65f2d5: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x65f2d8: movzx eax, byte ptr [ebx + 0x11]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x11u)));
  // 0x65f2dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f2dd: push dword ptr [ebx + 0x18]
  { uint32_t v=R32((uint32_t)(ebx+0x18u)); esp-=4; W32(esp,v); }
  // 0x65f2e0: push dword ptr [ebx + 0x14]
  { uint32_t v=R32((uint32_t)(ebx+0x14u)); esp-=4; W32(esp,v); }
  // 0x65f2e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65f2e4: movzx eax, byte ptr [ebx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x65f2e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65f2e9: call 0x661a5d
  esp-=4; W32(esp,0x65f2eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661a5d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65f2ee: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x65f2f1: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x65f2f4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65f2f6: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65f2f9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65f2fc: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65f2ff: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x65f302: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x65f305: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x65f308: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65f30b: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x65f30e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f311: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f313: jae 0x65f31a
  if ((fa>=fb)) goto L_0065f31a;
  // 0x65f315: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f317: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f318: jmp 0x65f31f
  goto L_0065f31f;
L_0065f31a:;
  // 0x65f31a: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f31d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065f31f:;
  // 0x65f31f: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f323: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65f326: je 0x65f33c
  if ((fa==fb)) goto L_0065f33c;
  // 0x65f328: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f32a: cmp dword ptr [ebp + 0x10], 1
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f32e: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x65f331: lea eax, [eax + eax + 7]
  eax=(uint32_t)((uint32_t)(eax+eax+0x7u));
  // 0x65f335: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x65f337: jmp 0x65f4dd
  goto L_0065f4dd;
L_0065f33c:;
  // 0x65f33c: movzx eax, byte ptr [ebx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x65f340: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x65f343: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x65f346: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x65f349: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x65f34f: jmp 0x65f377
  goto L_0065f377;
L_0065f351:;
  // 0x65f351: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f355: je 0x65f71e
  if ((fa==fb)) goto L_0065f71e;
  // 0x65f35b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f35e: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65f361: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f364: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65f368: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65f36b: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f36d: or dword ptr [ebp + 0xc], eax
  { uint32_t r=R32((uint32_t)(ebp+0xcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65f370: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65f373: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065f377:;
  // 0x65f377: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65f37a: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f37d: jb 0x65f351
  if ((fa<fb)) goto L_0065f351;
  // 0x65f37f: mov eax, dword ptr [eax*4 + 0x729360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x729360u)));
  // 0x65f386: and eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f389: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65f38c: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x65f38f: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x65f393: shr dword ptr [ebp + 0xc], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x65f396: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65f399: movzx eax, byte ptr [eax + 1]
  eax=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x65f39d: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65f3a0: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65f3a3: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65f3a6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f3a8: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65f3ab: jne 0x65f3bb
  if ((fr!=0)) goto L_0065f3bb;
  // 0x65f3ad: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65f3b0: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
  // 0x65f3b6: jmp 0x65f4da
  goto L_0065f4da;
L_0065f3bb:;
  // 0x65f3bb: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65f3be: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65f3c1: je 0x65f3da
  if ((fr==0)) goto L_0065f3da;
  // 0x65f3c3: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f3c6: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x65f3c9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65f3cc: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x65f3cf: mov dword ptr [ebx], 2
  W32((uint32_t)(ebx),0x2u);
  // 0x65f3d5: jmp 0x65f4dd
  goto L_0065f4dd;
L_0065f3da:;
  // 0x65f3da: test cl, 0x40
  { uint32_t r=(ecx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65f3dd: jne 0x65f3ed
  if ((fr!=0)) goto L_0065f3ed;
  // 0x65f3df: mov dword ptr [ebx + 0xc], ecx
  W32((uint32_t)(ebx+0xcu),ecx);
  // 0x65f3e2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65f3e5: lea eax, [eax + ecx*8]
  eax=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x65f3e8: jmp 0x65f4da
  goto L_0065f4da;
L_0065f3ed:;
  // 0x65f3ed: test cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65f3f0: je 0x65f6fe
  if ((fr==0)) goto L_0065f6fe;
  // 0x65f3f6: mov dword ptr [ebx], 7
  W32((uint32_t)(ebx),0x7u);
  // 0x65f3fc: jmp 0x65f4dd
  goto L_0065f4dd;
L_0065f401:;
  // 0x65f401: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f405: je 0x65f71e
  if ((fa==fb)) goto L_0065f71e;
  // 0x65f40b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f40e: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65f411: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f414: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65f418: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65f41b: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f41d: or dword ptr [ebp + 0xc], eax
  { uint32_t r=R32((uint32_t)(ebp+0xcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65f420: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65f423: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065f427:;
  // 0x65f427: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65f42a: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f42d: jb 0x65f401
  if ((fa<fb)) goto L_0065f401;
  // 0x65f42f: mov eax, dword ptr [eax*4 + 0x729360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x729360u)));
  // 0x65f436: and eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f439: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65f43c: add dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x4u),r); }
  // 0x65f43f: shr dword ptr [ebp + 0xc], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x65f442: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65f444: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65f447: movzx eax, byte ptr [ebx + 0x11]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x11u)));
  // 0x65f44b: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x65f44e: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x65f451: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x65f454: mov dword ptr [ebx], 3
  W32((uint32_t)(ebx),0x3u);
  // 0x65f45a: jmp 0x65f482
  goto L_0065f482;
L_0065f45c:;
  // 0x65f45c: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f460: je 0x65f71e
  if ((fa==fb)) goto L_0065f71e;
  // 0x65f466: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f469: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65f46c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f46f: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65f473: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65f476: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f478: or dword ptr [ebp + 0xc], eax
  { uint32_t r=R32((uint32_t)(ebp+0xcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65f47b: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65f47e: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065f482:;
  // 0x65f482: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65f485: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f488: jb 0x65f45c
  if ((fa<fb)) goto L_0065f45c;
  // 0x65f48a: mov eax, dword ptr [eax*4 + 0x729360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x729360u)));
  // 0x65f491: and eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f494: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65f497: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x65f49a: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x65f49e: shr dword ptr [ebp + 0xc], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x65f4a1: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65f4a4: movzx eax, byte ptr [eax + 1]
  eax=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x65f4a8: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65f4ab: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65f4ae: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65f4b1: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65f4b3: je 0x65f4c9
  if ((fr==0)) goto L_0065f4c9;
  // 0x65f4b5: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f4b8: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x65f4bb: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65f4be: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x65f4c1: mov dword ptr [ebx], 4
  W32((uint32_t)(ebx),0x4u);
  // 0x65f4c7: jmp 0x65f4dd
  goto L_0065f4dd;
L_0065f4c9:;
  // 0x65f4c9: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65f4cb: jne 0x65f70f
  if ((fr!=0)) goto L_0065f70f;
  // 0x65f4d1: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x65f4d4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65f4d7: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
L_0065f4da:;
  // 0x65f4da: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
L_0065f4dd:;
  // 0x65f4dd: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65f4e0: jmp 0x65f6c1
  goto L_0065f6c1;
L_0065f4e5:;
  // 0x65f4e5: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f4e9: je 0x65f71e
  if ((fa==fb)) goto L_0065f71e;
  // 0x65f4ef: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f4f2: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65f4f5: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f4f8: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65f4fc: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65f4ff: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f501: or dword ptr [ebp + 0xc], eax
  { uint32_t r=R32((uint32_t)(ebp+0xcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65f504: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65f507: add dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_0065f50b:;
  // 0x65f50b: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65f50e: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f511: jb 0x65f4e5
  if ((fa<fb)) goto L_0065f4e5;
  // 0x65f513: mov eax, dword ptr [eax*4 + 0x729360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x729360u)));
  // 0x65f51a: and eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f51d: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65f520: add dword ptr [ebx + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebx+0xcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xcu),r); }
  // 0x65f523: shr dword ptr [ebp + 0xc], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xcu)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x65f526: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65f528: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65f52b: mov dword ptr [ebx], 5
  W32((uint32_t)(ebx),0x5u);
L_0065f531:;
  // 0x65f531: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x65f534: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65f536: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f538: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x65f53b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f53d: jae 0x65f54f
  if ((fa>=fb)) goto L_0065f54f;
  // 0x65f53f: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f542: sub eax, dword ptr [edi + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f545: sub eax, dword ptr [ebx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f548: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f54a: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65f54d: jmp 0x65f556
  goto L_0065f556;
L_0065f54f:;
  // 0x65f54f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65f551: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f553: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
L_0065f556:;
  // 0x65f556: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0065f559:;
  // 0x65f559: cmp dword ptr [ebx + 4], 0
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f55d: je 0x65f61a
  if ((fa==fb)) goto L_0065f61a;
  // 0x65f563: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f565: jne 0x65f5f1
  if ((fr!=0)) goto L_0065f5f1;
  // 0x65f56b: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f56e: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f570: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65f573: jne 0x65f593
  if ((fa!=fb)) goto L_0065f593;
  // 0x65f575: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x65f578: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x65f57b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f57d: je 0x65f593
  if ((fa==fb)) goto L_0065f593;
  // 0x65f57f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x65f581: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f583: jae 0x65f58a
  if ((fa>=fb)) goto L_0065f58a;
  // 0x65f585: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f587: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f588: jmp 0x65f58f
  goto L_0065f58f;
L_0065f58a:;
  // 0x65f58a: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f58d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065f58f:;
  // 0x65f58f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f591: jne 0x65f5f1
  if ((fr!=0)) goto L_0065f5f1;
L_0065f593:;
  // 0x65f593: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65f596: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x65f599: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f59a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f59b: call 0x65fd00
  esp-=4; W32(esp,0x65f5a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65f5a0: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x65f5a3: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x65f5a6: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x65f5a9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f5ac: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f5ae: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65f5b1: jae 0x65f5b8
  if ((fa>=fb)) goto L_0065f5b8;
  // 0x65f5b3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f5b5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f5b6: jmp 0x65f5bd
  goto L_0065f5bd;
L_0065f5b8:;
  // 0x65f5b8: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f5bb: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065f5bd:;
  // 0x65f5bd: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f5c0: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f5c2: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65f5c5: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65f5c8: jne 0x65f5e9
  if ((fa!=fb)) goto L_0065f5e9;
  // 0x65f5ca: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x65f5cd: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65f5d0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f5d2: je 0x65f5e6
  if ((fa==fb)) goto L_0065f5e6;
  // 0x65f5d4: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x65f5d6: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f5d8: jae 0x65f5df
  if ((fa>=fb)) goto L_0065f5df;
  // 0x65f5da: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f5dc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f5dd: jmp 0x65f5e9
  goto L_0065f5e9;
L_0065f5df:;
  // 0x65f5df: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f5e2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f5e4: jmp 0x65f5e9
  goto L_0065f5e9;
L_0065f5e6:;
  // 0x65f5e6: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0065f5e9:;
  // 0x65f5e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f5eb: je 0x65f733
  if ((fr==0)) goto L_0065f733;
L_0065f5f1:;
  // 0x65f5f1: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65f5f4: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65f5f8: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x65f5fa: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x65f5fc: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f5fd: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65f600: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65f603: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f604: cmp ecx, dword ptr [edi + 0x2c]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x2cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f607: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65f60a: jne 0x65f612
  if ((fa!=fb)) goto L_0065f612;
  // 0x65f60c: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x65f60f: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
L_0065f612:;
  // 0x65f612: dec dword ptr [ebx + 4]
  { uint32_t a=R32((uint32_t)(ebx+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4u),r); }
  // 0x65f615: jmp 0x65f559
  goto L_0065f559;
L_0065f61a:;
  // 0x65f61a: and dword ptr [ebx], 0
  { uint32_t r=R32((uint32_t)(ebx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
  // 0x65f61d: jmp 0x65f6c1
  goto L_0065f6c1;
L_0065f622:;
  // 0x65f622: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f624: jne 0x65f6b0
  if ((fr!=0)) goto L_0065f6b0;
  // 0x65f62a: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f62d: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f62f: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65f632: jne 0x65f652
  if ((fa!=fb)) goto L_0065f652;
  // 0x65f634: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x65f637: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x65f63a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f63c: je 0x65f652
  if ((fa==fb)) goto L_0065f652;
  // 0x65f63e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x65f640: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f642: jae 0x65f649
  if ((fa>=fb)) goto L_0065f649;
  // 0x65f644: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f646: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f647: jmp 0x65f64e
  goto L_0065f64e;
L_0065f649:;
  // 0x65f649: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f64c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065f64e:;
  // 0x65f64e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f650: jne 0x65f6b0
  if ((fr!=0)) goto L_0065f6b0;
L_0065f652:;
  // 0x65f652: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65f655: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x65f658: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f659: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f65a: call 0x65fd00
  esp-=4; W32(esp,0x65f65fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65f65f: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x65f662: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x65f665: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x65f668: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f66b: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f66d: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65f670: jae 0x65f677
  if ((fa>=fb)) goto L_0065f677;
  // 0x65f672: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f674: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f675: jmp 0x65f67c
  goto L_0065f67c;
L_0065f677:;
  // 0x65f677: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f67a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065f67c:;
  // 0x65f67c: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x65f67f: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f681: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65f684: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65f687: jne 0x65f6a8
  if ((fa!=fb)) goto L_0065f6a8;
  // 0x65f689: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x65f68c: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65f68f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f691: je 0x65f6a5
  if ((fa==fb)) goto L_0065f6a5;
  // 0x65f693: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x65f695: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f697: jae 0x65f69e
  if ((fa>=fb)) goto L_0065f69e;
  // 0x65f699: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f69b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f69c: jmp 0x65f6a8
  goto L_0065f6a8;
L_0065f69e:;
  // 0x65f69e: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65f6a1: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f6a3: jmp 0x65f6a8
  goto L_0065f6a8;
L_0065f6a5:;
  // 0x65f6a5: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0065f6a8:;
  // 0x65f6a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65f6aa: je 0x65f733
  if ((fr==0)) goto L_0065f733;
L_0065f6b0:;
  // 0x65f6b0: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65f6b4: mov cl, byte ptr [ebx + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x65f6b7: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x65f6b9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f6ba: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f6bb: and dword ptr [ebx], 0
  { uint32_t r=R32((uint32_t)(ebx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_0065f6be:;
  // 0x65f6be: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_0065f6c1:;
  // 0x65f6c1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65f6c3: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f6c6: jbe 0x65f29a
  if ((fa<=fb)) goto L_0065f29a;
  // 0x65f6cc: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_0065f6ce:;
  // 0x65f6ce: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65f6d1: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
  // 0x65f6d4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f6d7: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x65f6da: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65f6dd: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_0065f6e0:;
  // 0x65f6e0: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f6e3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65f6e5: sub ecx, dword ptr [esi]
  { uint32_t a=ecx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f6e7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x65f6e9: add dword ptr [esi + 8], ecx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
L_0065f6ec:;
  // 0x65f6ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f6ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f6ee: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x65f6f1: call 0x65fd00
  esp-=4; W32(esp,0x65f6f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65f6f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f6f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65f6fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65f6fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65f6fc: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65f6fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065f6fe:;
  // 0x65f6fe: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x65f704: mov dword ptr [esi + 0x18], 0x6a2048
  W32((uint32_t)(esi+0x18u),0x6a2048u);
L_0065f70b:;
  // 0x65f70b: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65f70d: jmp 0x65f6ce
  goto L_0065f6ce;
L_0065f70f:;
  // 0x65f70f: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x65f715: mov dword ptr [esi + 0x18], 0x6a2030
  W32((uint32_t)(esi+0x18u),0x6a2030u);
  // 0x65f71c: jmp 0x65f70b
  goto L_0065f70b;
L_0065f71e:;
  // 0x65f71e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65f721: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65f724: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
  // 0x65f727: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f72a: mov dword ptr [edi + 0x1c], eax
  W32((uint32_t)(edi+0x1cu),eax);
  // 0x65f72d: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x65f731: jmp 0x65f6e0
  goto L_0065f6e0;
L_0065f733:;
  // 0x65f733: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65f736: jmp 0x65f6ce
  goto L_0065f6ce;
L_0065f738:;
  // 0x65f738: cmp dword ptr [ebp + 8], 7
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f73c: jbe 0x65f748
  if ((fa<=fb)) goto L_0065f748;
  // 0x65f73e: sub dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65f742: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65f745: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_0065f748:;
  // 0x65f748: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65f74b: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x65f74e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f74f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f750: call 0x65fd00
  esp-=4; W32(esp,0x65f755u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065fd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65f755: mov edx, dword ptr [edi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x65f758: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f75b: cmp dword ptr [edi + 0x30], edx
  { uint32_t a=R32((uint32_t)(edi+0x30u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f75e: je 0x65f784
  if ((fa==fb)) goto L_0065f784;
  // 0x65f760: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65f763: mov dword ptr [edi + 0x20], ecx
  W32((uint32_t)(edi+0x20u),ecx);
  // 0x65f766: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65f769: mov dword ptr [edi + 0x1c], ecx
  W32((uint32_t)(edi+0x1cu),ecx);
  // 0x65f76c: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65f76f: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x65f772: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65f775: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x65f777: sub ebx, dword ptr [esi]
  { uint32_t a=ebx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65f779: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x65f77b: add dword ptr [esi + 8], ebx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x8u),r); }
  // 0x65f77e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65f77f: jmp 0x65f6ec
  goto L_0065f6ec;
L_0065f784:;
  // 0x65f784: mov dword ptr [ebx], 8
  W32((uint32_t)(ebx),0x8u);
L_0065f78a:;
  // 0x65f78a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65f78c: jmp 0x65f6ce
  goto L_0065f6ce;
}
